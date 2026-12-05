cmake_minimum_required(VERSION 3.20)
# Configure with -DCMAKE_CXX_COMPILER=<pinned clang++.exe> if needed.
set(CMAKE_SYSTEM_NAME Generic)
set(CMAKE_SYSTEM_PROCESSOR aarch64)
set(CMAKE_TRY_COMPILE_TARGET_TYPE STATIC_LIBRARY)
if(NOT DEFINED CMAKE_CXX_COMPILER)
  set(_DEFAULT_CLANG "${CMAKE_CURRENT_LIST_DIR}/../oot-remake-foundation/build/phase0-llvm-releases/22.1.8/bin/clang++.exe")
  if(EXISTS "${_DEFAULT_CLANG}")
    set(CMAKE_CXX_COMPILER "${_DEFAULT_CLANG}")
    if(NOT DEFINED CMAKE_CXX_COMPILER_TARGET)
      set(CMAKE_CXX_COMPILER_TARGET aarch64-none-elf)
    endif()
  endif()
endif()
project(oot_remake_decomp LANGUAGES CXX)
find_package(Python3 REQUIRED COMPONENTS Interpreter)

set(_CPP_MANIFEST "${CMAKE_SOURCE_DIR}/tools/cpp_matches.json")
set(_GENERATED_UNITS "${CMAKE_BINARY_DIR}/generated_units.cmake")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${_CPP_MANIFEST}")

execute_process(
  COMMAND "${Python3_EXECUTABLE}" -c
    "import hashlib, json, sys; from pathlib import Path; data = json.loads(Path(sys.argv[1]).read_text(encoding='utf-8')); seen = set(); lines = []; [lines.append('oot_add_unit(' + hashlib.sha256((m['source'] + ';' + ';'.join(m['extra_flags'])).encode()).hexdigest() + ' \"' + m['source'] + '\" ' + ' '.join('\"' + f + '\"' for f in m['extra_flags']) + ')') or seen.add((m['source'], tuple(m['extra_flags']))) for m in data['cpp_matches'] if (m['source'], tuple(m['extra_flags'])) not in seen]; Path(sys.argv[2]).write_text(chr(10).join(lines) + chr(10), encoding='utf-8')"
    "${_CPP_MANIFEST}" "${_GENERATED_UNITS}"
  RESULT_VARIABLE _GEN_RC
)
if(NOT _GEN_RC EQUAL 0)
  message(FATAL_ERROR "Failed to generate CMake unit list from ${_CPP_MANIFEST}")
endif()

function(oot_add_unit KEY SOURCE)
  add_library(unit_${KEY} OBJECT "${SOURCE}")
  target_include_directories(unit_${KEY} PRIVATE "${CMAKE_SOURCE_DIR}/lib")
  target_compile_options(unit_${KEY} PRIVATE --target=aarch64-none-elf -mcpu=cortex-a78c -mtune=cortex-x1 -mbranch-protection=pac-ret+b-key -ffreestanding -fno-stack-protector -ffunction-sections)
  # Keep paired -mllvm and -Xclang options together during CMake option de-duplication.
  set(unit_options ${ARGN})
  while(unit_options)
    list(POP_FRONT unit_options option)
    if(option STREQUAL "-mllvm" OR option STREQUAL "-Xclang")
      list(POP_FRONT unit_options paired_option)
      set(option "SHELL:${option} ${paired_option}")
    endif()
    target_compile_options(unit_${KEY} PRIVATE "${option}")
  endwhile()
endfunction()

include("${_GENERATED_UNITS}")
add_custom_target(verify_linked_modules COMMAND "${Python3_EXECUTABLE}" "${CMAKE_SOURCE_DIR}/tools/verify_linked_modules.py" WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
add_custom_target(verify_upstream_matches COMMAND "${Python3_EXECUTABLE}" "${CMAKE_SOURCE_DIR}/tools/verify_upstream_matches.py" WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}" VERBATIM)
