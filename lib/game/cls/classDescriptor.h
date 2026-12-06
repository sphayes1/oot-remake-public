#pragma once

extern "C" int __cxa_guard_acquire(long long* guard) noexcept;
extern "C" void __cxa_guard_release(long long* guard) noexcept;

namespace game::cls {

// Process-wide class-info object whose first word points at the class method table.
struct ClassDescriptor {
    const void* const* methods;
};

// Thread-safe one-time construction of a function-local class descriptor (AArch64 C++ ABI guard).
template <class Initialize>
inline void initializeClassDescriptor(long long& guard, Initialize initialize) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&guard);
    if ((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0) [[unlikely]] {
        if (__cxa_guard_acquire(&guard)) {
            initialize();
            __cxa_guard_release(&guard);
        }
    }
}

}  // namespace game::cls
