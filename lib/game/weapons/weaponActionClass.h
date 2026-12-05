#pragma once

#include "pp/ppGuardedParamType.h"

namespace game::ai {

struct WeaponActionClass {
    const void* const* methods;
};

template <class Initialize>
inline void initializeWeaponClass(long long& guard, Initialize initialize) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&guard);
    if ((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0) [[unlikely]] {
        if (__cxa_guard_acquire(&guard)) {
            initialize();
            __cxa_guard_release(&guard);
        }
    }
}

}  // namespace game::ai
