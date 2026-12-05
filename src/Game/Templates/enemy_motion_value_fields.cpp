#include "game/enemy/gameEnemyMotionValueFields.h"
#include "pp/ppResolvedValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] BariParamValueKeys {
inline constexpr char kStopFrameAfterAttack[] = "StopFrameAfterAttack";
inline constexpr char kDamageReactionFrame[] = "DamageReactionFrame";
inline constexpr char kAppearFloatHeight[] = "AppearFloatHeight";
inline constexpr char kAppearFloatCurve[] = "AppearFloatCurve";
inline constexpr char kAppearFallMaxSpeed[] = "AppearFallMaxSpeed";
inline constexpr char kBasisAttackSpinSpeed[] = "BasisAttackSpinSpeed";
inline constexpr char kBasisAttackSpinTime[] = "BasisAttackSpinTime";
inline constexpr char kKnockBackSpinSpeed[] = "KnockBackSpinSpeed";
inline constexpr char kKnockBackBrakeRate[] = "KnockBackBrakeRate";
inline constexpr char kFloatGroundHeight[] = "FloatGroundHeight";
inline constexpr char kPostStunMoveCurve[] = "PostStunMoveCurve";
}  // namespace BariParamValueKeys

pp::VisitResult BariParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = BariParam;
    namespace keys = BariParamValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ResolvedValueField<&Self::getStopFrameAfterAttack>{keys::kStopFrameAfterAttack},
        pp::ResolvedValueField<&Self::getDamageReactionFrame>{keys::kDamageReactionFrame},
        pp::ResolvedValueField<&Self::getAppearFloatHeight>{keys::kAppearFloatHeight},
        pp::ResolvedValueField<&Self::getAppearFloatCurve>{keys::kAppearFloatCurve},
        pp::ResolvedValueField<&Self::getAppearFallMaxSpeed>{keys::kAppearFallMaxSpeed},
        pp::ResolvedValueField<&Self::getBasisAttackSpinSpeed>{keys::kBasisAttackSpinSpeed},
        pp::ResolvedValueField<&Self::getBasisAttackSpinTime>{keys::kBasisAttackSpinTime},
        pp::ResolvedValueField<&Self::getKnockBackSpinSpeedDegrees, &Self::getKnockBackSpinSpeedRadians>{keys::kKnockBackSpinSpeed},
        pp::ResolvedValueField<&Self::getKnockBackBrakeRate>{keys::kKnockBackBrakeRate},
        pp::ResolvedValueField<&Self::getFloatGroundHeight>{keys::kFloatGroundHeight},
        pp::ResolvedValueField<&Self::getPostStunMoveCurve>{keys::kPostStunMoveCurve});
}

namespace [[gnu::visibility("hidden")]] FloormasterParamValueKeys {
inline constexpr char kLittleCancelSleepDistance[] = "LittleCancelSleepDistance";
inline constexpr char kSmallDamageFrame[] = "SmallDamageFrame";
inline constexpr char kRushAttackVelocityReduceRate[] = "RushAttackVelocityReduceRate";
inline constexpr char kUntilSlidingFrameAfterPass[] = "UntilSlidingFrameAfterPass";
inline constexpr char kRushAttackStopWallAngle[] = "RushAttackStopWallAngle";
inline constexpr char kLockOnWaitRotateSpeed[] = "LockOnWaitRotateSpeed";
inline constexpr char kAttackHeightOffset[] = "AttackHeightOffset";
inline constexpr char kAttackShakingRadius[] = "AttackShakingRadius";
inline constexpr char kAttackShakingAngularSpeed[] = "AttackShakingAngularSpeed";
inline constexpr char kQuickTurnAnimFrame[] = "QuickTurnAnimFrame";
}  // namespace FloormasterParamValueKeys

