#include "sead/prim/seadSafeString.h"

inline void* operator new(sead::size_t, void* ptr) noexcept { return ptr; }

extern sead::FixedSafeString<64> g_limiter_name;

// Exact match: 0x83386620 (module offset 0x3366620, 84 bytes)
extern "C" void init_limiter_name() {
    new (&g_limiter_name) sead::FixedSafeString<64>("Limiter");
}
