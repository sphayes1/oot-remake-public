#include "sead/prim/seadSafeString.h"

inline void* operator new(sead::size_t, void* ptr) noexcept { return ptr; }

extern "C" void init_death_subobject_string(sead::FixedSafeString<64>* destination,
                                            const sead::BufferedSafeString* source) {
    source->assureTermination();
    new (destination) sead::FixedSafeString<64>(*source);
}