pp::VisitResult FloormasterParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = FloormasterParam;
    namespace keys = FloormasterParamValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ResolvedValueField<&Self::getLittleCancelSleepDistance>{keys::kLittleCancelSleepDistance},
        pp::ResolvedValueField<&Self::getSmallDamageFrame>{keys::kSmallDamageFrame},
        pp::ResolvedValueField<&Self::getRushAttackVelocityReduceRate>{keys::kRushAttackVelocityReduceRate},
        pp::ResolvedValueField<&Self::getUntilSlidingFrameAfterPass>{keys::kUntilSlidingFrameAfterPass},
        pp::ResolvedValueField<&Self::getRushAttackStopWallAngle>{keys::kRushAttackStopWallAngle},
        pp::ResolvedValueField<&Self::getLockOnWaitRotateSpeedDegrees, &Self::getLockOnWaitRotateSpeedRadians>{keys::kLockOnWaitRotateSpeed},
        pp::ResolvedValueField<&Self::getAttackHeightOffset>{keys::kAttackHeightOffset},
        pp::ResolvedValueField<&Self::getAttackShakingRadius>{keys::kAttackShakingRadius},
        pp::ResolvedValueField<&Self::getAttackShakingAngularSpeedDegrees, &Self::getAttackShakingAngularSpeedRadians>{keys::kAttackShakingAngularSpeed},
        pp::ResolvedValueField<&Self::getQuickTurnAnimFrame>{keys::kQuickTurnAnimFrame});
}

namespace [[gnu::visibility("hidden")]] GanondorfChargeLightBallTrajectoryParamValueKeys {
inline constexpr char kVerticalMoveCurve[] = "VerticalMoveCurve";
inline constexpr char kHorizontalMoveCurve[] = "HorizontalMoveCurve";
inline constexpr char kMoveSpeedCurve[] = "MoveSpeedCurve";
inline constexpr char kIsReferenceOtherParam[] = "IsReferenceOtherParam";
inline constexpr char kReferenceOtherParamIndex[] = "ReferenceOtherParamIndex";
inline constexpr char kTargetPosDepthOffset[] = "TargetPosDepthOffset";
inline constexpr char kIsNegateHorizontalMoveCurve[] = "IsNegateHorizontalMoveCurve";
}  // namespace GanondorfChargeLightBallTrajectoryParamValueKeys

pp::VisitResult GanondorfChargeLightBallTrajectoryParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = GanondorfChargeLightBallTrajectoryParam;
    namespace keys = GanondorfChargeLightBallTrajectoryParamValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getVerticalMoveCurve>{keys::kVerticalMoveCurve},
        pp::ValueField<&Self::getHorizontalMoveCurve>{keys::kHorizontalMoveCurve},
        pp::ValueField<&Self::getMoveSpeedCurve>{keys::kMoveSpeedCurve},
        pp::ValueField<&Self::getIsReferenceOtherParam>{keys::kIsReferenceOtherParam},
        pp::ValueField<&Self::getReferenceOtherParamIndex>{keys::kReferenceOtherParamIndex},
        pp::ValueField<&Self::getTargetPosDepthOffset>{keys::kTargetPosDepthOffset},
        pp::ValueField<&Self::getIsNegateHorizontalMoveCurve>{keys::kIsNegateHorizontalMoveCurve});
}

namespace [[gnu::visibility("hidden")]] ScrubForestStageParamValueKeys {
inline constexpr char kRotStartAngle[] = "RotStartAngle";
inline constexpr char kRotReachAngle[] = "RotReachAngle";
inline constexpr char kApproachPlayerDist[] = "ApproachPlayerDist";
inline constexpr char kAngleSpeed[] = "AngleSpeed";
inline constexpr char kHideDist[] = "HideDist";
inline constexpr char kEventStartLookAroundFrame[] = "EventStartLookAroundFrame";
inline constexpr char kRandFrameUntilApprove[] = "RandFrameUntilApprove";
inline constexpr char kFrameUntilDisapprove[] = "FrameUntilDisapprove";
inline constexpr char kRandFrameUntilDisapprove[] = "RandFrameUntilDisapprove";
inline constexpr char kWaitFrame[] = "WaitFrame";
inline constexpr char kWaitFrameOffset[] = "WaitFrameOffset";
inline constexpr char kShootPosOffsetChild[] = "ShootPosOffsetChild";
inline constexpr char kShootPosOffsetAdult[] = "ShootPosOffsetAdult";
inline constexpr char kSideWalkMinDist[] = "SideWalkMinDist";
inline constexpr char kSideWalkMaxDist[] = "SideWalkMaxDist";
inline constexpr char kUntilApproachElderFrame[] = "UntilApproachElderFrame";
inline constexpr char kUntilApproachElderFrameRandom[] = "UntilApproachElderFrameRandom";
inline constexpr char kUntilHappyFrame[] = "UntilHappyFrame";
inline constexpr char kUntilHappyFrameRandom[] = "UntilHappyFrameRandom";
}  // namespace ScrubForestStageParamValueKeys

