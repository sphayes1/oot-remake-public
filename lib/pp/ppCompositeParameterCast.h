#pragma once

#include "pp/ppLocalParameterCast.h"

namespace pp {

// The concrete record and its three shared descriptors form this cast chain.
class CompositeParameterBase;
class ParameterArrayRecord;
class ParameterObjectRecord;

template <> struct ParamParent<CompositeParameterBase> { using Type = ParameterBase; };
template <> struct ParamParent<ParameterArrayRecord> { using Type = CompositeParameterBase; };
template <> struct ParamParent<ParameterObjectRecord> { using Type = CompositeParameterBase; };

template <class Owner, class Parent>
[[gnu::always_inline]] inline const TypeInfo* compositeRecordType() {
    using Slot = LocalParameterDescriptor<Owner, Parent>;
    const auto* ready = reinterpret_cast<const unsigned char*>(&Slot::guard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.1)) {
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (&Slot::descriptor) ParamClassInfo<Parent>;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return &Slot::descriptor;
}

template <class Owner, class Parent>
TypedParamBase* castCompositeParameter(TypedParamBase* parameter, const TypeInfo* requested) {
    constexpr double matchProbability = 0.01;
    if (__builtin_expect_with_probability(requested == compositeRecordType<Owner, Parent>(), true, matchProbability))
        return parameter;
    if (__builtin_expect_with_probability(requested == typeOf<Parent>(), true, matchProbability))
        return parameter;
    if (__builtin_expect_with_probability(requested == typeOf<CompositeParameterBase>(), true, matchProbability))
        return parameter;
    return requested == typeOf<ParameterBase>() ? parameter : nullptr;
}

}  // namespace pp

namespace engine::reaction {
class CellParam;
class SettingBaseParam;
}  // namespace engine::reaction

namespace game {
class VibrationPreset;
}  // namespace game

namespace game::actorholder {
class ActorHoldSettingsElement;
}  // namespace game::actorholder

namespace game::bsa {
class ActionVerbAtributesArray;
class BrainVerbAttributesArray;
}  // namespace game::bsa

namespace game::camera {
class PlayerCameraSpecialParam;
}  // namespace game::camera

namespace game::drop {
class DropDepletedInfoData;
}  // namespace game::drop

namespace game::enemy {
class ScrubLeafAnimTable;
}  // namespace game::enemy

namespace game::framework {
class GameSpStepRateParamElement;
}  // namespace game::framework

namespace game::gfx {
class LightTimeTable;
class WarpUnitParam;
}  // namespace game::gfx

namespace game::horse {
class ManeNamesPairArray;
}  // namespace game::horse

namespace game::liftable {
class AdditionalLiftablePositions;
}  // namespace game::liftable

namespace game::nest {
class TerritoryParamElement;
}  // namespace game::nest

namespace game::pa {
class DetectorForwardAroundCornerEachStateParam;
}  // namespace game::pa

namespace game::physics {
class ElasticBodyForce;
class InteractWithRagdollSetting;
class PlayerRagdollParamElement;
}  // namespace game::physics

namespace game::sound {
class BasePosInfoSetting;
class MouthOpenInfo;
}  // namespace game::sound

namespace game::sweepout {
class SweepOutParamElement;
}  // namespace game::sweepout

namespace game::weapon {
class FishingRodSwingParam;
}  // namespace game::weapon

namespace phive {
class CharacterControllerComponentBaseParam;
class EyeBoneKinematicsControllerUnitParam;
class LookIKResourceBoneUnitParam;
}  // namespace phive

namespace pp {
class CombinationDataCellBase;
}  // namespace pp

namespace pp {

extern template TypedParamBase* castCompositeParameter<engine::reaction::CellParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<engine::reaction::SettingBaseParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::VibrationPreset, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::actorholder::ActorHoldSettingsElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::bsa::ActionVerbAtributesArray, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::bsa::BrainVerbAttributesArray, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::camera::PlayerCameraSpecialParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::drop::DropDepletedInfoData, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::enemy::ScrubLeafAnimTable, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::framework::GameSpStepRateParamElement, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::gfx::LightTimeTable, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::gfx::WarpUnitParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::horse::ManeNamesPairArray, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::liftable::AdditionalLiftablePositions, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::nest::TerritoryParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::pa::DetectorForwardAroundCornerEachStateParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::physics::ElasticBodyForce, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::physics::InteractWithRagdollSetting, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::physics::PlayerRagdollParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::sound::BasePosInfoSetting, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::sound::MouthOpenInfo, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::sweepout::SweepOutParamElement, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<game::weapon::FishingRodSwingParam, ParameterArrayRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<phive::CharacterControllerComponentBaseParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<phive::EyeBoneKinematicsControllerUnitParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<phive::LookIKResourceBoneUnitParam, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castCompositeParameter<pp::CombinationDataCellBase, ParameterObjectRecord>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
