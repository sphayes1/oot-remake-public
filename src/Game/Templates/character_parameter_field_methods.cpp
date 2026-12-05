#include "game/param/characterParameterFieldMethods.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/enemy/BossEventStartParam.h"
#include "game/param/enemy/DungeonBossCommonParam.h"
#include "game/param/perception/TerrorParam.h"
#include "game/player/naviRestraintParameters.h"

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] DungeonBossGanonObjectFields {
pp::VisitResult visitBase(DungeonBossGanon& owner, pp::ObjectVisitor& visitor);
inline constexpr char kAttackThunderParams[] = "AttackThunderParams";
inline constexpr char kPerformThunderParams[] = "PerformThunderParams";
inline constexpr char kOpenMessageParams[] = "OpenMessageParams";
inline constexpr char kOverwriteHitStopParams[] = "OverwriteHitStopParams";
inline constexpr char kPhaseASRateArray[] = "PhaseASRateArray";

pp::EmbeddedParameter* getAttackThunderParams(DungeonBossGanon& owner);
pp::EmbeddedParameter* getPerformThunderParams(DungeonBossGanon& owner);
pp::EmbeddedParameter* getOpenMessageParams(DungeonBossGanon& owner);
pp::EmbeddedParameter* getOverwriteHitStopParams(DungeonBossGanon& owner);
pp::EmbeddedParameter* getPhaseASRateArray(DungeonBossGanon& owner);
}  // namespace DungeonBossGanonObjectFields