pp::VisitResult ScrubForestStageParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ScrubForestStageParam;
    namespace keys = ScrubForestStageParamValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(*this, visitor,
        pp::AngleField<&Self::getRotStartAngleDegrees, &Self::getRotStartAngleRadians>{keys::kRotStartAngle},
        pp::AngleField<&Self::getRotReachAngleDegrees, &Self::getRotReachAngleRadians>{keys::kRotReachAngle},
        pp::ValueField<&Self::getApproachPlayerDist>{keys::kApproachPlayerDist},
        pp::AngleField<&Self::getAngleSpeedDegrees, &Self::getAngleSpeedRadians>{keys::kAngleSpeed},
        pp::ValueField<&Self::getHideDist>{keys::kHideDist},
        pp::ValueField<&Self::getEventStartLookAroundFrame>{keys::kEventStartLookAroundFrame},
        pp::ValueField<&Self::getRandFrameUntilApprove>{keys::kRandFrameUntilApprove},
        pp::ValueField<&Self::getFrameUntilDisapprove>{keys::kFrameUntilDisapprove},
        pp::ValueField<&Self::getRandFrameUntilDisapprove>{keys::kRandFrameUntilDisapprove},
        pp::ValueField<&Self::getWaitFrame>{keys::kWaitFrame},
        pp::ValueField<&Self::getWaitFrameOffset>{keys::kWaitFrameOffset},
        pp::ValueField<&Self::getShootPosOffsetChild>{keys::kShootPosOffsetChild},
        pp::ValueField<&Self::getShootPosOffsetAdult>{keys::kShootPosOffsetAdult},
        pp::ValueField<&Self::getSideWalkMinDist>{keys::kSideWalkMinDist},
        pp::ValueField<&Self::getSideWalkMaxDist>{keys::kSideWalkMaxDist},
        pp::ValueField<&Self::getUntilApproachElderFrame>{keys::kUntilApproachElderFrame},
        pp::ValueField<&Self::getUntilApproachElderFrameRandom>{keys::kUntilApproachElderFrameRandom},
        pp::ValueField<&Self::getUntilHappyFrame>{keys::kUntilHappyFrame},
        pp::ValueField<&Self::getUntilHappyFrameRandom>{keys::kUntilHappyFrameRandom});
}

namespace [[gnu::visibility("hidden")]] SpikeParamValueKeys {
inline constexpr char kRotateRate[] = "RotateRate";
inline constexpr char kMinRotateApf[] = "MinRotateApf";
inline constexpr char kMaxRotateApf[] = "MaxRotateApf";
inline constexpr char kSearchHeightMin[] = "SearchHeightMin";
inline constexpr char kSearchHeightMax[] = "SearchHeightMax";
inline constexpr char kStartDelayFrameNormal[] = "StartDelayFrameNormal";
inline constexpr char kKnockBackSpeedXZ[] = "KnockBackSpeedXZ";
inline constexpr char kAtHitKnockBackAddUpVelocity[] = "AtHitKnockBackAddUpVelocity";
inline constexpr char kInWaterKnockBackSpeedXZ[] = "InWaterKnockBackSpeedXZ";
inline constexpr char kAtHitKnockBackAddUpVelocityWatr[] = "AtHitKnockBackAddUpVelocityWatr";
inline constexpr char kMaxRotateInterval[] = "MaxRotateInterval";
inline constexpr char kMaxRotateInterpTime[] = "MaxRotateInterpTime";
inline constexpr char kChaseTime[] = "ChaseTime";
inline constexpr char kMoveInitialSpeed[] = "MoveInitialSpeed";
inline constexpr char kMoveAcceleration[] = "MoveAcceleration";
inline constexpr char kMoveSpeed[] = "MoveSpeed";
inline constexpr char kAtHitKnockBackVelMultiplier[] = "AtHitKnockBackVelMultiplier";
inline constexpr char kAtHitKnockBackInWaterMultiplier[] = "AtHitKnockBackInWaterMultiplier";
}  // namespace SpikeParamValueKeys

