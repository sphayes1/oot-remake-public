#pragma once

#include "pp/ppCompositeParameterCast.h"

namespace pp {

template <class Owner, class Parent>
struct CompositeDescriptorImport {
    using Descriptor = ParamClassInfo<Parent>;
    static long long guard;
    alignas(Descriptor) static unsigned char storage[sizeof(Descriptor)];
};

template <class Owner, class Parent>
[[gnu::always_inline]] inline const TypeInfo* importedCompositeType() {
    using Slot = CompositeDescriptorImport<Owner, Parent>;
    using Descriptor = typename Slot::Descriptor;
    auto* storage = Slot::storage;
    const auto* guard = reinterpret_cast<const unsigned char*>(&Slot::guard);
    if (__builtin_expect_with_probability(
            (__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (storage) Descriptor;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return __builtin_launder(reinterpret_cast<const Descriptor*>(storage));
}

template <class Owner, class Parent>
TypedParamBase* castImportedCompositeParameter(TypedParamBase* parameter, const TypeInfo* requested) {
    if (requested == importedCompositeType<Owner, Parent>())
        return parameter;
    if (requested == typeOf<Parent>())
        return parameter;
    if (requested == typeOf<CompositeParameterBase>())
        return parameter;
    return requested == typeOf<ParameterBase>() ? parameter : nullptr;
}

}  // namespace pp

namespace game::bsa {
class MeleeAttackRanges;
}  // namespace game::bsa

namespace game::gfx {
class LocationalLightPlacementSetting;
}  // namespace game::gfx

namespace game::lifter {
class LiftThrowParamElement;
}  // namespace game::lifter

namespace pp {

extern template TypedParamBase* castImportedCompositeParameter<game::bsa::MeleeAttackRanges, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedCompositeParameter<game::gfx::LocationalLightPlacementSetting, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedCompositeParameter<game::lifter::LiftThrowParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
