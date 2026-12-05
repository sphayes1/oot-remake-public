#pragma once

#include "pp/ppParamVisitor.h"

#if __has_include(<new>)
#include <new>
#else
inline void* operator new(__SIZE_TYPE__, void* storage) noexcept { return storage; }
#endif

extern "C" int __cxa_guard_acquire(long long* guard) noexcept;
extern "C" void __cxa_guard_release(long long* guard) noexcept;

namespace pp {

// Imports for one class's process-wide descriptor and its AArch64 C++ ABI guard.
template <class TypeOwner>
struct ParamTypeSlot {
    using Descriptor = ParamClassInfo<typename ParamParent<TypeOwner>::Type>;

    static long long guard;
    alignas(Descriptor) static unsigned char storage[sizeof(Descriptor)];
};

#if defined(PP_PARAM_FIRST_INIT_PROBABILITY) && defined(PP_PARAM_REPEAT_INIT_PROBABILITY)
template <class TypeOwner, class Object, bool First>
static constexpr double typeInitProbability = First
    ? PP_PARAM_FIRST_INIT_PROBABILITY : PP_PARAM_REPEAT_INIT_PROBABILITY;
#elif defined(PP_PARAM_SHARED_INIT_PROBABILITY) && defined(PP_PARAM_OWN_INIT_PROBABILITY)
template <class TypeOwner, class Object, bool First>
static constexpr double typeInitProbability = __is_same(TypeOwner, Object)
    ? PP_PARAM_OWN_INIT_PROBABILITY : PP_PARAM_SHARED_INIT_PROBABILITY;
#endif

template <class TypeOwner, class Object, bool First>
static inline __attribute__((always_inline)) const TypeInfo* registeredType() noexcept {
    using Slot = ParamTypeSlot<TypeOwner>;
    using Descriptor = typename Slot::Descriptor;
    const auto* ready = reinterpret_cast<const unsigned char*>(&Slot::guard);
    const bool needsInit = (__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0;
#if (defined(PP_PARAM_SHARED_INIT_PROBABILITY) && defined(PP_PARAM_OWN_INIT_PROBABILITY)) || \
    (defined(PP_PARAM_FIRST_INIT_PROBABILITY) && defined(PP_PARAM_REPEAT_INIT_PROBABILITY))
    if (__builtin_expect_with_probability(needsInit, true, typeInitProbability<TypeOwner, Object, First>)) {
#else
    if (needsInit) [[unlikely]] {
#endif
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (Slot::storage) Descriptor;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return __builtin_launder(reinterpret_cast<const Descriptor*>(Slot::storage));
}

template <class TypeOwner, bool First = false, class Object, class T, class Default>
static inline __attribute__((always_inline)) bool visitRegisteredField(
        ParamVisitor& visitor, Object* owner, const char* name, T& value,
        unsigned char Object::*flag, int index, const Default& defaultValue) {
    TypedParam<T> param(value);
    const auto* type = registeredType<TypeOwner, Object, First>();
    auto* overrideFlag = &(owner->*flag);
    Registration field{name, type, overrideFlag, index, owner, &param, &defaultValue};
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