// The registration header owns SpikeParam's layout. These imports take the same
// receiver as the retail resolved-value getters.
namespace spike {
pp::VisitResult visitBaseValues(SpikeParam& owner, pp::ValueVisitor& visitor);
float& getRotateRate(SpikeParam& owner);
float& getMinRotateApfDegrees(SpikeParam& owner);
float& getMinRotateApfRadians(SpikeParam& owner);
float& getMaxRotateApfDegrees(SpikeParam& owner);
float& getMaxRotateApfRadians(SpikeParam& owner);
float& getSearchHeightMin(SpikeParam& owner);
float& getSearchHeightMax(SpikeParam& owner);
float& getStartDelayFrameNormal(SpikeParam& owner);
float& getKnockBackSpeedXZ(SpikeParam& owner);
float& getAtHitKnockBackAddUpVelocity(SpikeParam& owner);
float& getInWaterKnockBackSpeedXZ(SpikeParam& owner);
float& getAtHitKnockBackAddUpVelocityWatr(SpikeParam& owner);
float& getMaxRotateInterval(SpikeParam& owner);
float& getMaxRotateInterpTime(SpikeParam& owner);
float& getChaseTime(SpikeParam& owner);
float& getMoveInitialSpeed(SpikeParam& owner);
float& getMoveAcceleration(SpikeParam& owner);
float& getMoveSpeed(SpikeParam& owner);
float& getAtHitKnockBackVelMultiplier(SpikeParam& owner);
float& getAtHitKnockBackInWaterMultiplier(SpikeParam& owner);
}  // namespace spike

pp::VisitResult visitValues(SpikeParam& owner, pp::ValueVisitor& visitor) {
    namespace keys = SpikeParamValueKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(spike::visitBaseValues(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&spike::getRotateRate>{keys::kRotateRate},
        pp::ResolvedValueField<&spike::getMinRotateApfDegrees, &spike::getMinRotateApfRadians>{keys::kMinRotateApf},
        pp::ResolvedValueField<&spike::getMaxRotateApfDegrees, &spike::getMaxRotateApfRadians>{keys::kMaxRotateApf},
        pp::ResolvedValueField<&spike::getSearchHeightMin>{keys::kSearchHeightMin},
        pp::ResolvedValueField<&spike::getSearchHeightMax>{keys::kSearchHeightMax},
        pp::ResolvedValueField<&spike::getStartDelayFrameNormal>{keys::kStartDelayFrameNormal},
        pp::ResolvedValueField<&spike::getKnockBackSpeedXZ>{keys::kKnockBackSpeedXZ},
        pp::ResolvedValueField<&spike::getAtHitKnockBackAddUpVelocity>{keys::kAtHitKnockBackAddUpVelocity},
        pp::ResolvedValueField<&spike::getInWaterKnockBackSpeedXZ>{keys::kInWaterKnockBackSpeedXZ},
        pp::ResolvedValueField<&spike::getAtHitKnockBackAddUpVelocityWatr>{keys::kAtHitKnockBackAddUpVelocityWatr},
        pp::ResolvedValueField<&spike::getMaxRotateInterval>{keys::kMaxRotateInterval},
        pp::ResolvedValueField<&spike::getMaxRotateInterpTime>{keys::kMaxRotateInterpTime},
        pp::ResolvedValueField<&spike::getChaseTime>{keys::kChaseTime},
        pp::ResolvedValueField<&spike::getMoveInitialSpeed>{keys::kMoveInitialSpeed},
        pp::ResolvedValueField<&spike::getMoveAcceleration>{keys::kMoveAcceleration},
        pp::ResolvedValueField<&spike::getMoveSpeed>{keys::kMoveSpeed},
        pp::ResolvedValueField<&spike::getAtHitKnockBackVelMultiplier>{keys::kAtHitKnockBackVelMultiplier},
        pp::ResolvedValueField<&spike::getAtHitKnockBackInWaterMultiplier>{keys::kAtHitKnockBackInWaterMultiplier});
}

}  // namespace game::enemy
