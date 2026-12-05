#pragma once

#include "pp/ppGuardedParamType.h"
#include "pp/ppParameterCastChain.h"

namespace pp {

// The shared record descriptor is an intermediate type in these parameter casts.
class ParameterRecordBase;
template <> struct ParamParent<ParameterRecordBase> { using Type = ParameterBase; };
extern template class ParamClassInfo<ParameterRecordBase>;

// Storage for a concrete parameter whose descriptor and guard have local linkage.
template <class Owner, class Parent>
struct LocalParameterDescriptor {
    [[gnu::visibility("hidden")]] static long long guard;
    [[gnu::visibility("hidden")]] static ParamClassInfo<Parent> descriptor;
};

template <class Owner, class Parent>
[[gnu::always_inline]] inline const TypeInfo* localParameterType() {
    using Slot = LocalParameterDescriptor<Owner, Parent>;
    const auto* guard = reinterpret_cast<const unsigned char*>(&Slot::guard);
    if ((__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0) [[unlikely]] {
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (&Slot::descriptor) ParamClassInfo<Parent>;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return &Slot::descriptor;
}

template <class Owner, class Parent>
TypedParamBase* castParameterWithLocalDescriptor(TypedParamBase* value, const TypeInfo* requested) {
    using Ancestor = typename ParamParent<Parent>::Type;
    const auto* ownerType = localParameterType<Owner, Parent>();
    if (requested == ownerType)
        return value;
    if (requested == typeOf<Parent>())
        return value;
    return requested == typeOf<Ancestor>() ? value : nullptr;
}

}  // namespace pp
