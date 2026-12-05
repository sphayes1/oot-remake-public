#pragma once

#include "pp/ppLocalParameterCast.h"

namespace pp {

template <class Owner>
struct ImportedParameterRecordDescriptor {
    static long long guard;
    static ParamClassInfo<ParameterRecordBase> descriptor;
};

template <class Owner>
[[gnu::always_inline]] inline const TypeInfo* importedParameterRecordType() {
    using Slot = ImportedParameterRecordDescriptor<Owner>;
    auto& descriptor = Slot::descriptor;
    const auto* guard = reinterpret_cast<const unsigned char*>(&Slot::guard);
    if (__builtin_expect_with_probability(
            (__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0, true, 0.001)) {
        if (__cxa_guard_acquire(&Slot::guard)) {
            ::new (&descriptor) ParamClassInfo<ParameterRecordBase>;
            __cxa_guard_release(&Slot::guard);
        }
    }
    return &descriptor;
}

template <class Owner>
TypedParamBase* castImportedParameterRecord(TypedParamBase* parameter, const TypeInfo* requested) {
    if (requested == importedParameterRecordType<Owner>())
        return parameter;
    if (requested == typeOf<ParameterRecordBase>())
        return parameter;
    return requested == typeOf<ParameterBase>() ? parameter : nullptr;
}

}  // namespace pp

namespace agl {
class EnvObjSetElementParam;
class OfxLensFlarePresetElementParam;
}  // namespace agl

namespace engine::component {
class ModelVariationAnim;
}  // namespace engine::component

namespace engine::reaction {
class PropertyElementParam;
}  // namespace engine::reaction

namespace game {
class MapChangeBancInfoParam;
}  // namespace game

namespace game::banc {
class OptimizeChangeBancUnitParam;
}  // namespace game::banc

namespace game::bsa {
class ActionVerbContainerActionListElement;
class ActionVerbPickConditionBase;
}  // namespace game::bsa

namespace game::component {
class QuadrupedAnimeSpeedsParam;
class SoundFootStepRayCastBoneParam;
}  // namespace game::component

namespace game::drop {
class DropDepletedValueParam;
class DropReplaceActorData;
}  // namespace game::drop

namespace game::equipment {
class HiddenMaterialGroup;
}  // namespace game::equipment

namespace game::gfx {
class DynamicResolutionEachLevelParam;
class LightTimeTableParam;
class WaterFogParam;
}  // namespace game::gfx

namespace game::horse {
class ManeNamesPair;
}  // namespace game::horse

namespace game::life {
class ExternalDamageExceptionDefineElement;
}  // namespace game::life

namespace game::navi {
class NaviHomePositionRestraintEnemy;
}  // namespace game::navi

namespace game::pa {
class DetectorCheckParamGroundBase;
class DetectorWallCheckParamBase;
class FilterHitParamEntity;
}  // namespace game::pa

namespace game::sound {
class BgmPropertyRangeBase;
class GameDataSequenceRangeBgmProperty;
}  // namespace game::sound

namespace game::sweepout {
class PosInfoBase;
class RigidBodyInfo;
class SweepOutCheckBase;
}  // namespace game::sweepout

namespace game::ui {
class CtrlGuideParam;
class PouchItemParam;
}  // namespace game::ui

namespace phive {
class FootIKRayCastParam;
class RagdollReactionNamePathUnitParam;
}  // namespace phive

namespace pp {

extern template TypedParamBase* castImportedParameterRecord<agl::EnvObjSetElementParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<agl::OfxLensFlarePresetElementParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<engine::component::ModelVariationAnim>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<engine::reaction::PropertyElementParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::MapChangeBancInfoParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::banc::OptimizeChangeBancUnitParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::bsa::ActionVerbContainerActionListElement>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::bsa::ActionVerbPickConditionBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::component::QuadrupedAnimeSpeedsParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::component::SoundFootStepRayCastBoneParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::drop::DropDepletedValueParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::drop::DropReplaceActorData>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::equipment::HiddenMaterialGroup>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::gfx::DynamicResolutionEachLevelParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::gfx::LightTimeTableParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::gfx::WaterFogParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::horse::ManeNamesPair>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::life::ExternalDamageExceptionDefineElement>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::navi::NaviHomePositionRestraintEnemy>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::pa::DetectorCheckParamGroundBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::pa::DetectorWallCheckParamBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::pa::FilterHitParamEntity>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::sound::BgmPropertyRangeBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::sound::GameDataSequenceRangeBgmProperty>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::sweepout::PosInfoBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::sweepout::RigidBodyInfo>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::sweepout::SweepOutCheckBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::ui::CtrlGuideParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<game::ui::PouchItemParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<phive::FootIKRayCastParam>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castImportedParameterRecord<phive::RagdollReactionNamePathUnitParam>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