pp::VisitResult visitObjects(DungeonBossGanon& owner, pp::ObjectVisitor& visitor) {
    namespace fields = DungeonBossGanonObjectFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kAttackThunderParams, fields::getAttackThunderParams(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPerformThunderParams, fields::getPerformThunderParams(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOpenMessageParams, fields::getOpenMessageParams(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOverwriteHitStopParams, fields::getOverwriteHitStopParams(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPhaseASRateArray, fields::getPhaseASRateArray(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

namespace game::fish {

namespace [[gnu::visibility("hidden")]] FishSituationParamObjectFields {
inline constexpr char kParamTerritory[] = "ParamTerritory";
inline constexpr char kParamWander[] = "ParamWander";
inline constexpr char kParamInterest[] = "ParamInterest";
inline constexpr char kParamInterestAfterBite[] = "ParamInterestAfterBite";
inline constexpr char kParamBattleMissFinishTime[] = "ParamBattleMissFinishTime";
inline constexpr char kParamBattleStamina[] = "ParamBattleStamina";

pp::EmbeddedParameter* getParamTerritory(FishSituationParam& owner);
pp::EmbeddedParameter* getParamWander(FishSituationParam& owner);
pp::EmbeddedParameter* getParamInterest(FishSituationParam& owner);
pp::EmbeddedParameter* getParamInterestAfterBite(FishSituationParam& owner);
pp::EmbeddedParameter* getParamBattleMissFinishTime(FishSituationParam& owner);
pp::EmbeddedParameter* getParamBattleStamina(FishSituationParam& owner);
}  // namespace FishSituationParamObjectFields

pp::VisitResult visitObjects(FishSituationParam& owner, pp::ObjectVisitor& visitor) {
    namespace fields = FishSituationParamObjectFields;

    if (visitor.field(fields::kParamTerritory, fields::getParamTerritory(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kParamWander, fields::getParamWander(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kParamInterest, fields::getParamInterest(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kParamInterestAfterBite, fields::getParamInterestAfterBite(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kParamBattleMissFinishTime, fields::getParamBattleMissFinishTime(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kParamBattleStamina, fields::getParamBattleStamina(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::fish

namespace game::horse {

namespace [[gnu::visibility("hidden")]] HorseGlobalParamObjectFields {
pp::VisitResult visitBase(HorseGlobalParam& owner, pp::ObjectVisitor& visitor);
inline constexpr char kDefaultManeNames[] = "DefaultManeNames";
inline constexpr char kGrabbedManeActorNames[] = "GrabbedManeActorNames";
inline constexpr char kDefaultReinsActorNames[] = "DefaultReinsActorNames";
inline constexpr char kDefaultSaddleActorNames[] = "DefaultSaddleActorNames";
inline constexpr char kHorseGearSpeeds[] = "HorseGearSpeeds";
inline constexpr char kJumpHeight[] = "JumpHeight";

pp::EmbeddedParameter* getDefaultManeNames(HorseGlobalParam& owner);
pp::EmbeddedParameter* getGrabbedManeActorNames(HorseGlobalParam& owner);
pp::EmbeddedParameter* getDefaultReinsActorNames(HorseGlobalParam& owner);
pp::EmbeddedParameter* getDefaultSaddleActorNames(HorseGlobalParam& owner);
pp::EmbeddedParameter* getHorseGearSpeeds(HorseGlobalParam& owner);
pp::EmbeddedParameter* getJumpHeight(HorseGlobalParam& owner);
}  // namespace HorseGlobalParamObjectFields

pp::VisitResult visitObjects(HorseGlobalParam& owner, pp::ObjectVisitor& visitor) {
    namespace fields = HorseGlobalParamObjectFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kDefaultManeNames, fields::getDefaultManeNames(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kGrabbedManeActorNames, fields::getGrabbedManeActorNames(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDefaultReinsActorNames, fields::getDefaultReinsActorNames(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDefaultSaddleActorNames, fields::getDefaultSaddleActorNames(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kHorseGearSpeeds, fields::getHorseGearSpeeds(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kJumpHeight, fields::getJumpHeight(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::horse

namespace game::camera {

namespace [[gnu::visibility("hidden")]] PlayerCameraAIParamObjectKeys {
inline constexpr char kParams[] = "Params";
inline constexpr char kNormalCameraVariationAdult[] = "NormalCameraVariation_Adult";
inline constexpr char kNormalCameraVariationChild[] = "NormalCameraVariation_Child";
inline constexpr char kSwimCameraVariationAdult[] = "SwimCameraVariation_Adult";
inline constexpr char kSwimCameraVariationChild[] = "SwimCameraVariation_Child";
inline constexpr char kHorseCameraVariationAdult[] = "HorseCameraVariation_Adult";
inline constexpr char kParamsEvent[] = "ParamsEvent";
inline constexpr char kCollision[] = "Collision";
inline constexpr char kRidingParam[] = "RidingParam";
}  // namespace PlayerCameraAIParamObjectKeys

pp::VisitResult PlayerCameraAIParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = PlayerCameraAIParamObjectParameters;
    namespace keys = PlayerCameraAIParamObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kParams, getParams()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kNormalCameraVariationAdult, getNormalCameraVariationAdult()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kNormalCameraVariationChild, getNormalCameraVariationChild()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSwimCameraVariationAdult, getSwimCameraVariationAdult()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSwimCameraVariationChild, getSwimCameraVariationChild()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHorseCameraVariationAdult, getHorseCameraVariationAdult()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kParamsEvent, getParamsEvent()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCollision,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mCollision, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kRidingParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mRidingParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera

namespace game::npc {

namespace [[gnu::visibility("hidden")]] NpcZoraRutoObjectKeys {
inline constexpr char kWallHit[] = "WallHit";
inline constexpr char kEnemyDamage[] = "EnemyDamage";
inline constexpr char kAttackHit[] = "AttackHit";
inline constexpr char kLocation[] = "Location";
inline constexpr char kLostPlayer[] = "LostPlayer";
inline constexpr char kDyingPlayer[] = "DyingPlayer";
inline constexpr char kDamagePlayer[] = "DamagePlayer";
inline constexpr char kSameRoomPlayer[] = "SameRoomPlayer";
inline constexpr char kNotLifted[] = "NotLifted";
inline constexpr char kDifferentRoomPlayer[] = "DifferentRoomPlayer";
inline constexpr char kApproachEnemy[] = "ApproachEnemy";
inline constexpr char kInWater[] = "InWater";
inline constexpr char kAngry[] = "Angry";
inline constexpr char kFall[] = "Fall";
}  // namespace NpcZoraRutoObjectKeys

pp::VisitResult NpcZoraRutoObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = NpcZoraRutoObjectParameters;
    namespace keys = NpcZoraRutoObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kWallHit,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mWallHit, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kEnemyDamage,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mEnemyDamage, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kAttackHit,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mAttackHit, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kLocation, getLocation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kLostPlayer,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mLostPlayer, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kDyingPlayer,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mDyingPlayer, &Self::mOverrideFlags, 7)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kDamagePlayer,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mDamagePlayer, &Self::mOverrideFlags, 9)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSameRoomPlayer,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mSameRoomPlayer, &Self::mOverrideFlags, 10)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kNotLifted,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mNotLifted, &Self::mOverrideFlags, 12)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kDifferentRoomPlayer,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mDifferentRoomPlayer, &Self::mOverrideFlags, 14)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kApproachEnemy,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mApproachEnemy, &Self::mOverrideFlags, 16)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kInWater,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mInWater, &Self::mOverrideFlags, 19)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kAngry,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mAngry, &Self::mOverrideFlags, 20)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kFall,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mFall, &Self::mOverrideFlags, 22)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

namespace game::perception {

namespace [[gnu::visibility("hidden")]] GlobalSettingObjectKeys {
inline constexpr char kSightRainyRatioParam[] = "SightRainyRatioParam";
inline constexpr char kSightSnowRatioParam[] = "SightSnowRatioParam";
inline constexpr char kSightTreeDiscoverRatioParam[] = "SightTreeDiscoverRatioParam";
inline constexpr char kSightTreeAlertRatioParam[] = "SightTreeAlertRatioParam";
inline constexpr char kHearingRainyRatioParam[] = "HearingRainyRatioParam";
inline constexpr char kHearingSnowRatioParam[] = "HearingSnowRatioParam";
}  // namespace GlobalSettingObjectKeys

pp::VisitResult GlobalSettingObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = GlobalSettingObjectParameters;
    namespace keys = GlobalSettingObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kSightRainyRatioParam, getSightRainyRatioParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSightSnowRatioParam, getSightSnowRatioParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSightTreeDiscoverRatioParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mSightTreeDiscoverRatioParam, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSightTreeAlertRatioParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mSightTreeAlertRatioParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHearingRainyRatioParam, getHearingRainyRatioParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHearingSnowRatioParam, getHearingSnowRatioParam()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::enemy::BossEventStartParamEventStartConditionTypeValue>;
extern template class TypedParam<game::enemy::DungeonBossCommonParamBossSlowReverbEffectTypeValue>;
extern template class TypedParam<game::navi::NaviHomePositionRestraintEnemyRidableTypeValue>;
extern template class TypedParam<game::navi::NaviHomePositionRestraintEnemyRiderTypeValue>;
extern template class TypedParam<game::perception::TerrorParamTerrorReceiveTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::camera {

namespace [[gnu::visibility("hidden")]] PlayerCameraSpecialParamValueAccessors {
inline constexpr char kIsKeepOffset[] = "IsKeepOffset";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kMaxAnimFrame[] = "MaxAnimFrame";
inline constexpr char kOffsetAnmCurve[] = "OffsetAnmCurve";
inline constexpr char kMaxResetAnimFrame[] = "MaxResetAnimFrame";
inline constexpr char kResetTypeKey[] = "ResetTypeKey";

bool& getIsKeepOffset(PlayerCameraSpecialParam& owner);
float& getOffset(PlayerCameraSpecialParam& owner);
float& getMaxAnimFrame(PlayerCameraSpecialParam& owner);
pp::Curve& getOffsetAnmCurve(PlayerCameraSpecialParam& owner);
float& getMaxResetAnimFrame(PlayerCameraSpecialParam& owner);
sead::SafeString& getResetTypeKey(PlayerCameraSpecialParam& owner);
}  // namespace PlayerCameraSpecialParamValueAccessors

pp::VisitResult visitValues(PlayerCameraSpecialParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PlayerCameraSpecialParamValueAccessors;

    if (visitor.field(fields::kIsKeepOffset, fields::getIsKeepOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOffset, fields::getOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMaxAnimFrame, fields::getMaxAnimFrame(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOffsetAnmCurve, fields::getOffsetAnmCurve(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMaxResetAnimFrame, fields::getMaxResetAnimFrame(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kResetTypeKey, fields::getResetTypeKey(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] BossEventStartParamValueAccessors {
inline constexpr char kEventStartConditionType[] = "EventStartConditionType";
inline constexpr char kEventName[] = "EventName";
inline constexpr char kEventStartLifePercent[] = "EventStartLifePercent";
inline constexpr char kEventNameInDreamWorld[] = "EventNameInDreamWorld";

game::enemy::BossEventStartParamEventStartConditionTypeValue& getEventStartConditionType(BossEventStartParam& owner);
sead::SafeString& getEventName(BossEventStartParam& owner);
float& getEventStartLifePercent(BossEventStartParam& owner);
sead::SafeString& getEventNameInDreamWorld(BossEventStartParam& owner);
}  // namespace BossEventStartParamValueAccessors

pp::VisitResult visitValues(BossEventStartParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BossEventStartParamValueAccessors;

    if (visitor.field(fields::kEventStartConditionType, fields::getEventStartConditionType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEventName, fields::getEventName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEventStartLifePercent, fields::getEventStartLifePercent(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEventNameInDreamWorld, fields::getEventNameInDreamWorld(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] DungeonBossCommonParamValueAccessors {
pp::VisitResult visitBase(DungeonBossCommonParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kUseDieEventSpStepRate[] = "UseDieEventSpStepRate";
inline constexpr char kDieEventSpStepRateFrame[] = "DieEventSpStepRateFrame";
inline constexpr char kIsEnableBossSlowEffect[] = "IsEnableBossSlowEffect";
inline constexpr char kBossSlowReverbEffectType[] = "BossSlowReverbEffectType";

bool& getUseDieEventSpStepRate(DungeonBossCommonParam& owner);
int& getDieEventSpStepRateFrame(DungeonBossCommonParam& owner);
bool& getIsEnableBossSlowEffect(DungeonBossCommonParam& owner);
game::enemy::DungeonBossCommonParamBossSlowReverbEffectTypeValue& getBossSlowReverbEffectType(DungeonBossCommonParam& owner);
}  // namespace DungeonBossCommonParamValueAccessors

pp::VisitResult visitValues(DungeonBossCommonParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossCommonParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kUseDieEventSpStepRate, fields::getUseDieEventSpStepRate(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDieEventSpStepRateFrame, fields::getDieEventSpStepRateFrame(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsEnableBossSlowEffect, fields::getIsEnableBossSlowEffect(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBossSlowReverbEffectType, fields::getBossSlowReverbEffectType(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy

namespace game::navi {

namespace [[gnu::visibility("hidden")]] NaviHomePositionRestraintEnemyValueAccessors {
inline constexpr char kIsRiderType[] = "IsRiderType";
inline constexpr char kRiderType[] = "RiderType";
inline constexpr char kRidableType[] = "RidableType";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kIsUseEnemyPosition[] = "IsUseEnemyPosition";
inline constexpr char kIsUseHeadBone[] = "IsUseHeadBone";
inline constexpr char kASCommand[] = "ASCommand";

bool& getIsRiderType(NaviHomePositionRestraintEnemy& owner);
game::navi::NaviHomePositionRestraintEnemyRiderTypeValue& getRiderType(NaviHomePositionRestraintEnemy& owner);
game::navi::NaviHomePositionRestraintEnemyRidableTypeValue& getRidableType(NaviHomePositionRestraintEnemy& owner);
sead::Vector3f& getOffset(NaviHomePositionRestraintEnemy& owner);
bool& getIsUseEnemyPosition(NaviHomePositionRestraintEnemy& owner);
bool& getIsUseHeadBone(NaviHomePositionRestraintEnemy& owner);
sead::SafeString& getASCommand(NaviHomePositionRestraintEnemy& owner);
}  // namespace NaviHomePositionRestraintEnemyValueAccessors

pp::VisitResult visitValues(NaviHomePositionRestraintEnemy& owner, pp::ValueVisitor& visitor) {
    namespace fields = NaviHomePositionRestraintEnemyValueAccessors;

    if (visitor.field(fields::kIsRiderType, fields::getIsRiderType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRiderType, fields::getRiderType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRidableType, fields::getRidableType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOffset, fields::getOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsUseEnemyPosition, fields::getIsUseEnemyPosition(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsUseHeadBone, fields::getIsUseHeadBone(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kASCommand, fields::getASCommand(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi

namespace game::npc {

namespace [[gnu::visibility("hidden")]] FairyEventWaitValueAccessors {
pp::VisitResult visitBase(FairyEventWait& owner, pp::ValueVisitor& visitor);

inline constexpr char kLeftOffset[] = "LeftOffset";
inline constexpr char kRightOffset[] = "RightOffset";
inline constexpr char kDelayFollowRotateFrame[] = "DelayFollowRotateFrame";

sead::Vector3f& getLeftOffset(FairyEventWait& owner);
sead::Vector3f& getRightOffset(FairyEventWait& owner);
int& getDelayFollowRotateFrame(FairyEventWait& owner);
}  // namespace FairyEventWaitValueAccessors

pp::VisitResult visitValues(FairyEventWait& owner, pp::ValueVisitor& visitor) {
    namespace fields = FairyEventWaitValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kLeftOffset, fields::getLeftOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRightOffset, fields::getRightOffset(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDelayFollowRotateFrame, fields::getDelayFollowRotateFrame(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

namespace game::perception {

namespace [[gnu::visibility("hidden")]] HearingParamValueAccessors {
pp::VisitResult visitBase(HearingParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kRange[] = "Range";
inline constexpr char kRangeOffScreen[] = "RangeOffScreen";
inline constexpr char kAlertNoiseLevel[] = "AlertNoiseLevel";
inline constexpr char kDiscoverNoiseLevel[] = "DiscoverNoiseLevel";
inline constexpr char kIsUseNoiseReduction[] = "IsUseNoiseReduction";

float& getRange(HearingParam& owner);
float& getRangeOffScreen(HearingParam& owner);
float& getAlertNoiseLevel(HearingParam& owner);
float& getDiscoverNoiseLevel(HearingParam& owner);
bool& getIsUseNoiseReduction(HearingParam& owner);
}  // namespace HearingParamValueAccessors

pp::VisitResult visitValues(HearingParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HearingParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kRange, fields::getRange(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRangeOffScreen, fields::getRangeOffScreen(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAlertNoiseLevel, fields::getAlertNoiseLevel(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDiscoverNoiseLevel, fields::getDiscoverNoiseLevel(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsUseNoiseReduction, fields::getIsUseNoiseReduction(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception

namespace game::perception {

namespace [[gnu::visibility("hidden")]] TerrorParamValueAccessors {
pp::VisitResult visitBase(TerrorParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsDirectInput[] = "IsDirectInput";
inline constexpr char kDirectInputPerceiveRadius[] = "DirectInputPerceiveRadius";
inline constexpr char kPerceiveRadiusOffset[] = "PerceiveRadiusOffset";
inline constexpr char kTerrorReceiveType[] = "TerrorReceiveType";
inline constexpr char kMaxDelayFrames[] = "MaxDelayFrames";

bool& getIsDirectInput(TerrorParam& owner);
float& getDirectInputPerceiveRadius(TerrorParam& owner);
float& getPerceiveRadiusOffset(TerrorParam& owner);
game::perception::TerrorParamTerrorReceiveTypeValue& getTerrorReceiveType(TerrorParam& owner);
int& getMaxDelayFrames(TerrorParam& owner);
}  // namespace TerrorParamValueAccessors

pp::VisitResult visitValues(TerrorParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = TerrorParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kIsDirectInput, fields::getIsDirectInput(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDirectInputPerceiveRadius, fields::getDirectInputPerceiveRadius(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPerceiveRadiusOffset, fields::getPerceiveRadiusOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kTerrorReceiveType, fields::getTerrorReceiveType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMaxDelayFrames, fields::getMaxDelayFrames(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception

namespace game::player {

namespace [[gnu::visibility("hidden")]] BoomerangValueAccessors {
inline constexpr char kRange[] = "Range";
inline constexpr char kExtendRange[] = "ExtendRange";
inline constexpr char kShortRange[] = "ShortRange";
inline constexpr char kMoveSpeed[] = "MoveSpeed";
inline constexpr char kRotateSpeed[] = "RotateSpeed";
inline constexpr char kReflectTime[] = "ReflectTime";
inline constexpr char kReflectSpeed[] = "ReflectSpeed";
inline constexpr char kReflectSpeedGraph[] = "ReflectSpeedGraph";
inline constexpr char kReflectRad[] = "ReflectRad";
inline constexpr char kRaflectRadSpeed[] = "RaflectRadSpeed";
inline constexpr char kReflectSlopeRadCurveGraph[] = "ReflectSlopeRadCurveGraph";
inline constexpr char kReflectRoleRadCurveGraph[] = "ReflectRoleRadCurveGraph";
inline constexpr char kReflectRadNoChase[] = "ReflectRadNoChase";

float& getRange(Boomerang& owner);
float& getExtendRange(Boomerang& owner);
float& getShortRange(Boomerang& owner);
float& getMoveSpeed(Boomerang& owner);
float& getRotateSpeed(Boomerang& owner);
float& getReflectTime(Boomerang& owner);
float& getReflectSpeed(Boomerang& owner);
pp::Curve& getReflectSpeedGraph(Boomerang& owner);
float& getReflectRad(Boomerang& owner);
float& getRaflectRadSpeed(Boomerang& owner);
pp::Curve& getReflectSlopeRadCurveGraph(Boomerang& owner);
pp::Curve& getReflectRoleRadCurveGraph(Boomerang& owner);
float& getReflectRadNoChase(Boomerang& owner);
}  // namespace BoomerangValueAccessors

pp::VisitResult visitValues(Boomerang& owner, pp::ValueVisitor& visitor) {
    namespace fields = BoomerangValueAccessors;

    if (visitor.field(fields::kRange, fields::getRange(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kExtendRange, fields::getExtendRange(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kShortRange, fields::getShortRange(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMoveSpeed, fields::getMoveSpeed(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRotateSpeed, fields::getRotateSpeed(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReflectTime, fields::getReflectTime(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReflectSpeed, fields::getReflectSpeed(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReflectSpeedGraph, fields::getReflectSpeedGraph(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReflectRad, fields::getReflectRad(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRaflectRadSpeed, fields::getRaflectRadSpeed(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReflectSlopeRadCurveGraph, fields::getReflectSlopeRadCurveGraph(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReflectRoleRadCurveGraph, fields::getReflectRoleRadCurveGraph(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kReflectRadNoChase, fields::getReflectRadNoChase(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::player

namespace game::player {

namespace [[gnu::visibility("hidden")]] GameOverEventValueAccessors {
pp::VisitResult visitBase(GameOverEvent& owner, pp::ValueVisitor& visitor);

inline constexpr char kEventName[] = "EventName";
inline constexpr char kBeforehandLoadGameData[] = "BeforehandLoadGameData";
inline constexpr char kInvBeforehandLoadGameData[] = "InvBeforehandLoadGameData";
inline constexpr char kPlayGameData[] = "PlayGameData";
inline constexpr char kInvPlayGameData[] = "InvPlayGameData";

sead::SafeString& getEventName(GameOverEvent& owner);
sead::SafeString& getBeforehandLoadGameData(GameOverEvent& owner);
bool& getInvBeforehandLoadGameData(GameOverEvent& owner);
sead::SafeString& getPlayGameData(GameOverEvent& owner);
bool& getInvPlayGameData(GameOverEvent& owner);
}  // namespace GameOverEventValueAccessors

pp::VisitResult visitValues(GameOverEvent& owner, pp::ValueVisitor& visitor) {
    namespace fields = GameOverEventValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kEventName, fields::getEventName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBeforehandLoadGameData, fields::getBeforehandLoadGameData(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kInvBeforehandLoadGameData, fields::getInvBeforehandLoadGameData(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPlayGameData, fields::getPlayGameData(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kInvPlayGameData, fields::getInvPlayGameData(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::player
