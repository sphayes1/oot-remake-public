#pragma once

#include "pp/ppParameterReference.h"

namespace game::aischedule {
struct ActionScheduleReferenceFields;
bool registerReference(ActionScheduleReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::aischedule

namespace game::bsa {
struct ActorCommonInterruptSeqSettingsReferenceFields;
bool registerReference(ActorCommonInterruptSeqSettingsReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::bsa

namespace game::bsa {
struct InterruptSeqParamReferenceFields;
bool registerReference(InterruptSeqParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::bsa

namespace game::bsa {
struct OverrideReactVerbSettingReferenceFields;
bool registerReference(OverrideReactVerbSettingReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::bsa

namespace game::component {
struct LocalDepthShadowParamReferenceFields;
bool registerReference(LocalDepthShadowParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::component

namespace game::enemy {
struct NestParamReferenceFields;
bool registerReference(NestParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::enemy

namespace game::component {
struct RagdollReactionControllerParamReferenceFields;
bool registerReference(RagdollReactionControllerParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::component

namespace game::component {
struct TargetParamReferenceFields;
bool registerReference(TargetParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::component

namespace game::navi {
struct NaviBalloonMessageParamReferenceFields;
bool registerReference(NaviBalloonMessageParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::navi

namespace game::navi {
struct NaviHomePositionInfoPlayerReferenceFields;
bool registerReference(NaviHomePositionInfoPlayerReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::navi

namespace game::pa {
struct DetectorCheckParamGroundRayCastReferenceFields;
bool registerReference(DetectorCheckParamGroundRayCastReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::pa

namespace game::pa {
struct DetectorParamForwardAroundCornerReferenceFields;
bool registerReference(DetectorParamForwardAroundCornerReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::pa

namespace game::player {
struct PlayerGameParamReferenceFields;
bool registerReference(PlayerGameParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::player

namespace game::shop {
struct GoodsParamReferenceFields;
bool registerReference(GoodsParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::shop

namespace game::sweepout {
struct SweepOutParamElementReferenceFields;
bool registerReference(SweepOutParamElementReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::sweepout

namespace game::gamebalance {
struct BattlePresentationConditionSettingReferenceFields;
bool registerReference(BattlePresentationConditionSettingReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::gamebalance

namespace game::drop {
struct DropGlobalParamReferenceFields;
bool registerReference(DropGlobalParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::drop

namespace game::npc {
struct NpcReactionParamReferenceFields;
bool registerReference(NpcReactionParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::npc

namespace game::npc {
struct SpreadTerrorParamReferenceFields;
bool registerReference(SpreadTerrorParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::npc

namespace game::ui {
struct AmiiboSettingReferenceFields;
bool registerReference(AmiiboSettingReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace game::ui

namespace phive {
struct EyeBoneKinematicsControllerVariationUnitParamReferenceFields;
bool registerReference(EyeBoneKinematicsControllerVariationUnitParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace phive

namespace phive {
struct HandIKSettingsParamReferenceFields;
bool registerReference(HandIKSettingsParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor);
}  // namespace phive
