#include "pp/ppSingleReferenceFields.h"

namespace engine::actor { class GameParameterBase; }
namespace engine::component { class ComponentParamBase; }
namespace game::aischedule { class ActionSchedule; }
namespace game::aischedule { class ActionScheduleSetting; }
namespace game::bsa { class ActorCommonInterruptSeqSettings; }
namespace game::bsa { class InterruptSeqParam; }
namespace game::bsa { class InterruptSmashSettings; }
namespace game::bsa { class OverrideReactVerbBase; }
namespace game::bsa { class OverrideReactVerbSetting; }
namespace game::component { class LocalDepthShadowParam; }
namespace game::component { class RagdollReactionControllerParam; }
namespace game::component { class TargetParam; }
namespace game::drop { class DropGlobalParam; }
namespace game::drop { class DropLotteryMasterData; }
namespace game::enemy { class NestParam; }
namespace game::gamebalance { class BattlePresentationConditionRange; }
namespace game::gamebalance { class BattlePresentationConditionSetting; }
namespace game::gfx { class PolygonOffset; }
namespace game::navi { class BalloonMessageCondition; }
namespace game::navi { class NaviBalloonMessageParam; }
namespace game::navi { class NaviHomePositionInfoPlayer; }
namespace game::navi { class NaviWaitParam; }
namespace game::nest { class TerritoryParamElement; }
namespace game::npc { class ActionWithBalloonParam; }
namespace game::npc { class BalloonMessageParam; }
namespace game::npc { class NpcReactionParam; }
namespace game::npc { class SpreadTerrorParam; }
namespace game::pa { class CastQuerySettingParamBase; }
namespace game::pa { class CastQuerySettingParamRay; }
namespace game::pa { class DetectorCheckParamGroundBase; }
namespace game::pa { class DetectorCheckParamGroundRayCast; }
namespace game::pa { class DetectorForwardAroundCornerEachStateParam; }
namespace game::pa { class DetectorParamBase; }
namespace game::pa { class DetectorParamForwardAroundCorner; }
namespace game::physics { class LookIKArbiterActivateLookIKParamBase; }
namespace game::player { class PlayerGameParam; }
namespace game::player { class PlayerGuardBeam; }
namespace game::ragdollreaction { class AutoReactionParam; }
namespace game::shop { class GoodsParam; }
namespace game::shop { class ReleaseParam; }
namespace game::sweepout { class RigidBodyInfo; }
namespace game::sweepout { class SweepOutParamElement; }
namespace game::ui { class AmiiboDropActorInfoList; }
namespace game::ui { class AmiiboSetting; }
namespace phive { class EyeBoneKinematicsControllerVariationUnitParam; }
namespace phive { class EyeKinematicsControllerCommonParam; }
namespace phive { class HandIKSettingsParam; }
namespace phive { class SelectLocatorSettingParam; }
namespace pp { class TypedParamBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::ActionSchedule> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::aischedule::ActionScheduleSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::ActorCommonInterruptSeqSettings> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::InterruptSeqParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::InterruptSmashSettings> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::OverrideReactVerbBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::OverrideReactVerbSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::LocalDepthShadowParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::RagdollReactionControllerParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::component::TargetParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::drop::DropGlobalParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::drop::DropLotteryMasterData> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::enemy::NestParam> { using Type = engine::component::ComponentParamBase; };
template <> struct ParamParent<game::gamebalance::BattlePresentationConditionRange> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gamebalance::BattlePresentationConditionSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gfx::PolygonOffset> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::navi::BalloonMessageCondition> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::navi::NaviBalloonMessageParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::navi::NaviHomePositionInfoPlayer> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::navi::NaviWaitParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::nest::TerritoryParamElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::ActionWithBalloonParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::BalloonMessageParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::NpcReactionParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::npc::SpreadTerrorParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::pa::CastQuerySettingParamRay> { using Type = game::pa::CastQuerySettingParamBase; };
template <> struct ParamParent<game::pa::DetectorCheckParamGroundRayCast> { using Type = game::pa::DetectorCheckParamGroundBase; };
template <> struct ParamParent<game::pa::DetectorForwardAroundCornerEachStateParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::pa::DetectorParamForwardAroundCorner> { using Type = game::pa::DetectorParamBase; };
template <> struct ParamParent<game::physics::LookIKArbiterActivateLookIKParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::player::PlayerGameParam> { using Type = engine::actor::GameParameterBase; };
template <> struct ParamParent<game::player::PlayerGuardBeam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ragdollreaction::AutoReactionParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::shop::GoodsParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::shop::ReleaseParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sweepout::RigidBodyInfo> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sweepout::SweepOutParamElement> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::AmiiboDropActorInfoList> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::ui::AmiiboSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::EyeBoneKinematicsControllerVariationUnitParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::EyeKinematicsControllerCommonParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::HandIKSettingsParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<phive::SelectLocatorSettingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<game::pa::CastQuerySettingParamBase>;
extern template class ParamClassInfo<game::pa::DetectorCheckParamGroundBase>;
extern template class ParamClassInfo<game::pa::DetectorParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::aischedule {

struct ActionScheduleReferenceFields {
    unsigned char prefix[0x40];
    game::aischedule::ActionScheduleSetting* mSetting;
    unsigned char beforeOverride[0x1d];
    unsigned char mSettingOverride;
};
static_assert(__builtin_offsetof(ActionScheduleReferenceFields, mSetting) == 0x40);
static_assert(__builtin_offsetof(ActionScheduleReferenceFields, mSettingOverride) == 0x65);

namespace [[gnu::visibility("hidden")]] ActionScheduleReferenceKeys {
inline constexpr char field[] = "Setting";
inline constexpr char target[] = "game__aischedule__ActionScheduleSetting";
}

bool registerReference(ActionScheduleReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = ActionScheduleReferenceKeys;
    return pp::registerParameterReference<ActionSchedule>(owner, visitor, keys::field, 6,
            keys::target, &ActionScheduleReferenceFields::mSetting, &ActionScheduleReferenceFields::mSettingOverride);
}

}  // namespace game::aischedule

namespace game::bsa {

struct ActorCommonInterruptSeqSettingsReferenceFields {
    unsigned char prefix[0x70];
    game::bsa::InterruptSmashSettings* mInterruptSmashSetting;
    unsigned char beforeOverride[0x219];
    unsigned char mInterruptSmashSettingOverride;
};
static_assert(__builtin_offsetof(ActorCommonInterruptSeqSettingsReferenceFields, mInterruptSmashSetting) == 0x70);
static_assert(__builtin_offsetof(ActorCommonInterruptSeqSettingsReferenceFields, mInterruptSmashSettingOverride) == 0x291);

namespace [[gnu::visibility("hidden")]] ActorCommonInterruptSeqSettingsReferenceKeys {
inline constexpr char field[] = "InterruptSmashSetting";
inline constexpr char target[] = "game__bsa__InterruptSmashSettings";
}

bool registerReference(ActorCommonInterruptSeqSettingsReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = ActorCommonInterruptSeqSettingsReferenceKeys;
    return pp::registerParameterReference<ActorCommonInterruptSeqSettings>(owner, visitor, keys::field, 41,
            keys::target, &ActorCommonInterruptSeqSettingsReferenceFields::mInterruptSmashSetting, &ActorCommonInterruptSeqSettingsReferenceFields::mInterruptSmashSettingOverride);
}

}  // namespace game::bsa

namespace game::bsa {

struct InterruptSeqParamReferenceFields {
    unsigned char prefix[0x40];
    game::bsa::ActorCommonInterruptSeqSettings* mInterruptSeqParam;
    unsigned char beforeOverride[0x1];
    unsigned char mInterruptSeqParamOverride;
};
static_assert(__builtin_offsetof(InterruptSeqParamReferenceFields, mInterruptSeqParam) == 0x40);
static_assert(__builtin_offsetof(InterruptSeqParamReferenceFields, mInterruptSeqParamOverride) == 0x49);

namespace [[gnu::visibility("hidden")]] InterruptSeqParamReferenceKeys {
inline constexpr char field[] = "InterruptSeqParam";
inline constexpr char target[] = "game__bsa__ActorCommonInterruptSeqSettings";
}

bool registerReference(InterruptSeqParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = InterruptSeqParamReferenceKeys;
    return pp::registerParameterReference<InterruptSeqParam>(owner, visitor, keys::field, 1,
            keys::target, &InterruptSeqParamReferenceFields::mInterruptSeqParam, &InterruptSeqParamReferenceFields::mInterruptSeqParamOverride);
}

}  // namespace game::bsa

namespace game::bsa {

struct OverrideReactVerbSettingReferenceFields {
    unsigned char prefix[0x38];
    game::bsa::OverrideReactVerbBase* mSetting;
    unsigned char beforeOverride[0x5];
    unsigned char mSettingOverride;
};
static_assert(__builtin_offsetof(OverrideReactVerbSettingReferenceFields, mSetting) == 0x38);
static_assert(__builtin_offsetof(OverrideReactVerbSettingReferenceFields, mSettingOverride) == 0x45);

namespace [[gnu::visibility("hidden")]] OverrideReactVerbSettingReferenceKeys {
inline constexpr char field[] = "Setting";
inline constexpr char target[] = "game__bsa__OverrideReactVerbBase";
}

bool registerReference(OverrideReactVerbSettingReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = OverrideReactVerbSettingReferenceKeys;
    return pp::registerParameterReference<OverrideReactVerbSetting>(owner, visitor, keys::field, 1,
            keys::target, &OverrideReactVerbSettingReferenceFields::mSetting, &OverrideReactVerbSettingReferenceFields::mSettingOverride);
}

}  // namespace game::bsa

namespace game::component {

struct LocalDepthShadowParamReferenceFields {
    unsigned char prefix[0x38];
    game::gfx::PolygonOffset* mPolygonOffset;
    unsigned char beforeOverride[0x61];
    unsigned char mPolygonOffsetOverride;
};
static_assert(__builtin_offsetof(LocalDepthShadowParamReferenceFields, mPolygonOffset) == 0x38);
static_assert(__builtin_offsetof(LocalDepthShadowParamReferenceFields, mPolygonOffsetOverride) == 0xa1);

namespace [[gnu::visibility("hidden")]] LocalDepthShadowParamReferenceKeys {
inline constexpr char field[] = "PolygonOffset";
inline constexpr char target[] = "game__gfx__PolygonOffset";
}

bool registerReference(LocalDepthShadowParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = LocalDepthShadowParamReferenceKeys;
    return pp::registerParameterReference<LocalDepthShadowParam>(owner, visitor, keys::field, 13,
            keys::target, &LocalDepthShadowParamReferenceFields::mPolygonOffset, &LocalDepthShadowParamReferenceFields::mPolygonOffsetOverride);
}

}  // namespace game::component

namespace game::enemy {

struct NestParamReferenceFields {
    unsigned char prefix[0x80];
    game::nest::TerritoryParamElement* mDefaultTerritory;
    unsigned char beforeOverride[0x30];
    unsigned char mDefaultTerritoryOverride;
};
static_assert(__builtin_offsetof(NestParamReferenceFields, mDefaultTerritory) == 0x80);
static_assert(__builtin_offsetof(NestParamReferenceFields, mDefaultTerritoryOverride) == 0xb8);

namespace [[gnu::visibility("hidden")]] NestParamReferenceKeys {
inline constexpr char field[] = "DefaultTerritory";
inline constexpr char target[] = "game__nest__TerritoryParamElement";
}

bool registerReference(NestParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = NestParamReferenceKeys;
    return pp::registerParameterReference<NestParam>(owner, visitor, keys::field, 3,
            keys::target, &NestParamReferenceFields::mDefaultTerritory, &NestParamReferenceFields::mDefaultTerritoryOverride);
}

}  // namespace game::enemy

namespace game::component {

struct RagdollReactionControllerParamReferenceFields {
    unsigned char prefix[0x50];
    game::ragdollreaction::AutoReactionParam* mAutoRagdollReactionParam;
    unsigned char beforeOverride[0x81];
    unsigned char mAutoRagdollReactionParamOverride;
};
static_assert(__builtin_offsetof(RagdollReactionControllerParamReferenceFields, mAutoRagdollReactionParam) == 0x50);
static_assert(__builtin_offsetof(RagdollReactionControllerParamReferenceFields, mAutoRagdollReactionParamOverride) == 0xd9);

namespace [[gnu::visibility("hidden")]] RagdollReactionControllerParamReferenceKeys {
inline constexpr char field[] = "AutoRagdollReactionParam";
inline constexpr char target[] = "game__ragdollreaction__AutoReactionParam";
}

bool registerReference(RagdollReactionControllerParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = RagdollReactionControllerParamReferenceKeys;
    return pp::registerParameterReference<RagdollReactionControllerParam>(owner, visitor, keys::field, 2,
            keys::target, &RagdollReactionControllerParamReferenceFields::mAutoRagdollReactionParam, &RagdollReactionControllerParamReferenceFields::mAutoRagdollReactionParamOverride);
}

}  // namespace game::component

namespace game::component {

struct TargetParamReferenceFields {
    unsigned char prefix[0x88];
    game::physics::LookIKArbiterActivateLookIKParamBase* mLookIKActivateSettings;
    unsigned char beforeOverride[0x30];
    unsigned char mLookIKActivateSettingsOverride;
};
static_assert(__builtin_offsetof(TargetParamReferenceFields, mLookIKActivateSettings) == 0x88);
static_assert(__builtin_offsetof(TargetParamReferenceFields, mLookIKActivateSettingsOverride) == 0xc0);

namespace [[gnu::visibility("hidden")]] TargetParamReferenceKeys {
inline constexpr char field[] = "LookIKActivateSettings";
inline constexpr char target[] = "game__physics__LookIKArbiterActivateLookIKParamBase";
}

bool registerReference(TargetParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = TargetParamReferenceKeys;
    return pp::registerParameterReference<TargetParam>(owner, visitor, keys::field, 1,
            keys::target, &TargetParamReferenceFields::mLookIKActivateSettings, &TargetParamReferenceFields::mLookIKActivateSettingsOverride);
}

}  // namespace game::component

namespace game::navi {

struct NaviBalloonMessageParamReferenceFields {
    unsigned char prefix[0x38];
    game::navi::BalloonMessageCondition* mCondition;
    unsigned char beforeOverride[0xa8];
    unsigned char mConditionOverride;
};
static_assert(__builtin_offsetof(NaviBalloonMessageParamReferenceFields, mCondition) == 0x38);
static_assert(__builtin_offsetof(NaviBalloonMessageParamReferenceFields, mConditionOverride) == 0xe8);

namespace [[gnu::visibility("hidden")]] NaviBalloonMessageParamReferenceKeys {
inline constexpr char field[] = "Condition";
inline constexpr char target[] = "game__navi__BalloonMessageCondition";
}

bool registerReference(NaviBalloonMessageParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = NaviBalloonMessageParamReferenceKeys;
    return pp::registerParameterReference<NaviBalloonMessageParam>(owner, visitor, keys::field, 21,
            keys::target, &NaviBalloonMessageParamReferenceFields::mCondition, &NaviBalloonMessageParamReferenceFields::mConditionOverride);
}

}  // namespace game::navi

namespace game::navi {

struct NaviHomePositionInfoPlayerReferenceFields {
    unsigned char prefix[0x100];
    game::navi::NaviWaitParam* mFlyParam;
    unsigned char beforeOverride[0x259];
    unsigned char mFlyParamOverride;
};
static_assert(__builtin_offsetof(NaviHomePositionInfoPlayerReferenceFields, mFlyParam) == 0x100);
static_assert(__builtin_offsetof(NaviHomePositionInfoPlayerReferenceFields, mFlyParamOverride) == 0x361);

namespace [[gnu::visibility("hidden")]] NaviHomePositionInfoPlayerReferenceKeys {
inline constexpr char field[] = "FlyParam";
inline constexpr char target[] = "game__navi__NaviWaitParam";
}

bool registerReference(NaviHomePositionInfoPlayerReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = NaviHomePositionInfoPlayerReferenceKeys;
    return pp::registerParameterReference<NaviHomePositionInfoPlayer>(owner, visitor, keys::field, 1,
            keys::target, &NaviHomePositionInfoPlayerReferenceFields::mFlyParam, &NaviHomePositionInfoPlayerReferenceFields::mFlyParamOverride);
}

}  // namespace game::navi

namespace game::pa {

struct DetectorCheckParamGroundRayCastReferenceFields {
    unsigned char prefix[0x40];
    game::pa::CastQuerySettingParamRay* mRayCastSettings;
    unsigned char beforeOverride[0x1f];
    unsigned char mRayCastSettingsOverride;
};
static_assert(__builtin_offsetof(DetectorCheckParamGroundRayCastReferenceFields, mRayCastSettings) == 0x40);
static_assert(__builtin_offsetof(DetectorCheckParamGroundRayCastReferenceFields, mRayCastSettingsOverride) == 0x67);

namespace [[gnu::visibility("hidden")]] DetectorCheckParamGroundRayCastReferenceKeys {
inline constexpr char field[] = "RayCastSettings";
inline constexpr char target[] = "game__pa__CastQuerySettingParamRay";
}

bool registerReference(DetectorCheckParamGroundRayCastReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = DetectorCheckParamGroundRayCastReferenceKeys;
    return pp::registerParameterReference<DetectorCheckParamGroundRayCast>(owner, visitor, keys::field, 3,
            keys::target, &DetectorCheckParamGroundRayCastReferenceFields::mRayCastSettings, &DetectorCheckParamGroundRayCastReferenceFields::mRayCastSettingsOverride);
}

}  // namespace game::pa

namespace game::pa {

struct DetectorParamForwardAroundCornerReferenceFields {
    unsigned char prefix[0x78];
    game::pa::DetectorForwardAroundCornerEachStateParam* mDefaultStateParam;
    unsigned char beforeOverride[0x73];
    unsigned char mDefaultStateParamOverride;
};
static_assert(__builtin_offsetof(DetectorParamForwardAroundCornerReferenceFields, mDefaultStateParam) == 0x78);
static_assert(__builtin_offsetof(DetectorParamForwardAroundCornerReferenceFields, mDefaultStateParamOverride) == 0xf3);

namespace [[gnu::visibility("hidden")]] DetectorParamForwardAroundCornerReferenceKeys {
inline constexpr char field[] = "DefaultStateParam";
inline constexpr char target[] = "game__pa__DetectorForwardAroundCornerEachStateParam";
}

bool registerReference(DetectorParamForwardAroundCornerReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = DetectorParamForwardAroundCornerReferenceKeys;
    return pp::registerParameterReference<DetectorParamForwardAroundCorner>(owner, visitor, keys::field, 3,
            keys::target, &DetectorParamForwardAroundCornerReferenceFields::mDefaultStateParam, &DetectorParamForwardAroundCornerReferenceFields::mDefaultStateParamOverride);
}

}  // namespace game::pa

namespace game::player {

struct PlayerGameParamReferenceFields {
    unsigned char prefix[0x80];
    game::player::PlayerGuardBeam* mInitReflectPointSetting;
    unsigned char beforeOverride[0x5b9];
    unsigned char mInitReflectPointSettingOverride;
};
static_assert(__builtin_offsetof(PlayerGameParamReferenceFields, mInitReflectPointSetting) == 0x80);
static_assert(__builtin_offsetof(PlayerGameParamReferenceFields, mInitReflectPointSettingOverride) == 0x641);

namespace [[gnu::visibility("hidden")]] PlayerGameParamReferenceKeys {
inline constexpr char field[] = "InitReflectPointSetting";
inline constexpr char target[] = "game__player__PlayerGuardBeam";
}

bool registerReference(PlayerGameParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = PlayerGameParamReferenceKeys;
    return pp::registerParameterReference<PlayerGameParam>(owner, visitor, keys::field, 224,
            keys::target, &PlayerGameParamReferenceFields::mInitReflectPointSetting, &PlayerGameParamReferenceFields::mInitReflectPointSettingOverride);
}

}  // namespace game::player

namespace game::shop {

struct GoodsParamReferenceFields {
    unsigned char prefix[0x68];
    game::shop::ReleaseParam* mRelease;
    unsigned char beforeOverride[0xe];
    unsigned char mReleaseOverride;
};
static_assert(__builtin_offsetof(GoodsParamReferenceFields, mRelease) == 0x68);
static_assert(__builtin_offsetof(GoodsParamReferenceFields, mReleaseOverride) == 0x7e);

namespace [[gnu::visibility("hidden")]] GoodsParamReferenceKeys {
inline constexpr char field[] = "Release";
inline constexpr char target[] = "game__shop__ReleaseParam";
}

bool registerReference(GoodsParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = GoodsParamReferenceKeys;
    return pp::registerParameterReference<GoodsParam>(owner, visitor, keys::field, 5,
            keys::target, &GoodsParamReferenceFields::mRelease, &GoodsParamReferenceFields::mReleaseOverride);
}

}  // namespace game::shop

namespace game::sweepout {

struct SweepOutParamElementReferenceFields {
    unsigned char prefix[0x90];
    game::sweepout::RigidBodyInfo* mRigidBodyForSweepOutCheck;
    unsigned char beforeOverride[0x4b];
    unsigned char mRigidBodyForSweepOutCheckOverride;
};
static_assert(__builtin_offsetof(SweepOutParamElementReferenceFields, mRigidBodyForSweepOutCheck) == 0x90);
static_assert(__builtin_offsetof(SweepOutParamElementReferenceFields, mRigidBodyForSweepOutCheckOverride) == 0xe3);

namespace [[gnu::visibility("hidden")]] SweepOutParamElementReferenceKeys {
inline constexpr char field[] = "RigidBodyForSweepOutCheck";
inline constexpr char target[] = "game__sweepout__RigidBodyInfo";
}

bool registerReference(SweepOutParamElementReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = SweepOutParamElementReferenceKeys;
    return pp::registerParameterReference<SweepOutParamElement>(owner, visitor, keys::field, 4,
            keys::target, &SweepOutParamElementReferenceFields::mRigidBodyForSweepOutCheck, &SweepOutParamElementReferenceFields::mRigidBodyForSweepOutCheckOverride);
}

}  // namespace game::sweepout

namespace game::gamebalance {

struct BattlePresentationConditionSettingReferenceFields {
    unsigned char prefix[0x60];
    game::gamebalance::BattlePresentationConditionRange* mRangeCondition;
    unsigned char beforeOverride[0x32];
    unsigned char mRangeConditionOverride;
};
static_assert(__builtin_offsetof(BattlePresentationConditionSettingReferenceFields, mRangeCondition) == 0x60);
static_assert(__builtin_offsetof(BattlePresentationConditionSettingReferenceFields, mRangeConditionOverride) == 0x9a);

namespace [[gnu::visibility("hidden")]] BattlePresentationConditionSettingReferenceKeys {
inline constexpr char field[] = "RangeCondition";
inline constexpr char target[] = "game__gamebalance__BattlePresentationConditionRange";
}

bool registerReference(BattlePresentationConditionSettingReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = BattlePresentationConditionSettingReferenceKeys;
    return pp::registerParameterReference<BattlePresentationConditionSetting>(owner, visitor, keys::field, 4,
            keys::target, &BattlePresentationConditionSettingReferenceFields::mRangeCondition, &BattlePresentationConditionSettingReferenceFields::mRangeConditionOverride);
}

}  // namespace game::gamebalance

namespace game::drop {

struct DropGlobalParamReferenceFields {
    unsigned char prefix[0x38];
    game::drop::DropLotteryMasterData* mDropLotteryMasterData;
    unsigned char beforeOverride[0x95];
    unsigned char mDropLotteryMasterDataOverride;
};
static_assert(__builtin_offsetof(DropGlobalParamReferenceFields, mDropLotteryMasterData) == 0x38);
static_assert(__builtin_offsetof(DropGlobalParamReferenceFields, mDropLotteryMasterDataOverride) == 0xd5);

namespace [[gnu::visibility("hidden")]] DropGlobalParamReferenceKeys {
inline constexpr char field[] = "DropLotteryMasterData";
inline constexpr char target[] = "game__drop__DropLotteryMasterData";
}

bool registerReference(DropGlobalParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = DropGlobalParamReferenceKeys;
    return pp::registerParameterReference<DropGlobalParam>(owner, visitor, keys::field, 21,
            keys::target, &DropGlobalParamReferenceFields::mDropLotteryMasterData, &DropGlobalParamReferenceFields::mDropLotteryMasterDataOverride);
}

}  // namespace game::drop

namespace game::npc {

struct NpcReactionParamReferenceFields {
    unsigned char prefix[0x38];
    game::npc::BalloonMessageParam* mCustomTerrorMessage;
    unsigned char beforeOverride[0x4f];
    unsigned char mCustomTerrorMessageOverride;
};
static_assert(__builtin_offsetof(NpcReactionParamReferenceFields, mCustomTerrorMessage) == 0x38);
static_assert(__builtin_offsetof(NpcReactionParamReferenceFields, mCustomTerrorMessageOverride) == 0x8f);

namespace [[gnu::visibility("hidden")]] NpcReactionParamReferenceKeys {
inline constexpr char field[] = "CustomTerrorMessage";
inline constexpr char target[] = "game__npc__BalloonMessageParam";
}

bool registerReference(NpcReactionParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = NpcReactionParamReferenceKeys;
    return pp::registerParameterReference<NpcReactionParam>(owner, visitor, keys::field, 20,
            keys::target, &NpcReactionParamReferenceFields::mCustomTerrorMessage, &NpcReactionParamReferenceFields::mCustomTerrorMessageOverride);
}

}  // namespace game::npc

namespace game::npc {

struct SpreadTerrorParamReferenceFields {
    unsigned char prefix[0x38];
    game::npc::ActionWithBalloonParam* mSpreadTerrorReaction;
    unsigned char beforeOverride[0x6];
    unsigned char mSpreadTerrorReactionOverride;
};
static_assert(__builtin_offsetof(SpreadTerrorParamReferenceFields, mSpreadTerrorReaction) == 0x38);
static_assert(__builtin_offsetof(SpreadTerrorParamReferenceFields, mSpreadTerrorReactionOverride) == 0x46);

namespace [[gnu::visibility("hidden")]] SpreadTerrorParamReferenceKeys {
inline constexpr char field[] = "SpreadTerrorReaction";
inline constexpr char target[] = "game__npc__ActionWithBalloonParam";
}

bool registerReference(SpreadTerrorParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = SpreadTerrorParamReferenceKeys;
    return pp::registerParameterReference<SpreadTerrorParam>(owner, visitor, keys::field, 1,
            keys::target, &SpreadTerrorParamReferenceFields::mSpreadTerrorReaction, &SpreadTerrorParamReferenceFields::mSpreadTerrorReactionOverride);
}

}  // namespace game::npc

namespace game::ui {

struct AmiiboSettingReferenceFields {
    unsigned char prefix[0x68];
    game::ui::AmiiboDropActorInfoList* mDefaultDropActorInfo;
    unsigned char beforeOverride[0x1];
    unsigned char mDefaultDropActorInfoOverride;
};
static_assert(__builtin_offsetof(AmiiboSettingReferenceFields, mDefaultDropActorInfo) == 0x68);
static_assert(__builtin_offsetof(AmiiboSettingReferenceFields, mDefaultDropActorInfoOverride) == 0x71);

namespace [[gnu::visibility("hidden")]] AmiiboSettingReferenceKeys {
inline constexpr char field[] = "DefaultDropActorInfo";
inline constexpr char target[] = "game__ui__AmiiboDropActorInfoList";
}

bool registerReference(AmiiboSettingReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = AmiiboSettingReferenceKeys;
    return pp::registerParameterReference<AmiiboSetting>(owner, visitor, keys::field, 1,
            keys::target, &AmiiboSettingReferenceFields::mDefaultDropActorInfo, &AmiiboSettingReferenceFields::mDefaultDropActorInfoOverride);
}

}  // namespace game::ui

namespace phive {

struct EyeBoneKinematicsControllerVariationUnitParamReferenceFields {
    unsigned char prefix[0x38];
    phive::EyeKinematicsControllerCommonParam* mCommonParam;
    unsigned char beforeOverride[0x3d];
    unsigned char mCommonParamOverride;
};
static_assert(__builtin_offsetof(EyeBoneKinematicsControllerVariationUnitParamReferenceFields, mCommonParam) == 0x38);
static_assert(__builtin_offsetof(EyeBoneKinematicsControllerVariationUnitParamReferenceFields, mCommonParamOverride) == 0x7d);

namespace [[gnu::visibility("hidden")]] EyeBoneKinematicsControllerVariationUnitParamReferenceKeys {
inline constexpr char field[] = "CommonParam";
inline constexpr char target[] = "phive__EyeKinematicsControllerCommonParam";
}

bool registerReference(EyeBoneKinematicsControllerVariationUnitParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = EyeBoneKinematicsControllerVariationUnitParamReferenceKeys;
    return pp::registerParameterReference<EyeBoneKinematicsControllerVariationUnitParam>(owner, visitor, keys::field, 11,
            keys::target, &EyeBoneKinematicsControllerVariationUnitParamReferenceFields::mCommonParam, &EyeBoneKinematicsControllerVariationUnitParamReferenceFields::mCommonParamOverride);
}

}  // namespace phive

namespace phive {

struct HandIKSettingsParamReferenceFields {
    unsigned char prefix[0xd0];
    phive::SelectLocatorSettingParam* mSelectLocatorSetting;
    unsigned char beforeOverride[0x141];
    unsigned char mSelectLocatorSettingOverride;
};
static_assert(__builtin_offsetof(HandIKSettingsParamReferenceFields, mSelectLocatorSetting) == 0xd0);
static_assert(__builtin_offsetof(HandIKSettingsParamReferenceFields, mSelectLocatorSettingOverride) == 0x219);

namespace [[gnu::visibility("hidden")]] HandIKSettingsParamReferenceKeys {
inline constexpr char field[] = "SelectLocatorSetting";
inline constexpr char target[] = "phive__SelectLocatorSettingParam";
}

bool registerReference(HandIKSettingsParamReferenceFields& owner, pp::ParameterReferenceVisitor& visitor) {
    namespace keys = HandIKSettingsParamReferenceKeys;
    return pp::registerParameterReference<HandIKSettingsParam>(owner, visitor, keys::field, 39,
            keys::target, &HandIKSettingsParamReferenceFields::mSelectLocatorSetting, &HandIKSettingsParamReferenceFields::mSelectLocatorSettingOverride);
}

}  // namespace phive
