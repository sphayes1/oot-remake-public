#include "pp/visitors/enemyParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] BigOctoParamFields {
pp::VisitResult visitBase(BigOctoParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kMoveSpeed[] = "MoveSpeed";
inline constexpr char kMoveSpeedApproachRate[] = "MoveSpeedApproachRate";
inline constexpr char kNearMoveSpeed[] = "NearMoveSpeed";
inline constexpr char kIsNearLength[] = "IsNearLength";
inline constexpr char kStartJumpHight[] = "StartJumpHight";
inline constexpr char kRotateTime[] = "RotateTime";
inline constexpr char kRotateRatioFront[] = "RotateRatioFront";
inline constexpr char kRotateRatioBack[] = "RotateRatioBack";
inline constexpr char kLimitFrontRotate[] = "LimitFrontRotate";
inline constexpr char kTurnAroundTime[] = "TurnAroundTime";
inline constexpr char kTurnAroundDistance[] = "TurnAroundDistance";
inline constexpr char kWarpTime[] = "WarpTime";
inline constexpr char kWarpDistance[] = "WarpDistance";
inline constexpr char kStunRotSpeed[] = "StunRotSpeed";
inline constexpr char kWeakPointEndWaitTime[] = "WeakPointEndWaitTime";
inline constexpr char kWarpHiddenTime[] = "WarpHiddenTime";
inline constexpr char kShabomRandDeg[] = "ShabomRandDeg";
inline constexpr char kIsDamageLandShabomEnable[] = "IsDamageLandShabomEnable";
inline constexpr char kDamageLandFrontNum[] = "DamageLandFrontNum";
inline constexpr char kDamageLandBackNum[] = "DamageLandBackNum";
inline constexpr char kHalfLifeDamageLand[] = "HalfLifeDamageLand";
inline constexpr char kDamageLandFrontNumHalf[] = "DamageLandFrontNumHalf";
inline constexpr char kDamageLandBackNumHalf[] = "DamageLandBackNumHalf";
inline constexpr char kShabomCreateDig[] = "ShabomCreateDig";
inline constexpr char kShabomCreateOffsetY[] = "ShabomCreateOffsetY";
inline constexpr char kShabomCreateOffsetZ[] = "ShabomCreateOffsetZ";
inline constexpr char kShabomSpinOffsetZ[] = "ShabomSpinOffsetZ";
inline constexpr char kShabomSpinOffsetY[] = "ShabomSpinOffsetY";
inline constexpr char kShabomSpinOffsetRandom[] = "ShabomSpinOffsetRandom";
inline constexpr char kWarpStunConditionTemporaryTime[] = "WarpStunConditionTemporaryTime";
inline constexpr char kWeakpointNaviPosOffset[] = "WeakpointNaviPosOffset";

float& getMoveSpeed(BigOctoParam& owner);
float& getMoveSpeedApproachRate(BigOctoParam& owner);
float& getNearMoveSpeed(BigOctoParam& owner);
float& getIsNearLength(BigOctoParam& owner);
float& getStartJumpHight(BigOctoParam& owner);
float& getRotateTime(BigOctoParam& owner);
float& getRotateRatioFront(BigOctoParam& owner);
float& getRotateRatioBack(BigOctoParam& owner);
int& getLimitFrontRotate(BigOctoParam& owner);
float& getTurnAroundTime(BigOctoParam& owner);
float& getTurnAroundDistance(BigOctoParam& owner);
float& getWarpTime(BigOctoParam& owner);
float& getWarpDistance(BigOctoParam& owner);
float& getStunRotSpeed(BigOctoParam& owner);
float& getWeakPointEndWaitTime(BigOctoParam& owner);
float& getWarpHiddenTime(BigOctoParam& owner);
float& getShabomRandDeg(BigOctoParam& owner);
bool& getIsDamageLandShabomEnable(BigOctoParam& owner);
int& getDamageLandFrontNum(BigOctoParam& owner);
int& getDamageLandBackNum(BigOctoParam& owner);
int& getHalfLifeDamageLand(BigOctoParam& owner);
int& getDamageLandFrontNumHalf(BigOctoParam& owner);
int& getDamageLandBackNumHalf(BigOctoParam& owner);
float& getShabomCreateDig(BigOctoParam& owner);
float& getShabomCreateOffsetY(BigOctoParam& owner);
float& getShabomCreateOffsetZ(BigOctoParam& owner);
float& getShabomSpinOffsetZ(BigOctoParam& owner);
float& getShabomSpinOffsetY(BigOctoParam& owner);
float& getShabomSpinOffsetRandom(BigOctoParam& owner);
float& getWarpStunConditionTemporaryTime(BigOctoParam& owner);
sead::Vector3f& getWeakpointNaviPosOffset(BigOctoParam& owner);
}  // namespace BigOctoParamFields

pp::VisitResult visitValues(BigOctoParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BigOctoParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getMoveSpeed>{fields::kMoveSpeed},
        pp::AccessorValueField<&fields::getMoveSpeedApproachRate>{fields::kMoveSpeedApproachRate},
        pp::AccessorValueField<&fields::getNearMoveSpeed>{fields::kNearMoveSpeed},
        pp::AccessorValueField<&fields::getIsNearLength>{fields::kIsNearLength},
        pp::AccessorValueField<&fields::getStartJumpHight>{fields::kStartJumpHight},
        pp::AccessorValueField<&fields::getRotateTime>{fields::kRotateTime},
        pp::AccessorValueField<&fields::getRotateRatioFront>{fields::kRotateRatioFront},
        pp::AccessorValueField<&fields::getRotateRatioBack>{fields::kRotateRatioBack},
        pp::AccessorValueField<&fields::getLimitFrontRotate>{fields::kLimitFrontRotate},
        pp::AccessorValueField<&fields::getTurnAroundTime>{fields::kTurnAroundTime},
        pp::AccessorValueField<&fields::getTurnAroundDistance>{fields::kTurnAroundDistance},
        pp::AccessorValueField<&fields::getWarpTime>{fields::kWarpTime},
        pp::AccessorValueField<&fields::getWarpDistance>{fields::kWarpDistance},
        pp::AccessorValueField<&fields::getStunRotSpeed>{fields::kStunRotSpeed},
        pp::AccessorValueField<&fields::getWeakPointEndWaitTime>{fields::kWeakPointEndWaitTime},
        pp::AccessorValueField<&fields::getWarpHiddenTime>{fields::kWarpHiddenTime},
        pp::AccessorValueField<&fields::getShabomRandDeg>{fields::kShabomRandDeg},
        pp::AccessorValueField<&fields::getIsDamageLandShabomEnable>{fields::kIsDamageLandShabomEnable},
        pp::AccessorValueField<&fields::getDamageLandFrontNum>{fields::kDamageLandFrontNum},
        pp::AccessorValueField<&fields::getDamageLandBackNum>{fields::kDamageLandBackNum},
        pp::AccessorValueField<&fields::getHalfLifeDamageLand>{fields::kHalfLifeDamageLand},
        pp::AccessorValueField<&fields::getDamageLandFrontNumHalf>{fields::kDamageLandFrontNumHalf},
        pp::AccessorValueField<&fields::getDamageLandBackNumHalf>{fields::kDamageLandBackNumHalf},
        pp::AccessorValueField<&fields::getShabomCreateDig>{fields::kShabomCreateDig},
        pp::AccessorValueField<&fields::getShabomCreateOffsetY>{fields::kShabomCreateOffsetY},
        pp::AccessorValueField<&fields::getShabomCreateOffsetZ>{fields::kShabomCreateOffsetZ},
        pp::AccessorValueField<&fields::getShabomSpinOffsetZ>{fields::kShabomSpinOffsetZ},
        pp::AccessorValueField<&fields::getShabomSpinOffsetY>{fields::kShabomSpinOffsetY},
        pp::AccessorValueField<&fields::getShabomSpinOffsetRandom>{fields::kShabomSpinOffsetRandom},
        pp::AccessorValueField<&fields::getWarpStunConditionTemporaryTime>{fields::kWarpStunConditionTemporaryTime},
        pp::AccessorValueField<&fields::getWeakpointNaviPosOffset>{fields::kWeakpointNaviPosOffset});
}

namespace [[gnu::visibility("hidden")]] BongoBongoHandParamFields {
pp::VisitResult visitBase(BongoBongoHandParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsLeftHand[] = "IsLeftHand";
inline constexpr char kWaitOffset[] = "WaitOffset";
inline constexpr char kWaitOffsetDown[] = "WaitOffsetDown";
inline constexpr char kWaitMoveSpeed[] = "WaitMoveSpeed";
inline constexpr char kPunchSpeedAfter[] = "PunchSpeedAfter";
inline constexpr char kAttackAfterSpeedRate[] = "AttackAfterSpeedRate";
inline constexpr char kDrummingWaitTime[] = "DrummingWaitTime";
inline constexpr char kRushWaitSpeed[] = "RushWaitSpeed";
inline constexpr char kStageRadius[] = "StageRadius";
inline constexpr char kAttackReturnCurverfSt[] = "AttackReturnCurverfSt";
inline constexpr char kPunchAttackReturnCurverfSt[] = "PunchAttackReturnCurverfSt";
inline constexpr char kAttackReturnCurverfStTime[] = "AttackReturnCurverfStTime";
inline constexpr char kAttackReturnCurverfEd[] = "AttackReturnCurverfEd";
inline constexpr char kAttackReturnCurverfEdTime[] = "AttackReturnCurverfEdTime";
inline constexpr char kAttackReturnOffsetY[] = "AttackReturnOffsetY";
inline constexpr char kAttackAfterGroundWaitTime[] = "AttackAfterGroundWaitTime";
inline constexpr char kPunchSpeed[] = "PunchSpeed";
inline constexpr char kPunchSpeedApprochRate[] = "PunchSpeedApprochRate";
inline constexpr char kPunchPreWaitTime[] = "PunchPreWaitTime";
inline constexpr char kPunchOffset[] = "PunchOffset";
inline constexpr char kPunchStartMoveSpeed[] = "PunchStartMoveSpeed";
inline constexpr char kPunchStartMoveApprochRate[] = "PunchStartMoveApprochRate";
inline constexpr char kPunchAttackPosOffset[] = "PunchAttackPosOffset";
inline constexpr char kPunchAttackAfterInvTime[] = "PunchAttackAfterInvTime";
inline constexpr char kPunchOutSideCameraWaitTimeMax[] = "PunchOutSideCameraWaitTimeMax";
inline constexpr char kEasySideCameraWaitTimeMax[] = "EasySideCameraWaitTimeMax";
inline constexpr char kCrushOffsetY[] = "CrushOffsetY";
inline constexpr char kCrushOffsetVec[] = "CrushOffsetVec";
inline constexpr char kCrushMoveSpeed[] = "CrushMoveSpeed";
inline constexpr char kCrushMoveSpeedApprochRate[] = "CrushMoveSpeedApprochRate";
inline constexpr char kCrashPreAttackWaitTime[] = "CrashPreAttackWaitTime";
inline constexpr char kCrashPreAttackSpeed[] = "CrashPreAttackSpeed";
inline constexpr char kCrashPreAttackSpeedApprochRate[] = "CrashPreAttackSpeedApprochRate";
inline constexpr char kCrashEndWaitTime[] = "CrashEndWaitTime";
inline constexpr char kSwipeTargetOffset[] = "SwipeTargetOffset";
inline constexpr char kSwipeTargetOffsetZ[] = "SwipeTargetOffsetZ";
inline constexpr char kSwipeTargetOffsetY[] = "SwipeTargetOffsetY";
inline constexpr char kSwipeMoveSpeed[] = "SwipeMoveSpeed";
inline constexpr char kSwipeMoveSpeedApprochRate[] = "SwipeMoveSpeedApprochRate";
inline constexpr char kSwipePreAttackWaitTime[] = "SwipePreAttackWaitTime";
inline constexpr char kSwipeAttackSpeed[] = "SwipeAttackSpeed";
inline constexpr char kSwipeAttackSpeedApprochRate[] = "SwipeAttackSpeedApprochRate";
inline constexpr char kSwipeAttackDistance[] = "SwipeAttackDistance";
inline constexpr char kSwipeEndWaitTime[] = "SwipeEndWaitTime";
inline constexpr char kSwipePreAttackCameraCheckTime[] = "SwipePreAttackCameraCheckTime";
inline constexpr char kSwipePreAttackCameraAfterWait[] = "SwipePreAttackCameraAfterWait";
inline constexpr char kNigiNigiOffsetY[] = "NigiNigiOffsetY";
inline constexpr char kNigiNigiMoveSpeed[] = "NigiNigiMoveSpeed";
inline constexpr char kNigiNigiMoveSpeedApprochRate[] = "NigiNigiMoveSpeedApprochRate";
inline constexpr char kNigiNigiNearLength[] = "NigiNigiNearLength";
inline constexpr char kNigiNigiAttackOffset[] = "NigiNigiAttackOffset";
inline constexpr char kNigiNigiEndWaitTime[] = "NigiNigiEndWaitTime";
inline constexpr char kNigiNigiSqueezeTime[] = "NigiNigiSqueezeTime";
inline constexpr char kNigiNigiCatchCameraOffset[] = "NigiNigiCatchCameraOffset";
inline constexpr char kNigiNigiCatchCameraRadius[] = "NigiNigiCatchCameraRadius";
inline constexpr char kNigiNigiRidePointSpeed[] = "NigiNigiRidePointSpeed";
inline constexpr char kNigiNigiInvincibleWaitTime[] = "NigiNigiInvincibleWaitTime";
inline constexpr char kCatctOffsetY[] = "CatctOffsetY";
inline constexpr char kCatchMoveSpeed[] = "CatchMoveSpeed";
inline constexpr char kCatchMoveSpeedApprochRate[] = "CatchMoveSpeedApprochRate";
inline constexpr char kCatchNearLength[] = "CatchNearLength";
inline constexpr char kCatchAttackOffset[] = "CatchAttackOffset";
inline constexpr char kCatchEndWaitTime[] = "CatchEndWaitTime";
inline constexpr char kCatchSqueezeTime[] = "CatchSqueezeTime";
inline constexpr char kClapTargetOffsetY[] = "ClapTargetOffsetY";
inline constexpr char kClapTargetOffsetSide[] = "ClapTargetOffsetSide";
inline constexpr char kClapTargetOffsetFront[] = "ClapTargetOffsetFront";
inline constexpr char kClapMoveSpeed[] = "ClapMoveSpeed";
inline constexpr char kClapMoveSpeedApprochRate[] = "ClapMoveSpeedApprochRate";
inline constexpr char kClapAttackSpeed[] = "ClapAttackSpeed";
inline constexpr char kClapAttackApprochRate[] = "ClapAttackApprochRate";
inline constexpr char kClapAttackPreWaitTime[] = "ClapAttackPreWaitTime";
inline constexpr char kClapSandwitchEndTime[] = "ClapSandwitchEndTime";
inline constexpr char kClapLeaveHandSpeed[] = "ClapLeaveHandSpeed";
inline constexpr char kClapLeaveHandSpeedApprochRate[] = "ClapLeaveHandSpeedApprochRate";
inline constexpr char kClapAttackOffset[] = "ClapAttackOffset";
inline constexpr char kClapCatchCameraOffset[] = "ClapCatchCameraOffset";
inline constexpr char kClapCatchCameraRadius[] = "ClapCatchCameraRadius";
inline constexpr char kDamageSlamHight[] = "DamageSlamHight";
inline constexpr char kDamageSlamFloatSpeed[] = "DamageSlamFloatSpeed";
inline constexpr char kDamageSlamFloatSpeedRate[] = "DamageSlamFloatSpeedRate";
inline constexpr char kDamagePreWait[] = "DamagePreWait";
inline constexpr char kDamageAttackSpeed[] = "DamageAttackSpeed";
inline constexpr char kDamageAttackSpeedApprochRate[] = "DamageAttackSpeedApprochRate";
inline constexpr char kDamageEndWaitTime[] = "DamageEndWaitTime";
inline constexpr char kDamageWaitTime[] = "DamageWaitTime";
inline constexpr char kDamgeOffset[] = "DamgeOffset";
inline constexpr char kDamageSmashApprochRate[] = "DamageSmashApprochRate";
inline constexpr char kDamageSmashCurvef[] = "DamageSmashCurvef";
inline constexpr char kFrozenOffset[] = "FrozenOffset";
inline constexpr char kFrozenPunchOffset[] = "FrozenPunchOffset";
inline constexpr char kDamageSmashOffsetPos[] = "DamageSmashOffsetPos";
inline constexpr char kDamageSmashSpeed[] = "DamageSmashSpeed";
inline constexpr char kDamageSmashDownSpeed[] = "DamageSmashDownSpeed";
inline constexpr char kDamageSmashDownApprochRate[] = "DamageSmashDownApprochRate";
inline constexpr char kDamageSmashStopTime[] = "DamageSmashStopTime";
inline constexpr char kThrowOffsetAngle[] = "ThrowOffsetAngle";
inline constexpr char kItemDropBone[] = "ItemDropBone";
inline constexpr char kItemDropOffset[] = "ItemDropOffset";
inline constexpr char kJumpReturnSpeed[] = "JumpReturnSpeed";
inline constexpr char kJumpReturnApprochRate[] = "JumpReturnApprochRate";
inline constexpr char kJumpReturnOffset[] = "JumpReturnOffset";
inline constexpr char kJumpReturnAttackSpeed[] = "JumpReturnAttackSpeed";
inline constexpr char kJumpReturnAttackApprochRate[] = "JumpReturnAttackApprochRate";
inline constexpr char kMinSafeDistance[] = "MinSafeDistance";
inline constexpr char kOutOfStageWaitRandRangeMin[] = "OutOfStageWaitRandRangeMin";
inline constexpr char kOutOfStageWaitRandRange[] = "OutOfStageWaitRandRange";
inline constexpr char kOutOfStageWaitRandRangeMinAfter[] = "OutOfStageWaitRandRangeMinAfter";
inline constexpr char kOutOfStageWaitRandRangeAfter[] = "OutOfStageWaitRandRangeAfter";
inline constexpr char kInvincibleStartTime[] = "InvincibleStartTime";
inline constexpr char kInvincibleEndTime[] = "InvincibleEndTime";
inline constexpr char kIsRerutnDebugDraw[] = "IsRerutnDebugDraw";
inline constexpr char kWaitMoveApprochRate[] = "WaitMoveApprochRate";
inline constexpr char kWaitDelayBB[] = "WaitDelayBB";
inline constexpr char kWaitDelayBBMin[] = "WaitDelayBBMin";
inline constexpr char kLandWaitMoveSpeed[] = "LandWaitMoveSpeed";
inline constexpr char kFrozenReturnWaitSpeed[] = "FrozenReturnWaitSpeed";
inline constexpr char kBowLockOnCameraBoneName[] = "BowLockOnCameraBoneName";
inline constexpr char kBowLockOnCameraOffset[] = "BowLockOnCameraOffset";
inline constexpr char kRetrunRotApproachRate[] = "RetrunRotApproachRate";

bool& getIsLeftHand(BongoBongoHandParam& owner);
sead::Vector3f& getWaitOffset(BongoBongoHandParam& owner);
sead::Vector3f& getWaitOffsetDown(BongoBongoHandParam& owner);
float& getWaitMoveSpeed(BongoBongoHandParam& owner);
float& getPunchSpeedAfter(BongoBongoHandParam& owner);
float& getAttackAfterSpeedRate(BongoBongoHandParam& owner);
float& getDrummingWaitTime(BongoBongoHandParam& owner);
float& getRushWaitSpeed(BongoBongoHandParam& owner);
float& getStageRadius(BongoBongoHandParam& owner);
pp::Curve& getAttackReturnCurverfSt(BongoBongoHandParam& owner);
pp::Curve& getPunchAttackReturnCurverfSt(BongoBongoHandParam& owner);
float& getAttackReturnCurverfStTime(BongoBongoHandParam& owner);
pp::Curve& getAttackReturnCurverfEd(BongoBongoHandParam& owner);
float& getAttackReturnCurverfEdTime(BongoBongoHandParam& owner);
float& getAttackReturnOffsetY(BongoBongoHandParam& owner);
float& getAttackAfterGroundWaitTime(BongoBongoHandParam& owner);
float& getPunchSpeed(BongoBongoHandParam& owner);
float& getPunchSpeedApprochRate(BongoBongoHandParam& owner);
float& getPunchPreWaitTime(BongoBongoHandParam& owner);
sead::Vector3f& getPunchOffset(BongoBongoHandParam& owner);
float& getPunchStartMoveSpeed(BongoBongoHandParam& owner);
float& getPunchStartMoveApprochRate(BongoBongoHandParam& owner);
sead::Vector3f& getPunchAttackPosOffset(BongoBongoHandParam& owner);
float& getPunchAttackAfterInvTime(BongoBongoHandParam& owner);
float& getPunchOutSideCameraWaitTimeMax(BongoBongoHandParam& owner);
float& getEasySideCameraWaitTimeMax(BongoBongoHandParam& owner);
float& getCrushOffsetY(BongoBongoHandParam& owner);
sead::Vector3f& getCrushOffsetVec(BongoBongoHandParam& owner);
float& getCrushMoveSpeed(BongoBongoHandParam& owner);
float& getCrushMoveSpeedApprochRate(BongoBongoHandParam& owner);
float& getCrashPreAttackWaitTime(BongoBongoHandParam& owner);
float& getCrashPreAttackSpeed(BongoBongoHandParam& owner);
float& getCrashPreAttackSpeedApprochRate(BongoBongoHandParam& owner);
float& getCrashEndWaitTime(BongoBongoHandParam& owner);
float& getSwipeTargetOffset(BongoBongoHandParam& owner);
float& getSwipeTargetOffsetZ(BongoBongoHandParam& owner);
float& getSwipeTargetOffsetY(BongoBongoHandParam& owner);
float& getSwipeMoveSpeed(BongoBongoHandParam& owner);
float& getSwipeMoveSpeedApprochRate(BongoBongoHandParam& owner);
float& getSwipePreAttackWaitTime(BongoBongoHandParam& owner);
float& getSwipeAttackSpeed(BongoBongoHandParam& owner);
float& getSwipeAttackSpeedApprochRate(BongoBongoHandParam& owner);
float& getSwipeAttackDistance(BongoBongoHandParam& owner);
float& getSwipeEndWaitTime(BongoBongoHandParam& owner);
float& getSwipePreAttackCameraCheckTime(BongoBongoHandParam& owner);
float& getSwipePreAttackCameraAfterWait(BongoBongoHandParam& owner);
float& getNigiNigiOffsetY(BongoBongoHandParam& owner);
float& getNigiNigiMoveSpeed(BongoBongoHandParam& owner);
float& getNigiNigiMoveSpeedApprochRate(BongoBongoHandParam& owner);
float& getNigiNigiNearLength(BongoBongoHandParam& owner);
sead::Vector3f& getNigiNigiAttackOffset(BongoBongoHandParam& owner);
float& getNigiNigiEndWaitTime(BongoBongoHandParam& owner);
float& getNigiNigiSqueezeTime(BongoBongoHandParam& owner);
sead::Vector3f& getNigiNigiCatchCameraOffset(BongoBongoHandParam& owner);
float& getNigiNigiCatchCameraRadius(BongoBongoHandParam& owner);
float& getNigiNigiRidePointSpeed(BongoBongoHandParam& owner);
float& getNigiNigiInvincibleWaitTime(BongoBongoHandParam& owner);
float& getCatctOffsetY(BongoBongoHandParam& owner);
float& getCatchMoveSpeed(BongoBongoHandParam& owner);
float& getCatchMoveSpeedApprochRate(BongoBongoHandParam& owner);
float& getCatchNearLength(BongoBongoHandParam& owner);
sead::Vector3f& getCatchAttackOffset(BongoBongoHandParam& owner);
float& getCatchEndWaitTime(BongoBongoHandParam& owner);
float& getCatchSqueezeTime(BongoBongoHandParam& owner);
float& getClapTargetOffsetY(BongoBongoHandParam& owner);
float& getClapTargetOffsetSide(BongoBongoHandParam& owner);
float& getClapTargetOffsetFront(BongoBongoHandParam& owner);
float& getClapMoveSpeed(BongoBongoHandParam& owner);
float& getClapMoveSpeedApprochRate(BongoBongoHandParam& owner);
float& getClapAttackSpeed(BongoBongoHandParam& owner);
float& getClapAttackApprochRate(BongoBongoHandParam& owner);
float& getClapAttackPreWaitTime(BongoBongoHandParam& owner);
float& getClapSandwitchEndTime(BongoBongoHandParam& owner);
float& getClapLeaveHandSpeed(BongoBongoHandParam& owner);
float& getClapLeaveHandSpeedApprochRate(BongoBongoHandParam& owner);
float& getClapAttackOffset(BongoBongoHandParam& owner);
sead::Vector3f& getClapCatchCameraOffset(BongoBongoHandParam& owner);
float& getClapCatchCameraRadius(BongoBongoHandParam& owner);
float& getDamageSlamHight(BongoBongoHandParam& owner);
float& getDamageSlamFloatSpeed(BongoBongoHandParam& owner);
float& getDamageSlamFloatSpeedRate(BongoBongoHandParam& owner);
float& getDamagePreWait(BongoBongoHandParam& owner);
float& getDamageAttackSpeed(BongoBongoHandParam& owner);
float& getDamageAttackSpeedApprochRate(BongoBongoHandParam& owner);
float& getDamageEndWaitTime(BongoBongoHandParam& owner);
float& getDamageWaitTime(BongoBongoHandParam& owner);
sead::Vector3f& getDamgeOffset(BongoBongoHandParam& owner);
float& getDamageSmashApprochRate(BongoBongoHandParam& owner);
pp::Curve& getDamageSmashCurvef(BongoBongoHandParam& owner);
sead::Vector3f& getFrozenOffset(BongoBongoHandParam& owner);
sead::Vector3f& getFrozenPunchOffset(BongoBongoHandParam& owner);
sead::Vector3f& getDamageSmashOffsetPos(BongoBongoHandParam& owner);
float& getDamageSmashSpeed(BongoBongoHandParam& owner);
float& getDamageSmashDownSpeed(BongoBongoHandParam& owner);
float& getDamageSmashDownApprochRate(BongoBongoHandParam& owner);
float& getDamageSmashStopTime(BongoBongoHandParam& owner);
float& getThrowOffsetAngle(BongoBongoHandParam& owner);
sead::SafeString& getItemDropBone(BongoBongoHandParam& owner);
sead::Vector3f& getItemDropOffset(BongoBongoHandParam& owner);
float& getJumpReturnSpeed(BongoBongoHandParam& owner);
float& getJumpReturnApprochRate(BongoBongoHandParam& owner);
sead::Vector3f& getJumpReturnOffset(BongoBongoHandParam& owner);
float& getJumpReturnAttackSpeed(BongoBongoHandParam& owner);
float& getJumpReturnAttackApprochRate(BongoBongoHandParam& owner);
float& getMinSafeDistance(BongoBongoHandParam& owner);
float& getOutOfStageWaitRandRangeMin(BongoBongoHandParam& owner);
float& getOutOfStageWaitRandRange(BongoBongoHandParam& owner);
float& getOutOfStageWaitRandRangeMinAfter(BongoBongoHandParam& owner);
float& getOutOfStageWaitRandRangeAfter(BongoBongoHandParam& owner);
float& getInvincibleStartTime(BongoBongoHandParam& owner);
float& getInvincibleEndTime(BongoBongoHandParam& owner);
bool& getIsRerutnDebugDraw(BongoBongoHandParam& owner);
float& getWaitMoveApprochRate(BongoBongoHandParam& owner);
float& getWaitDelayBB(BongoBongoHandParam& owner);
float& getWaitDelayBBMin(BongoBongoHandParam& owner);
float& getLandWaitMoveSpeed(BongoBongoHandParam& owner);
float& getFrozenReturnWaitSpeed(BongoBongoHandParam& owner);
sead::SafeString& getBowLockOnCameraBoneName(BongoBongoHandParam& owner);
sead::Vector3f& getBowLockOnCameraOffset(BongoBongoHandParam& owner);
float& getRetrunRotApproachRate(BongoBongoHandParam& owner);
}  // namespace BongoBongoHandParamFields

pp::VisitResult visitValues(BongoBongoHandParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BongoBongoHandParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsLeftHand>{fields::kIsLeftHand},
        pp::AccessorValueField<&fields::getWaitOffset>{fields::kWaitOffset},
        pp::AccessorValueField<&fields::getWaitOffsetDown>{fields::kWaitOffsetDown},
        pp::AccessorValueField<&fields::getWaitMoveSpeed>{fields::kWaitMoveSpeed},
        pp::AccessorValueField<&fields::getPunchSpeedAfter>{fields::kPunchSpeedAfter},
        pp::AccessorValueField<&fields::getAttackAfterSpeedRate>{fields::kAttackAfterSpeedRate},
        pp::AccessorValueField<&fields::getDrummingWaitTime>{fields::kDrummingWaitTime},
        pp::AccessorValueField<&fields::getRushWaitSpeed>{fields::kRushWaitSpeed},
        pp::AccessorValueField<&fields::getStageRadius>{fields::kStageRadius},
        pp::AccessorValueField<&fields::getAttackReturnCurverfSt>{fields::kAttackReturnCurverfSt},
        pp::AccessorValueField<&fields::getPunchAttackReturnCurverfSt>{fields::kPunchAttackReturnCurverfSt},
        pp::AccessorValueField<&fields::getAttackReturnCurverfStTime>{fields::kAttackReturnCurverfStTime},
        pp::AccessorValueField<&fields::getAttackReturnCurverfEd>{fields::kAttackReturnCurverfEd},
        pp::AccessorValueField<&fields::getAttackReturnCurverfEdTime>{fields::kAttackReturnCurverfEdTime},
        pp::AccessorValueField<&fields::getAttackReturnOffsetY>{fields::kAttackReturnOffsetY},
        pp::AccessorValueField<&fields::getAttackAfterGroundWaitTime>{fields::kAttackAfterGroundWaitTime},
        pp::AccessorValueField<&fields::getPunchSpeed>{fields::kPunchSpeed},
        pp::AccessorValueField<&fields::getPunchSpeedApprochRate>{fields::kPunchSpeedApprochRate},
        pp::AccessorValueField<&fields::getPunchPreWaitTime>{fields::kPunchPreWaitTime},
        pp::AccessorValueField<&fields::getPunchOffset>{fields::kPunchOffset},
        pp::AccessorValueField<&fields::getPunchStartMoveSpeed>{fields::kPunchStartMoveSpeed},
        pp::AccessorValueField<&fields::getPunchStartMoveApprochRate>{fields::kPunchStartMoveApprochRate},
        pp::AccessorValueField<&fields::getPunchAttackPosOffset>{fields::kPunchAttackPosOffset},
        pp::AccessorValueField<&fields::getPunchAttackAfterInvTime>{fields::kPunchAttackAfterInvTime},
        pp::AccessorValueField<&fields::getPunchOutSideCameraWaitTimeMax>{fields::kPunchOutSideCameraWaitTimeMax},
        pp::AccessorValueField<&fields::getEasySideCameraWaitTimeMax>{fields::kEasySideCameraWaitTimeMax},
        pp::AccessorValueField<&fields::getCrushOffsetY>{fields::kCrushOffsetY},
        pp::AccessorValueField<&fields::getCrushOffsetVec>{fields::kCrushOffsetVec},
        pp::AccessorValueField<&fields::getCrushMoveSpeed>{fields::kCrushMoveSpeed},
        pp::AccessorValueField<&fields::getCrushMoveSpeedApprochRate>{fields::kCrushMoveSpeedApprochRate},
        pp::AccessorValueField<&fields::getCrashPreAttackWaitTime>{fields::kCrashPreAttackWaitTime},
        pp::AccessorValueField<&fields::getCrashPreAttackSpeed>{fields::kCrashPreAttackSpeed},
        pp::AccessorValueField<&fields::getCrashPreAttackSpeedApprochRate>{fields::kCrashPreAttackSpeedApprochRate},
        pp::AccessorValueField<&fields::getCrashEndWaitTime>{fields::kCrashEndWaitTime},
        pp::AccessorValueField<&fields::getSwipeTargetOffset>{fields::kSwipeTargetOffset},
        pp::AccessorValueField<&fields::getSwipeTargetOffsetZ>{fields::kSwipeTargetOffsetZ},
        pp::AccessorValueField<&fields::getSwipeTargetOffsetY>{fields::kSwipeTargetOffsetY},
        pp::AccessorValueField<&fields::getSwipeMoveSpeed>{fields::kSwipeMoveSpeed},
        pp::AccessorValueField<&fields::getSwipeMoveSpeedApprochRate>{fields::kSwipeMoveSpeedApprochRate},
        pp::AccessorValueField<&fields::getSwipePreAttackWaitTime>{fields::kSwipePreAttackWaitTime},
        pp::AccessorValueField<&fields::getSwipeAttackSpeed>{fields::kSwipeAttackSpeed},
        pp::AccessorValueField<&fields::getSwipeAttackSpeedApprochRate>{fields::kSwipeAttackSpeedApprochRate},
        pp::AccessorValueField<&fields::getSwipeAttackDistance>{fields::kSwipeAttackDistance},
        pp::AccessorValueField<&fields::getSwipeEndWaitTime>{fields::kSwipeEndWaitTime},
        pp::AccessorValueField<&fields::getSwipePreAttackCameraCheckTime>{fields::kSwipePreAttackCameraCheckTime},
        pp::AccessorValueField<&fields::getSwipePreAttackCameraAfterWait>{fields::kSwipePreAttackCameraAfterWait},
        pp::AccessorValueField<&fields::getNigiNigiOffsetY>{fields::kNigiNigiOffsetY},
        pp::AccessorValueField<&fields::getNigiNigiMoveSpeed>{fields::kNigiNigiMoveSpeed},
        pp::AccessorValueField<&fields::getNigiNigiMoveSpeedApprochRate>{fields::kNigiNigiMoveSpeedApprochRate},
        pp::AccessorValueField<&fields::getNigiNigiNearLength>{fields::kNigiNigiNearLength},
        pp::AccessorValueField<&fields::getNigiNigiAttackOffset>{fields::kNigiNigiAttackOffset},
        pp::AccessorValueField<&fields::getNigiNigiEndWaitTime>{fields::kNigiNigiEndWaitTime},
        pp::AccessorValueField<&fields::getNigiNigiSqueezeTime>{fields::kNigiNigiSqueezeTime},
        pp::AccessorValueField<&fields::getNigiNigiCatchCameraOffset>{fields::kNigiNigiCatchCameraOffset},
        pp::AccessorValueField<&fields::getNigiNigiCatchCameraRadius>{fields::kNigiNigiCatchCameraRadius},
        pp::AccessorValueField<&fields::getNigiNigiRidePointSpeed>{fields::kNigiNigiRidePointSpeed},
        pp::AccessorValueField<&fields::getNigiNigiInvincibleWaitTime>{fields::kNigiNigiInvincibleWaitTime},
        pp::AccessorValueField<&fields::getCatctOffsetY>{fields::kCatctOffsetY},
        pp::AccessorValueField<&fields::getCatchMoveSpeed>{fields::kCatchMoveSpeed},
        pp::AccessorValueField<&fields::getCatchMoveSpeedApprochRate>{fields::kCatchMoveSpeedApprochRate},
        pp::AccessorValueField<&fields::getCatchNearLength>{fields::kCatchNearLength},
        pp::AccessorValueField<&fields::getCatchAttackOffset>{fields::kCatchAttackOffset},
        pp::AccessorValueField<&fields::getCatchEndWaitTime>{fields::kCatchEndWaitTime},
        pp::AccessorValueField<&fields::getCatchSqueezeTime>{fields::kCatchSqueezeTime},
        pp::AccessorValueField<&fields::getClapTargetOffsetY>{fields::kClapTargetOffsetY},
        pp::AccessorValueField<&fields::getClapTargetOffsetSide>{fields::kClapTargetOffsetSide},
        pp::AccessorValueField<&fields::getClapTargetOffsetFront>{fields::kClapTargetOffsetFront},
        pp::AccessorValueField<&fields::getClapMoveSpeed>{fields::kClapMoveSpeed},
        pp::AccessorValueField<&fields::getClapMoveSpeedApprochRate>{fields::kClapMoveSpeedApprochRate},
        pp::AccessorValueField<&fields::getClapAttackSpeed>{fields::kClapAttackSpeed},
        pp::AccessorValueField<&fields::getClapAttackApprochRate>{fields::kClapAttackApprochRate},
        pp::AccessorValueField<&fields::getClapAttackPreWaitTime>{fields::kClapAttackPreWaitTime},
        pp::AccessorValueField<&fields::getClapSandwitchEndTime>{fields::kClapSandwitchEndTime},
        pp::AccessorValueField<&fields::getClapLeaveHandSpeed>{fields::kClapLeaveHandSpeed},
        pp::AccessorValueField<&fields::getClapLeaveHandSpeedApprochRate>{fields::kClapLeaveHandSpeedApprochRate},
        pp::AccessorValueField<&fields::getClapAttackOffset>{fields::kClapAttackOffset},
        pp::AccessorValueField<&fields::getClapCatchCameraOffset>{fields::kClapCatchCameraOffset},
        pp::AccessorValueField<&fields::getClapCatchCameraRadius>{fields::kClapCatchCameraRadius},
        pp::AccessorValueField<&fields::getDamageSlamHight>{fields::kDamageSlamHight},
        pp::AccessorValueField<&fields::getDamageSlamFloatSpeed>{fields::kDamageSlamFloatSpeed},
        pp::AccessorValueField<&fields::getDamageSlamFloatSpeedRate>{fields::kDamageSlamFloatSpeedRate},
        pp::AccessorValueField<&fields::getDamagePreWait>{fields::kDamagePreWait},
        pp::AccessorValueField<&fields::getDamageAttackSpeed>{fields::kDamageAttackSpeed},
        pp::AccessorValueField<&fields::getDamageAttackSpeedApprochRate>{fields::kDamageAttackSpeedApprochRate},
        pp::AccessorValueField<&fields::getDamageEndWaitTime>{fields::kDamageEndWaitTime},
        pp::AccessorValueField<&fields::getDamageWaitTime>{fields::kDamageWaitTime},
        pp::AccessorValueField<&fields::getDamgeOffset>{fields::kDamgeOffset},
        pp::AccessorValueField<&fields::getDamageSmashApprochRate>{fields::kDamageSmashApprochRate},
        pp::AccessorValueField<&fields::getDamageSmashCurvef>{fields::kDamageSmashCurvef},
        pp::AccessorValueField<&fields::getFrozenOffset>{fields::kFrozenOffset},
        pp::AccessorValueField<&fields::getFrozenPunchOffset>{fields::kFrozenPunchOffset},
        pp::AccessorValueField<&fields::getDamageSmashOffsetPos>{fields::kDamageSmashOffsetPos},
        pp::AccessorValueField<&fields::getDamageSmashSpeed>{fields::kDamageSmashSpeed},
        pp::AccessorValueField<&fields::getDamageSmashDownSpeed>{fields::kDamageSmashDownSpeed},
        pp::AccessorValueField<&fields::getDamageSmashDownApprochRate>{fields::kDamageSmashDownApprochRate},
        pp::AccessorValueField<&fields::getDamageSmashStopTime>{fields::kDamageSmashStopTime},
        pp::AccessorValueField<&fields::getThrowOffsetAngle>{fields::kThrowOffsetAngle},
        pp::AccessorValueField<&fields::getItemDropBone>{fields::kItemDropBone},
        pp::AccessorValueField<&fields::getItemDropOffset>{fields::kItemDropOffset},
        pp::AccessorValueField<&fields::getJumpReturnSpeed>{fields::kJumpReturnSpeed},
        pp::AccessorValueField<&fields::getJumpReturnApprochRate>{fields::kJumpReturnApprochRate},
        pp::AccessorValueField<&fields::getJumpReturnOffset>{fields::kJumpReturnOffset},
        pp::AccessorValueField<&fields::getJumpReturnAttackSpeed>{fields::kJumpReturnAttackSpeed},
        pp::AccessorValueField<&fields::getJumpReturnAttackApprochRate>{fields::kJumpReturnAttackApprochRate},
        pp::AccessorValueField<&fields::getMinSafeDistance>{fields::kMinSafeDistance},
        pp::AccessorValueField<&fields::getOutOfStageWaitRandRangeMin>{fields::kOutOfStageWaitRandRangeMin},
        pp::AccessorValueField<&fields::getOutOfStageWaitRandRange>{fields::kOutOfStageWaitRandRange},
        pp::AccessorValueField<&fields::getOutOfStageWaitRandRangeMinAfter>{fields::kOutOfStageWaitRandRangeMinAfter},
        pp::AccessorValueField<&fields::getOutOfStageWaitRandRangeAfter>{fields::kOutOfStageWaitRandRangeAfter},
        pp::AccessorValueField<&fields::getInvincibleStartTime>{fields::kInvincibleStartTime},
        pp::AccessorValueField<&fields::getInvincibleEndTime>{fields::kInvincibleEndTime},
        pp::AccessorValueField<&fields::getIsRerutnDebugDraw>{fields::kIsRerutnDebugDraw},
        pp::AccessorValueField<&fields::getWaitMoveApprochRate>{fields::kWaitMoveApprochRate},
        pp::AccessorValueField<&fields::getWaitDelayBB>{fields::kWaitDelayBB},
        pp::AccessorValueField<&fields::getWaitDelayBBMin>{fields::kWaitDelayBBMin},
        pp::AccessorValueField<&fields::getLandWaitMoveSpeed>{fields::kLandWaitMoveSpeed},
        pp::AccessorValueField<&fields::getFrozenReturnWaitSpeed>{fields::kFrozenReturnWaitSpeed},
        pp::AccessorValueField<&fields::getBowLockOnCameraBoneName>{fields::kBowLockOnCameraBoneName},
        pp::AccessorValueField<&fields::getBowLockOnCameraOffset>{fields::kBowLockOnCameraOffset},
        pp::AccessorValueField<&fields::getRetrunRotApproachRate>{fields::kRetrunRotApproachRate});
}

namespace [[gnu::visibility("hidden")]] BongoBongoParamFields {
pp::VisitResult visitBase(BongoBongoParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kWaitMoveSpeed[] = "WaitMoveSpeed";
inline constexpr char kWaitMoveApprochRate[] = "WaitMoveApprochRate";
inline constexpr char kWaitMoveAngle[] = "WaitMoveAngle";
inline constexpr char kWaitMoveLength[] = "WaitMoveLength";
inline constexpr char kWaitMoveRadius[] = "WaitMoveRadius";
inline constexpr char kWaitWaitTime[] = "WaitWaitTime";
inline constexpr char kHideMoveMinHight[] = "HideMoveMinHight";
inline constexpr char kHideMoveMaxHight[] = "HideMoveMaxHight";
inline constexpr char kHideMoveEndWait[] = "HideMoveEndWait";
inline constexpr char kHideMoveSpeed[] = "HideMoveSpeed";
inline constexpr char kHideMoveSpeedY[] = "HideMoveSpeedY";
inline constexpr char kRushAttackDownSpeed[] = "RushAttackDownSpeed";
inline constexpr char kRushAttackSpeed[] = "RushAttackSpeed";
inline constexpr char kRushAttackSpeedApprochRate[] = "RushAttackSpeedApprochRate";
inline constexpr char kRushAttackReturnSpeed[] = "RushAttackReturnSpeed";
inline constexpr char kRushAttackReturnApprochRate[] = "RushAttackReturnApprochRate";
inline constexpr char kRushAttackPreWaitTime[] = "RushAttackPreWaitTime";
inline constexpr char kRushEndWaitTime[] = "RushEndWaitTime";
inline constexpr char kRushOffsetY[] = "RushOffsetY";
inline constexpr char kCounterWaitTime[] = "CounterWaitTime";
inline constexpr char kCounterPreWaitTime[] = "CounterPreWaitTime";
inline constexpr char kDamageStageRadius[] = "DamageStageRadius";
inline constexpr char kDamageStageMoveSpeed[] = "DamageStageMoveSpeed";
inline constexpr char kRushInCameraWaitTime[] = "RushInCameraWaitTime";
inline constexpr char kRushInCameraTimeOut[] = "RushInCameraTimeOut";
inline constexpr char kRushimeOutWaitTime[] = "RushimeOutWaitTime";
inline constexpr char kRushInCameraMaxSpeed[] = "RushInCameraMaxSpeed";
inline constexpr char kCounterPunchWeight[] = "CounterPunchWeight";
inline constexpr char kCounterCrushWeight[] = "CounterCrushWeight";
inline constexpr char kCounterAddWeigh[] = "CounterAddWeigh";
inline constexpr char kCounterMaxCheapCount[] = "CounterMaxCheapCount";
inline constexpr char kDamageFadeOutFrame[] = "DamageFadeOutFrame";
inline constexpr char kDamageFadeAppearFrame[] = "DamageFadeAppearFrame";
inline constexpr char kEasyRushInCameraWaitTime[] = "EasyRushInCameraWaitTime";
inline constexpr char kEasyRushInCameraTimeOut[] = "EasyRushInCameraTimeOut";
inline constexpr char kEasyRushimeOutWaitTime[] = "EasyRushimeOutWaitTime";
inline constexpr char kEasyRushInCameraMaxSpeed[] = "EasyRushInCameraMaxSpeed";
inline constexpr char kBombLength[] = "BombLength";
inline constexpr char kChargeAttackLength[] = "ChargeAttackLength";

float& getWaitMoveSpeed(BongoBongoParam& owner);
float& getWaitMoveApprochRate(BongoBongoParam& owner);
float& getWaitMoveAngle(BongoBongoParam& owner);
float& getWaitMoveLength(BongoBongoParam& owner);
float& getWaitMoveRadius(BongoBongoParam& owner);
float& getWaitWaitTime(BongoBongoParam& owner);
float& getHideMoveMinHight(BongoBongoParam& owner);
float& getHideMoveMaxHight(BongoBongoParam& owner);
float& getHideMoveEndWait(BongoBongoParam& owner);
float& getHideMoveSpeed(BongoBongoParam& owner);
float& getHideMoveSpeedY(BongoBongoParam& owner);
float& getRushAttackDownSpeed(BongoBongoParam& owner);
float& getRushAttackSpeed(BongoBongoParam& owner);
float& getRushAttackSpeedApprochRate(BongoBongoParam& owner);
float& getRushAttackReturnSpeed(BongoBongoParam& owner);
float& getRushAttackReturnApprochRate(BongoBongoParam& owner);
float& getRushAttackPreWaitTime(BongoBongoParam& owner);
float& getRushEndWaitTime(BongoBongoParam& owner);
float& getRushOffsetY(BongoBongoParam& owner);
float& getCounterWaitTime(BongoBongoParam& owner);
float& getCounterPreWaitTime(BongoBongoParam& owner);
float& getDamageStageRadius(BongoBongoParam& owner);
float& getDamageStageMoveSpeed(BongoBongoParam& owner);
float& getRushInCameraWaitTime(BongoBongoParam& owner);
float& getRushInCameraTimeOut(BongoBongoParam& owner);
float& getRushimeOutWaitTime(BongoBongoParam& owner);
float& getRushInCameraMaxSpeed(BongoBongoParam& owner);
float& getCounterPunchWeight(BongoBongoParam& owner);
float& getCounterCrushWeight(BongoBongoParam& owner);
float& getCounterAddWeigh(BongoBongoParam& owner);
int& getCounterMaxCheapCount(BongoBongoParam& owner);
float& getDamageFadeOutFrame(BongoBongoParam& owner);
float& getDamageFadeAppearFrame(BongoBongoParam& owner);
float& getEasyRushInCameraWaitTime(BongoBongoParam& owner);
float& getEasyRushInCameraTimeOut(BongoBongoParam& owner);
float& getEasyRushimeOutWaitTime(BongoBongoParam& owner);
float& getEasyRushInCameraMaxSpeed(BongoBongoParam& owner);
float& getBombLength(BongoBongoParam& owner);
float& getChargeAttackLength(BongoBongoParam& owner);
}  // namespace BongoBongoParamFields

pp::VisitResult visitValues(BongoBongoParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BongoBongoParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWaitMoveSpeed>{fields::kWaitMoveSpeed},
        pp::AccessorValueField<&fields::getWaitMoveApprochRate>{fields::kWaitMoveApprochRate},
        pp::AccessorValueField<&fields::getWaitMoveAngle>{fields::kWaitMoveAngle},
        pp::AccessorValueField<&fields::getWaitMoveLength>{fields::kWaitMoveLength},
        pp::AccessorValueField<&fields::getWaitMoveRadius>{fields::kWaitMoveRadius},
        pp::AccessorValueField<&fields::getWaitWaitTime>{fields::kWaitWaitTime},
        pp::AccessorValueField<&fields::getHideMoveMinHight>{fields::kHideMoveMinHight},
        pp::AccessorValueField<&fields::getHideMoveMaxHight>{fields::kHideMoveMaxHight},
        pp::AccessorValueField<&fields::getHideMoveEndWait>{fields::kHideMoveEndWait},
        pp::AccessorValueField<&fields::getHideMoveSpeed>{fields::kHideMoveSpeed},
        pp::AccessorValueField<&fields::getHideMoveSpeedY>{fields::kHideMoveSpeedY},
        pp::AccessorValueField<&fields::getRushAttackDownSpeed>{fields::kRushAttackDownSpeed},
        pp::AccessorValueField<&fields::getRushAttackSpeed>{fields::kRushAttackSpeed},
        pp::AccessorValueField<&fields::getRushAttackSpeedApprochRate>{fields::kRushAttackSpeedApprochRate},
        pp::AccessorValueField<&fields::getRushAttackReturnSpeed>{fields::kRushAttackReturnSpeed},
        pp::AccessorValueField<&fields::getRushAttackReturnApprochRate>{fields::kRushAttackReturnApprochRate},
        pp::AccessorValueField<&fields::getRushAttackPreWaitTime>{fields::kRushAttackPreWaitTime},
        pp::AccessorValueField<&fields::getRushEndWaitTime>{fields::kRushEndWaitTime},
        pp::AccessorValueField<&fields::getRushOffsetY>{fields::kRushOffsetY},
        pp::AccessorValueField<&fields::getCounterWaitTime>{fields::kCounterWaitTime},
        pp::AccessorValueField<&fields::getCounterPreWaitTime>{fields::kCounterPreWaitTime},
        pp::AccessorValueField<&fields::getDamageStageRadius>{fields::kDamageStageRadius},
        pp::AccessorValueField<&fields::getDamageStageMoveSpeed>{fields::kDamageStageMoveSpeed},
        pp::AccessorValueField<&fields::getRushInCameraWaitTime>{fields::kRushInCameraWaitTime},
        pp::AccessorValueField<&fields::getRushInCameraTimeOut>{fields::kRushInCameraTimeOut},
        pp::AccessorValueField<&fields::getRushimeOutWaitTime>{fields::kRushimeOutWaitTime},
        pp::AccessorValueField<&fields::getRushInCameraMaxSpeed>{fields::kRushInCameraMaxSpeed},
        pp::AccessorValueField<&fields::getCounterPunchWeight>{fields::kCounterPunchWeight},
        pp::AccessorValueField<&fields::getCounterCrushWeight>{fields::kCounterCrushWeight},
        pp::AccessorValueField<&fields::getCounterAddWeigh>{fields::kCounterAddWeigh},
        pp::AccessorValueField<&fields::getCounterMaxCheapCount>{fields::kCounterMaxCheapCount},
        pp::AccessorValueField<&fields::getDamageFadeOutFrame>{fields::kDamageFadeOutFrame},
        pp::AccessorValueField<&fields::getDamageFadeAppearFrame>{fields::kDamageFadeAppearFrame},
        pp::AccessorValueField<&fields::getEasyRushInCameraWaitTime>{fields::kEasyRushInCameraWaitTime},
        pp::AccessorValueField<&fields::getEasyRushInCameraTimeOut>{fields::kEasyRushInCameraTimeOut},
        pp::AccessorValueField<&fields::getEasyRushimeOutWaitTime>{fields::kEasyRushimeOutWaitTime},
        pp::AccessorValueField<&fields::getEasyRushInCameraMaxSpeed>{fields::kEasyRushInCameraMaxSpeed},
        pp::AccessorValueField<&fields::getBombLength>{fields::kBombLength},
        pp::AccessorValueField<&fields::getChargeAttackLength>{fields::kChargeAttackLength});
}

namespace [[gnu::visibility("hidden")]] DarkLinkParamFields {
pp::VisitResult visitBase(DarkLinkParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kChargeFrameForBasicAttack[] = "ChargeFrameForBasicAttack";
inline constexpr char kDesiredBackFlipHeight[] = "DesiredBackFlipHeight";
inline constexpr char kOnSwordTargetPosOffset[] = "OnSwordTargetPosOffset";
inline constexpr char kBerserkModeStartLifeRate[] = "BerserkModeStartLifeRate";
inline constexpr char kHideOffsetDist[] = "HideOffsetDist";
inline constexpr char kOnSwordFrame[] = "OnSwordFrame";
inline constexpr char kChargeFrameForChargeAttacl[] = "ChargeFrameForChargeAttacl";
inline constexpr char kChargeKeepDist[] = "ChargeKeepDist";
inline constexpr char kBeserkSignFrame[] = "BeserkSignFrame";
inline constexpr char kBeserkAppearFrame[] = "BeserkAppearFrame";
inline constexpr char kBerserkIntervalFrame[] = "BerserkIntervalFrame";
inline constexpr char kBattleStartDistXZ[] = "BattleStartDistXZ";
inline constexpr char kDamageReactionLoopFrame[] = "DamageReactionLoopFrame";
inline constexpr char kReactionGuardContinueFrame[] = "ReactionGuardContinueFrame";
inline constexpr char kReactionNotGuardContinueFrame[] = "ReactionNotGuardContinueFrame";
inline constexpr char kRangeRunDist[] = "RangeRunDist";
inline constexpr char kRangeLockOnWaitDist[] = "RangeLockOnWaitDist";
inline constexpr char kRangeAttackActionStartDist[] = "RangeAttackActionStartDist";
inline constexpr char kRangeWithDrawDist[] = "RangeWithDrawDist";
inline constexpr char kMiddleRangeActionStartFrame[] = "MiddleRangeActionStartFrame";
inline constexpr char kBerserkTargetDist[] = "BerserkTargetDist";
inline constexpr char kLifeSyncCurve[] = "LifeSyncCurve";
inline constexpr char kBerserkWarpTargetMoveSpeed[] = "BerserkWarpTargetMoveSpeed";
inline constexpr char kBattleStartDistXZAtPlayerAttack[] = "BattleStartDistXZAtPlayerAttack";
inline constexpr char kRideJumpDesiredTotalTime[] = "RideJumpDesiredTotalTime";
inline constexpr char kEffectLocatorInitVelocity[] = "EffectLocatorInitVelocity";
inline constexpr char kPreBerserkFadeOutFrame[] = "PreBerserkFadeOutFrame";
inline constexpr char kPreBerserkContinueFrame[] = "PreBerserkContinueFrame";
inline constexpr char kPeriodicSpaceCheckIntervalFrame[] = "PeriodicSpaceCheckIntervalFrame";
inline constexpr char kPeriodicSpaceCheckLOSDistance[] = "PeriodicSpaceCheckLOSDistance";
inline constexpr char kPeriodicSpaceCheckBackCloseDist[] = "PeriodicSpaceCheckBackCloseDist";
inline constexpr char kPeriodicSpaceRightLeftCloseDist[] = "PeriodicSpaceRightLeftCloseDist";
inline constexpr char kDeathLandingFadeOutDelayFrame[] = "DeathLandingFadeOutDelayFrame";
inline constexpr char kDeathFadeOutFrame[] = "DeathFadeOutFrame";
inline constexpr char kFadeInFrameAtStartBerserk[] = "FadeInFrameAtStartBerserk";
inline constexpr char kDamageReactionFrameAtBerserk[] = "DamageReactionFrameAtBerserk";

float& getChargeFrameForBasicAttack(DarkLinkParam& owner);
float& getDesiredBackFlipHeight(DarkLinkParam& owner);
sead::Vector3f& getOnSwordTargetPosOffset(DarkLinkParam& owner);
float& getBerserkModeStartLifeRate(DarkLinkParam& owner);
float& getHideOffsetDist(DarkLinkParam& owner);
float& getOnSwordFrame(DarkLinkParam& owner);
float& getChargeFrameForChargeAttacl(DarkLinkParam& owner);
float& getChargeKeepDist(DarkLinkParam& owner);
float& getBeserkSignFrame(DarkLinkParam& owner);
float& getBeserkAppearFrame(DarkLinkParam& owner);
float& getBerserkIntervalFrame(DarkLinkParam& owner);
float& getBattleStartDistXZ(DarkLinkParam& owner);
float& getDamageReactionLoopFrame(DarkLinkParam& owner);
float& getReactionGuardContinueFrame(DarkLinkParam& owner);
float& getReactionNotGuardContinueFrame(DarkLinkParam& owner);
float& getRangeRunDist(DarkLinkParam& owner);
float& getRangeLockOnWaitDist(DarkLinkParam& owner);
float& getRangeAttackActionStartDist(DarkLinkParam& owner);
float& getRangeWithDrawDist(DarkLinkParam& owner);
float& getMiddleRangeActionStartFrame(DarkLinkParam& owner);
float& getBerserkTargetDist(DarkLinkParam& owner);
pp::Curve& getLifeSyncCurve(DarkLinkParam& owner);
float& getBerserkWarpTargetMoveSpeed(DarkLinkParam& owner);
float& getBattleStartDistXZAtPlayerAttack(DarkLinkParam& owner);
float& getRideJumpDesiredTotalTime(DarkLinkParam& owner);
sead::Vector3f& getEffectLocatorInitVelocity(DarkLinkParam& owner);
int& getPreBerserkFadeOutFrame(DarkLinkParam& owner);
float& getPreBerserkContinueFrame(DarkLinkParam& owner);
float& getPeriodicSpaceCheckIntervalFrame(DarkLinkParam& owner);
float& getPeriodicSpaceCheckLOSDistance(DarkLinkParam& owner);
float& getPeriodicSpaceCheckBackCloseDist(DarkLinkParam& owner);
float& getPeriodicSpaceRightLeftCloseDist(DarkLinkParam& owner);
float& getDeathLandingFadeOutDelayFrame(DarkLinkParam& owner);
float& getDeathFadeOutFrame(DarkLinkParam& owner);
int& getFadeInFrameAtStartBerserk(DarkLinkParam& owner);
float& getDamageReactionFrameAtBerserk(DarkLinkParam& owner);
}  // namespace DarkLinkParamFields

pp::VisitResult visitValues(DarkLinkParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DarkLinkParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getChargeFrameForBasicAttack>{fields::kChargeFrameForBasicAttack},
        pp::AccessorValueField<&fields::getDesiredBackFlipHeight>{fields::kDesiredBackFlipHeight},
        pp::AccessorValueField<&fields::getOnSwordTargetPosOffset>{fields::kOnSwordTargetPosOffset},
        pp::AccessorValueField<&fields::getBerserkModeStartLifeRate>{fields::kBerserkModeStartLifeRate},
        pp::AccessorValueField<&fields::getHideOffsetDist>{fields::kHideOffsetDist},
        pp::AccessorValueField<&fields::getOnSwordFrame>{fields::kOnSwordFrame},
        pp::AccessorValueField<&fields::getChargeFrameForChargeAttacl>{fields::kChargeFrameForChargeAttacl},
        pp::AccessorValueField<&fields::getChargeKeepDist>{fields::kChargeKeepDist},
        pp::AccessorValueField<&fields::getBeserkSignFrame>{fields::kBeserkSignFrame},
        pp::AccessorValueField<&fields::getBeserkAppearFrame>{fields::kBeserkAppearFrame},
        pp::AccessorValueField<&fields::getBerserkIntervalFrame>{fields::kBerserkIntervalFrame},
        pp::AccessorValueField<&fields::getBattleStartDistXZ>{fields::kBattleStartDistXZ},
        pp::AccessorValueField<&fields::getDamageReactionLoopFrame>{fields::kDamageReactionLoopFrame},
        pp::AccessorValueField<&fields::getReactionGuardContinueFrame>{fields::kReactionGuardContinueFrame},
        pp::AccessorValueField<&fields::getReactionNotGuardContinueFrame>{fields::kReactionNotGuardContinueFrame},
        pp::AccessorValueField<&fields::getRangeRunDist>{fields::kRangeRunDist},
        pp::AccessorValueField<&fields::getRangeLockOnWaitDist>{fields::kRangeLockOnWaitDist},
        pp::AccessorValueField<&fields::getRangeAttackActionStartDist>{fields::kRangeAttackActionStartDist},
        pp::AccessorValueField<&fields::getRangeWithDrawDist>{fields::kRangeWithDrawDist},
        pp::AccessorValueField<&fields::getMiddleRangeActionStartFrame>{fields::kMiddleRangeActionStartFrame},
        pp::AccessorValueField<&fields::getBerserkTargetDist>{fields::kBerserkTargetDist},
        pp::AccessorValueField<&fields::getLifeSyncCurve>{fields::kLifeSyncCurve},
        pp::AccessorValueField<&fields::getBerserkWarpTargetMoveSpeed>{fields::kBerserkWarpTargetMoveSpeed},
        pp::AccessorValueField<&fields::getBattleStartDistXZAtPlayerAttack>{fields::kBattleStartDistXZAtPlayerAttack},
        pp::AccessorValueField<&fields::getRideJumpDesiredTotalTime>{fields::kRideJumpDesiredTotalTime},
        pp::AccessorValueField<&fields::getEffectLocatorInitVelocity>{fields::kEffectLocatorInitVelocity},
        pp::AccessorValueField<&fields::getPreBerserkFadeOutFrame>{fields::kPreBerserkFadeOutFrame},
        pp::AccessorValueField<&fields::getPreBerserkContinueFrame>{fields::kPreBerserkContinueFrame},
        pp::AccessorValueField<&fields::getPeriodicSpaceCheckIntervalFrame>{fields::kPeriodicSpaceCheckIntervalFrame},
        pp::AccessorValueField<&fields::getPeriodicSpaceCheckLOSDistance>{fields::kPeriodicSpaceCheckLOSDistance},
        pp::AccessorValueField<&fields::getPeriodicSpaceCheckBackCloseDist>{fields::kPeriodicSpaceCheckBackCloseDist},
        pp::AccessorValueField<&fields::getPeriodicSpaceRightLeftCloseDist>{fields::kPeriodicSpaceRightLeftCloseDist},
        pp::AccessorValueField<&fields::getDeathLandingFadeOutDelayFrame>{fields::kDeathLandingFadeOutDelayFrame},
        pp::AccessorValueField<&fields::getDeathFadeOutFrame>{fields::kDeathFadeOutFrame},
        pp::AccessorValueField<&fields::getFadeInFrameAtStartBerserk>{fields::kFadeInFrameAtStartBerserk},
        pp::AccessorValueField<&fields::getDamageReactionFrameAtBerserk>{fields::kDamageReactionFrameAtBerserk});
}

namespace [[gnu::visibility("hidden")]] DeadHandHandFields {
pp::VisitResult visitBase(DeadHandHand& owner, pp::ValueVisitor& visitor);

inline constexpr char kHandIKBoneName[] = "HandIKBoneName";
inline constexpr char kHandIKStartDistance[] = "HandIKStartDistance";
inline constexpr char kHandIKStopDistance[] = "HandIKStopDistance";
inline constexpr char kHandIKStopFrame[] = "HandIKStopFrame";
inline constexpr char kHandIKNoUpdateFrameForStep[] = "HandIKNoUpdateFrameForStep";
inline constexpr char kHandIKStopFrameForStep[] = "HandIKStopFrameForStep";
inline constexpr char kHandIKActivateSpeed[] = "HandIKActivateSpeed";
inline constexpr char kHandIKDeactivateSpeed[] = "HandIKDeactivateSpeed";
inline constexpr char kHandIKDeactivateSpeedFail[] = "HandIKDeactivateSpeedFail";
inline constexpr char kRotateLerpRate[] = "RotateLerpRate";
inline constexpr char kRotateDistance[] = "RotateDistance";
inline constexpr char kAttackArmLengthChild[] = "AttackArmLengthChild";
inline constexpr char kBeforeGrabOffsetHeightChild[] = "BeforeGrabOffsetHeightChild";
inline constexpr char kAfterGrabOffsetHeightChild[] = "AfterGrabOffsetHeightChild";
inline constexpr char kDistanceAfterGrabChild[] = "DistanceAfterGrabChild";
inline constexpr char kAttackArmLengthAdult[] = "AttackArmLengthAdult";
inline constexpr char kBeforeGrabOffsetHeightAdult[] = "BeforeGrabOffsetHeightAdult";
inline constexpr char kAfterGrabOffsetHeightAdult[] = "AfterGrabOffsetHeightAdult";
inline constexpr char kDistanceAfterGrabAdult[] = "DistanceAfterGrabAdult";
inline constexpr char kIKMinHeight[] = "IKMinHeight";
inline constexpr char kAddAttackPositionLerpRatio[] = "AddAttackPositionLerpRatio";
inline constexpr char kAtDisableTimeDamaged[] = "AtDisableTimeDamaged";
inline constexpr char kAttackAnimThresholdDistance[] = "AttackAnimThresholdDistance";
inline constexpr char kIsWalkAction[] = "IsWalkAction";
inline constexpr char kAppearOffsetTime[] = "AppearOffsetTime";
inline constexpr char kAppearTime[] = "AppearTime";

sead::SafeString& getHandIKBoneName(DeadHandHand& owner);
float& getHandIKStartDistance(DeadHandHand& owner);
float& getHandIKStopDistance(DeadHandHand& owner);
float& getHandIKStopFrame(DeadHandHand& owner);
float& getHandIKNoUpdateFrameForStep(DeadHandHand& owner);
float& getHandIKStopFrameForStep(DeadHandHand& owner);
float& getHandIKActivateSpeed(DeadHandHand& owner);
float& getHandIKDeactivateSpeed(DeadHandHand& owner);
float& getHandIKDeactivateSpeedFail(DeadHandHand& owner);
float& getRotateLerpRate(DeadHandHand& owner);
float& getRotateDistance(DeadHandHand& owner);
float& getAttackArmLengthChild(DeadHandHand& owner);
float& getBeforeGrabOffsetHeightChild(DeadHandHand& owner);
float& getAfterGrabOffsetHeightChild(DeadHandHand& owner);
float& getDistanceAfterGrabChild(DeadHandHand& owner);
float& getAttackArmLengthAdult(DeadHandHand& owner);
float& getBeforeGrabOffsetHeightAdult(DeadHandHand& owner);
float& getAfterGrabOffsetHeightAdult(DeadHandHand& owner);
float& getDistanceAfterGrabAdult(DeadHandHand& owner);
float& getIKMinHeight(DeadHandHand& owner);
float& getAddAttackPositionLerpRatio(DeadHandHand& owner);
float& getAtDisableTimeDamaged(DeadHandHand& owner);
float& getAttackAnimThresholdDistance(DeadHandHand& owner);
bool& getIsWalkAction(DeadHandHand& owner);
float& getAppearOffsetTime(DeadHandHand& owner);
float& getAppearTime(DeadHandHand& owner);
}  // namespace DeadHandHandFields

pp::VisitResult visitValues(DeadHandHand& owner, pp::ValueVisitor& visitor) {
    namespace fields = DeadHandHandFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getHandIKBoneName>{fields::kHandIKBoneName},
        pp::AccessorValueField<&fields::getHandIKStartDistance>{fields::kHandIKStartDistance},
        pp::AccessorValueField<&fields::getHandIKStopDistance>{fields::kHandIKStopDistance},
        pp::AccessorValueField<&fields::getHandIKStopFrame>{fields::kHandIKStopFrame},
        pp::AccessorValueField<&fields::getHandIKNoUpdateFrameForStep>{fields::kHandIKNoUpdateFrameForStep},
        pp::AccessorValueField<&fields::getHandIKStopFrameForStep>{fields::kHandIKStopFrameForStep},
        pp::AccessorValueField<&fields::getHandIKActivateSpeed>{fields::kHandIKActivateSpeed},
        pp::AccessorValueField<&fields::getHandIKDeactivateSpeed>{fields::kHandIKDeactivateSpeed},
        pp::AccessorValueField<&fields::getHandIKDeactivateSpeedFail>{fields::kHandIKDeactivateSpeedFail},
        pp::AccessorValueField<&fields::getRotateLerpRate>{fields::kRotateLerpRate},
        pp::AccessorValueField<&fields::getRotateDistance>{fields::kRotateDistance},
        pp::AccessorValueField<&fields::getAttackArmLengthChild>{fields::kAttackArmLengthChild},
        pp::AccessorValueField<&fields::getBeforeGrabOffsetHeightChild>{fields::kBeforeGrabOffsetHeightChild},
        pp::AccessorValueField<&fields::getAfterGrabOffsetHeightChild>{fields::kAfterGrabOffsetHeightChild},
        pp::AccessorValueField<&fields::getDistanceAfterGrabChild>{fields::kDistanceAfterGrabChild},
        pp::AccessorValueField<&fields::getAttackArmLengthAdult>{fields::kAttackArmLengthAdult},
        pp::AccessorValueField<&fields::getBeforeGrabOffsetHeightAdult>{fields::kBeforeGrabOffsetHeightAdult},
        pp::AccessorValueField<&fields::getAfterGrabOffsetHeightAdult>{fields::kAfterGrabOffsetHeightAdult},
        pp::AccessorValueField<&fields::getDistanceAfterGrabAdult>{fields::kDistanceAfterGrabAdult},
        pp::AccessorValueField<&fields::getIKMinHeight>{fields::kIKMinHeight},
        pp::AccessorValueField<&fields::getAddAttackPositionLerpRatio>{fields::kAddAttackPositionLerpRatio},
        pp::AccessorValueField<&fields::getAtDisableTimeDamaged>{fields::kAtDisableTimeDamaged},
        pp::AccessorValueField<&fields::getAttackAnimThresholdDistance>{fields::kAttackAnimThresholdDistance},
        pp::AccessorValueField<&fields::getIsWalkAction>{fields::kIsWalkAction},
        pp::AccessorValueField<&fields::getAppearOffsetTime>{fields::kAppearOffsetTime},
        pp::AccessorValueField<&fields::getAppearTime>{fields::kAppearTime});
}

namespace [[gnu::visibility("hidden")]] DeadHandParamFields {
pp::VisitResult visitBase(DeadHandParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsHoldActorCancelSleepAll[] = "IsHoldActorCancelSleepAll";
inline constexpr char kKeepDistanceBattleTarget[] = "KeepDistanceBattleTarget";
inline constexpr char kMoveStartDistanceBattleTarget[] = "MoveStartDistanceBattleTarget";
inline constexpr char kAppearBeforeSpeed[] = "AppearBeforeSpeed";
inline constexpr char kAppearTargetDistance[] = "AppearTargetDistance";
inline constexpr char kStopAnimeDrivenRotAngle[] = "StopAnimeDrivenRotAngle";
inline constexpr char kForceEscapeDamage[] = "ForceEscapeDamage";
inline constexpr char kEscapeSpeed[] = "EscapeSpeed";
inline constexpr char kEscapeTime[] = "EscapeTime";
inline constexpr char kDeactivateAttentionTime[] = "DeactivateAttentionTime";
inline constexpr char kAttackBeforeChaseAnimRateSpeed[] = "AttackBeforeChaseAnimRateSpeed";
inline constexpr char kIsWalkCrouch[] = "IsWalkCrouch";
inline constexpr char kWalkDistanceCrouch[] = "WalkDistanceCrouch";
inline constexpr char kAttackAnimMinDistance[] = "AttackAnimMinDistance";
inline constexpr char kAttackAnimMaxDistance[] = "AttackAnimMaxDistance";
inline constexpr char kWaitCancelDistance[] = "WaitCancelDistance";
inline constexpr char kNeckUpDistanceOffset[] = "NeckUpDistanceOffset";
inline constexpr char kNeckUpTimeOut[] = "NeckUpTimeOut";
inline constexpr char kReachingThresholdTurnAnim[] = "ReachingThresholdTurnAnim";
inline constexpr char kEnableChargeAttackMinRate[] = "EnableChargeAttackMinRate";
inline constexpr char kPushOutDistance[] = "PushOutDistance";
inline constexpr char kAttackPushOutDistance[] = "AttackPushOutDistance";
inline constexpr char kNeckDownCurve[] = "NeckDownCurve";
inline constexpr char kPushOutDistanceFast[] = "PushOutDistanceFast";
inline constexpr char kNeckDownCurveFast[] = "NeckDownCurveFast";
inline constexpr char kAttackNeckCurve[] = "AttackNeckCurve";
inline constexpr char kSmallDamageNeckCurve[] = "SmallDamageNeckCurve";
inline constexpr char kRotateSpeed[] = "RotateSpeed";
inline constexpr char kIsLinear[] = "IsLinear";
inline constexpr char kApproachRate[] = "ApproachRate";
inline constexpr char kReachingThreshold[] = "ReachingThreshold";
inline constexpr char kRotateSpeedEscape[] = "RotateSpeedEscape";
inline constexpr char kIsLinearEscape[] = "IsLinearEscape";
inline constexpr char kApproachRateEscape[] = "ApproachRateEscape";
inline constexpr char kReachingThresholdEscape[] = "ReachingThresholdEscape";

bool& getIsHoldActorCancelSleepAll(DeadHandParam& owner);
float& getKeepDistanceBattleTarget(DeadHandParam& owner);
float& getMoveStartDistanceBattleTarget(DeadHandParam& owner);
float& getAppearBeforeSpeed(DeadHandParam& owner);
float& getAppearTargetDistance(DeadHandParam& owner);
float& getStopAnimeDrivenRotAngle(DeadHandParam& owner);
int& getForceEscapeDamage(DeadHandParam& owner);
float& getEscapeSpeed(DeadHandParam& owner);
float& getEscapeTime(DeadHandParam& owner);
float& getDeactivateAttentionTime(DeadHandParam& owner);
float& getAttackBeforeChaseAnimRateSpeed(DeadHandParam& owner);
bool& getIsWalkCrouch(DeadHandParam& owner);
float& getWalkDistanceCrouch(DeadHandParam& owner);
float& getAttackAnimMinDistance(DeadHandParam& owner);
float& getAttackAnimMaxDistance(DeadHandParam& owner);
float& getWaitCancelDistance(DeadHandParam& owner);
float& getNeckUpDistanceOffset(DeadHandParam& owner);
float& getNeckUpTimeOut(DeadHandParam& owner);
float& getReachingThresholdTurnAnimDegrees(DeadHandParam& owner);
float& getReachingThresholdTurnAnimRadians(DeadHandParam& owner);
float& getEnableChargeAttackMinRate(DeadHandParam& owner);
pp::Curve& getPushOutDistance(DeadHandParam& owner);
pp::Curve& getAttackPushOutDistance(DeadHandParam& owner);
pp::Curve& getNeckDownCurve(DeadHandParam& owner);
pp::Curve& getPushOutDistanceFast(DeadHandParam& owner);
pp::Curve& getNeckDownCurveFast(DeadHandParam& owner);
pp::Curve& getAttackNeckCurve(DeadHandParam& owner);
pp::Curve& getSmallDamageNeckCurve(DeadHandParam& owner);
float& getRotateSpeedDegrees(DeadHandParam& owner);
float& getRotateSpeedRadians(DeadHandParam& owner);
bool& getIsLinear(DeadHandParam& owner);
float& getApproachRate(DeadHandParam& owner);
float& getReachingThresholdDegrees(DeadHandParam& owner);
float& getReachingThresholdRadians(DeadHandParam& owner);
float& getRotateSpeedEscapeDegrees(DeadHandParam& owner);
float& getRotateSpeedEscapeRadians(DeadHandParam& owner);
bool& getIsLinearEscape(DeadHandParam& owner);
float& getApproachRateEscape(DeadHandParam& owner);
float& getReachingThresholdEscapeDegrees(DeadHandParam& owner);
float& getReachingThresholdEscapeRadians(DeadHandParam& owner);
}  // namespace DeadHandParamFields

pp::VisitResult visitValues(DeadHandParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DeadHandParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getIsHoldActorCancelSleepAll>{fields::kIsHoldActorCancelSleepAll},
        pp::ResolvedValueField<&fields::getKeepDistanceBattleTarget>{fields::kKeepDistanceBattleTarget},
        pp::ResolvedValueField<&fields::getMoveStartDistanceBattleTarget>{fields::kMoveStartDistanceBattleTarget},
        pp::ResolvedValueField<&fields::getAppearBeforeSpeed>{fields::kAppearBeforeSpeed},
        pp::ResolvedValueField<&fields::getAppearTargetDistance>{fields::kAppearTargetDistance},
        pp::ResolvedValueField<&fields::getStopAnimeDrivenRotAngle>{fields::kStopAnimeDrivenRotAngle},
        pp::ResolvedValueField<&fields::getForceEscapeDamage>{fields::kForceEscapeDamage},
        pp::ResolvedValueField<&fields::getEscapeSpeed>{fields::kEscapeSpeed},
        pp::ResolvedValueField<&fields::getEscapeTime>{fields::kEscapeTime},
        pp::ResolvedValueField<&fields::getDeactivateAttentionTime>{fields::kDeactivateAttentionTime},
        pp::ResolvedValueField<&fields::getAttackBeforeChaseAnimRateSpeed>{fields::kAttackBeforeChaseAnimRateSpeed},
        pp::ResolvedValueField<&fields::getIsWalkCrouch>{fields::kIsWalkCrouch},
        pp::ResolvedValueField<&fields::getWalkDistanceCrouch>{fields::kWalkDistanceCrouch},
        pp::ResolvedValueField<&fields::getAttackAnimMinDistance>{fields::kAttackAnimMinDistance},
        pp::ResolvedValueField<&fields::getAttackAnimMaxDistance>{fields::kAttackAnimMaxDistance},
        pp::ResolvedValueField<&fields::getWaitCancelDistance>{fields::kWaitCancelDistance},
        pp::ResolvedValueField<&fields::getNeckUpDistanceOffset>{fields::kNeckUpDistanceOffset},
        pp::ResolvedValueField<&fields::getNeckUpTimeOut>{fields::kNeckUpTimeOut},
        pp::ResolvedValueField<&fields::getReachingThresholdTurnAnimDegrees, &fields::getReachingThresholdTurnAnimRadians>{fields::kReachingThresholdTurnAnim},
        pp::ResolvedValueField<&fields::getEnableChargeAttackMinRate>{fields::kEnableChargeAttackMinRate},
        pp::ResolvedValueField<&fields::getPushOutDistance>{fields::kPushOutDistance},
        pp::ResolvedValueField<&fields::getAttackPushOutDistance>{fields::kAttackPushOutDistance},
        pp::ResolvedValueField<&fields::getNeckDownCurve>{fields::kNeckDownCurve},
        pp::ResolvedValueField<&fields::getPushOutDistanceFast>{fields::kPushOutDistanceFast},
        pp::ResolvedValueField<&fields::getNeckDownCurveFast>{fields::kNeckDownCurveFast},
        pp::ResolvedValueField<&fields::getAttackNeckCurve>{fields::kAttackNeckCurve},
        pp::ResolvedValueField<&fields::getSmallDamageNeckCurve>{fields::kSmallDamageNeckCurve},
        pp::ResolvedValueField<&fields::getRotateSpeedDegrees, &fields::getRotateSpeedRadians>{fields::kRotateSpeed},
        pp::ResolvedValueField<&fields::getIsLinear>{fields::kIsLinear},
        pp::ResolvedValueField<&fields::getApproachRate>{fields::kApproachRate},
        pp::ResolvedValueField<&fields::getReachingThresholdDegrees, &fields::getReachingThresholdRadians>{fields::kReachingThreshold},
        pp::ResolvedValueField<&fields::getRotateSpeedEscapeDegrees, &fields::getRotateSpeedEscapeRadians>{fields::kRotateSpeedEscape},
        pp::ResolvedValueField<&fields::getIsLinearEscape>{fields::kIsLinearEscape},
        pp::ResolvedValueField<&fields::getApproachRateEscape>{fields::kApproachRateEscape},
        pp::ResolvedValueField<&fields::getReachingThresholdEscapeDegrees, &fields::getReachingThresholdEscapeRadians>{fields::kReachingThresholdEscape});
}

namespace [[gnu::visibility("hidden")]] DodongoCommonParamFields {
pp::VisitResult visitBase(DodongoCommonParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBombTargetValidAngle[] = "BombTargetValidAngle";
inline constexpr char kIsActiveOnGroundCheck[] = "IsActiveOnGroundCheck";
inline constexpr char kBombDamage[] = "BombDamage";
inline constexpr char kSecondInHaleTime[] = "SecondInHaleTime";
inline constexpr char kIsUseCurveParam[] = "IsUseCurveParam";
inline constexpr char kVacuumSpeed[] = "VacuumSpeed";
inline constexpr char kVacuumSpeedCurveMaxTime[] = "VacuumSpeedCurveMaxTime";
inline constexpr char kVacuumSpeedCurve[] = "VacuumSpeedCurve";
inline constexpr char kVacuumEndPosOffset[] = "VacuumEndPosOffset";
inline constexpr char kVacuumCorrectionPosOffset[] = "VacuumCorrectionPosOffset";
inline constexpr char kMoveCorrectionPosVelReduceRatio[] = "MoveCorrectionPosVelReduceRatio";
inline constexpr char kMoveCorrectionPosApproachRate[] = "MoveCorrectionPosApproachRate";
inline constexpr char kMoveEndPosVelReduceRatio[] = "MoveEndPosVelReduceRatio";
inline constexpr char kMoveEndPosApproachRate[] = "MoveEndPosApproachRate";
inline constexpr char kIsBombScaling[] = "IsBombScaling";
inline constexpr char kIsBombFadeDelete[] = "IsBombFadeDelete";

float& getBombTargetValidAngle(DodongoCommonParam& owner);
bool& getIsActiveOnGroundCheck(DodongoCommonParam& owner);
int& getBombDamage(DodongoCommonParam& owner);
float& getSecondInHaleTime(DodongoCommonParam& owner);
bool& getIsUseCurveParam(DodongoCommonParam& owner);
float& getVacuumSpeed(DodongoCommonParam& owner);
float& getVacuumSpeedCurveMaxTime(DodongoCommonParam& owner);
pp::Curve& getVacuumSpeedCurve(DodongoCommonParam& owner);
sead::Vector3f& getVacuumEndPosOffset(DodongoCommonParam& owner);
sead::Vector3f& getVacuumCorrectionPosOffset(DodongoCommonParam& owner);
float& getMoveCorrectionPosVelReduceRatio(DodongoCommonParam& owner);
float& getMoveCorrectionPosApproachRate(DodongoCommonParam& owner);
float& getMoveEndPosVelReduceRatio(DodongoCommonParam& owner);
float& getMoveEndPosApproachRate(DodongoCommonParam& owner);
bool& getIsBombScaling(DodongoCommonParam& owner);
bool& getIsBombFadeDelete(DodongoCommonParam& owner);
}  // namespace DodongoCommonParamFields

pp::VisitResult visitValues(DodongoCommonParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DodongoCommonParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBombTargetValidAngle>{fields::kBombTargetValidAngle},
        pp::AccessorValueField<&fields::getIsActiveOnGroundCheck>{fields::kIsActiveOnGroundCheck},
        pp::AccessorValueField<&fields::getBombDamage>{fields::kBombDamage},
        pp::AccessorValueField<&fields::getSecondInHaleTime>{fields::kSecondInHaleTime},
        pp::AccessorValueField<&fields::getIsUseCurveParam>{fields::kIsUseCurveParam},
        pp::AccessorValueField<&fields::getVacuumSpeed>{fields::kVacuumSpeed},
        pp::AccessorValueField<&fields::getVacuumSpeedCurveMaxTime>{fields::kVacuumSpeedCurveMaxTime},
        pp::AccessorValueField<&fields::getVacuumSpeedCurve>{fields::kVacuumSpeedCurve},
        pp::AccessorValueField<&fields::getVacuumEndPosOffset>{fields::kVacuumEndPosOffset},
        pp::AccessorValueField<&fields::getVacuumCorrectionPosOffset>{fields::kVacuumCorrectionPosOffset},
        pp::AccessorValueField<&fields::getMoveCorrectionPosVelReduceRatio>{fields::kMoveCorrectionPosVelReduceRatio},
        pp::AccessorValueField<&fields::getMoveCorrectionPosApproachRate>{fields::kMoveCorrectionPosApproachRate},
        pp::AccessorValueField<&fields::getMoveEndPosVelReduceRatio>{fields::kMoveEndPosVelReduceRatio},
        pp::AccessorValueField<&fields::getMoveEndPosApproachRate>{fields::kMoveEndPosApproachRate},
        pp::AccessorValueField<&fields::getIsBombScaling>{fields::kIsBombScaling},
        pp::AccessorValueField<&fields::getIsBombFadeDelete>{fields::kIsBombFadeDelete});
}

namespace [[gnu::visibility("hidden")]] DungeonBossBarinadeParamFields {
pp::VisitResult visitBase(DungeonBossBarinadeParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBeamAimTargetTime[] = "BeamAimTargetTime";
inline constexpr char kFirstHomePosHeight[] = "FirstHomePosHeight";
inline constexpr char kSecondAtkRotTime[] = "SecondAtkRotTime";
inline constexpr char kSecondAtkRotTimeRand[] = "SecondAtkRotTimeRand";
inline constexpr char kJfish2ndAtkRotRadius[] = "Jfish2ndAtkRotRadius";
inline constexpr char kJfish2ndAtkRotAddRadius[] = "Jfish2ndAtkRotAddRadius";
inline constexpr char kJfish2ndAtkRotRadiusMultiply[] = "Jfish2ndAtkRotRadiusMultiply";
inline constexpr char kJfish2ndAtkRotRadiusMulTime[] = "Jfish2ndAtkRotRadiusMulTime";
inline constexpr char kJfish2ndAtkRotAddRadiusMultiply[] = "Jfish2ndAtkRotAddRadiusMultiply";
inline constexpr char kJfish2ndAtkRotAddRadiusMulTime[] = "Jfish2ndAtkRotAddRadiusMulTime";
inline constexpr char kJfish2ndAtkRotInterRadChaseStep[] = "Jfish2ndAtkRotInterRadChaseStep";
inline constexpr char kJfish2ndAtkRotStRadius[] = "Jfish2ndAtkRotStRadius";
inline constexpr char kJfish2ndAtkRotStApproachRatio[] = "Jfish2ndAtkRotStApproachRatio";
inline constexpr char kJfish2ndAtkRotStApproachMinDelt[] = "Jfish2ndAtkRotStApproachMinDelt";
inline constexpr char kJfish2ndAtkRotStApproachMaxDelt[] = "Jfish2ndAtkRotStApproachMaxDelt";
inline constexpr char kJfish2ndAtkRotStReachXZDistance[] = "Jfish2ndAtkRotStReachXZDistance";
inline constexpr char kJfish2ndAtkRotStRotatAngFreqRps[] = "Jfish2ndAtkRotStRotatAngFreqRps";
inline constexpr char kJfish2ndAtkRotRadiusAngFreqRps[] = "Jfish2ndAtkRotRadiusAngFreqRps";
inline constexpr char kJfish2ndAtkRotRadRandAngFreqRps[] = "Jfish2ndAtkRotRadRandAngFreqRps";
inline constexpr char kJfish2ndAtkRotRotateAngFreqRps[] = "Jfish2ndAtkRotRotateAngFreqRps";
inline constexpr char kJfish2ndAtkRotApproachRatio[] = "Jfish2ndAtkRotApproachRatio";
inline constexpr char kJfish2ndAtkRotApproachMinDelta[] = "Jfish2ndAtkRotApproachMinDelta";
inline constexpr char kJfish2ndAtkRotApproachMaxDelta[] = "Jfish2ndAtkRotApproachMaxDelta";
inline constexpr char kJfish2ndAtkRotAimInterval[] = "Jfish2ndAtkRotAimInterval";
inline constexpr char kJfish2ndAtkRotAimStartAngle[] = "Jfish2ndAtkRotAimStartAngle";
inline constexpr char kJfish2ndAtkRotAimStartDistDiff[] = "Jfish2ndAtkRotAimStartDistDiff";
inline constexpr char kJfish2ndAtkRotMaxTargetRadius[] = "Jfish2ndAtkRotMaxTargetRadius";
inline constexpr char kJfish2ndAtkRotMaxSpeedDistance[] = "Jfish2ndAtkRotMaxSpeedDistance";
inline constexpr char kJfish2ndAtkRotMinSpeedDistance[] = "Jfish2ndAtkRotMinSpeedDistance";
inline constexpr char kJfish2ndAtkRotRotateAngFreqMax[] = "Jfish2ndAtkRotRotateAngFreqMax";
inline constexpr char kJfish2ndAtkRotRotateAngFreqMin[] = "Jfish2ndAtkRotRotateAngFreqMin";
inline constexpr char kJfish2ndAtkRotRadiAngFreqAppRat[] = "Jfish2ndAtkRotRadiAngFreqAppRat";
inline constexpr char kSecondBeamTime[] = "SecondBeamTime";
inline constexpr char kSecondBeamTimeRand[] = "SecondBeamTimeRand";
inline constexpr char kJfish2ndBeamEmitOmenTime[] = "Jfish2ndBeamEmitOmenTime";
inline constexpr char kJfish2ndBeamRadius[] = "Jfish2ndBeamRadius";
inline constexpr char kJfish2ndBeamAddRadius[] = "Jfish2ndBeamAddRadius";
inline constexpr char kJfish2ndBeamRadiusAngFreqRps[] = "Jfish2ndBeamRadiusAngFreqRps";
inline constexpr char kJfish2ndBeamRotateAngFreqRps[] = "Jfish2ndBeamRotateAngFreqRps";
inline constexpr char kJfish2ndBeamApproachRatio[] = "Jfish2ndBeamApproachRatio";
inline constexpr char kJfish2ndBeamApproachMinDelta[] = "Jfish2ndBeamApproachMinDelta";
inline constexpr char kJfish2ndBeamApproachMaxDelta[] = "Jfish2ndBeamApproachMaxDelta";
inline constexpr char kJfish3rdRotSpeedChaseStep[] = "Jfish3rdRotSpeedChaseStep";
inline constexpr char kThirdMoveUpTargetHeight[] = "ThirdMoveUpTargetHeight";
inline constexpr char kThirdMoveUpApproachRatio[] = "ThirdMoveUpApproachRatio";
inline constexpr char kThirdMoveUpMinDeltaMpf[] = "ThirdMoveUpMinDeltaMpf";
inline constexpr char kThirdMoveUpMaxDeltaMpf[] = "ThirdMoveUpMaxDeltaMpf";
inline constexpr char kJfish3rdFromStunMoveStartTime[] = "Jfish3rdFromStunMoveStartTime";
inline constexpr char kThirdMoveDownTargetHeight[] = "ThirdMoveDownTargetHeight";
inline constexpr char kThirdMoveDownApproachRatio[] = "ThirdMoveDownApproachRatio";
inline constexpr char kThirdMoveDownMinDeltaMpf[] = "ThirdMoveDownMinDeltaMpf";
inline constexpr char kThirdMoveDownMaxDeltaMpf[] = "ThirdMoveDownMaxDeltaMpf";
inline constexpr char kThirdMoveWaitTime[] = "ThirdMoveWaitTime";
inline constexpr char kThirdMoveAttackTime[] = "ThirdMoveAttackTime";
inline constexpr char kThirdMoveAttackTimeRand[] = "ThirdMoveAttackTimeRand";
inline constexpr char kJfish3rdRotMoveRadius[] = "Jfish3rdRotMoveRadius";
inline constexpr char kJfish3rdMoveRotSpeedDps[] = "Jfish3rdMoveRotSpeedDps";
inline constexpr char kThirdMoveMinSpeedDistance[] = "ThirdMoveMinSpeedDistance";
inline constexpr char kThirdMoveMaxSpeedDistance[] = "ThirdMoveMaxSpeedDistance";
inline constexpr char kThirdMoveMinSpeedMps[] = "ThirdMoveMinSpeedMps";
inline constexpr char kThirdMoveSpeedMps[] = "ThirdMoveSpeedMps";
inline constexpr char kThirdMoveSpeedReduApproachRatio[] = "ThirdMoveSpeedReduApproachRatio";
inline constexpr char kThirdMoveEndSpeed[] = "ThirdMoveEndSpeed";
inline constexpr char kThirdMoveMaxRotAngleFreqRps[] = "ThirdMoveMaxRotAngleFreqRps";
inline constexpr char kThirdMoveRotApproachRatio[] = "ThirdMoveRotApproachRatio";
inline constexpr char kThirdMoveToTargetDistHomePos[] = "ThirdMoveToTargetDistHomePos";
inline constexpr char kThirdMoveWallSpdReduAproachRat[] = "ThirdMoveWallSpdReduAproachRat";
inline constexpr char kThirdMoveToBoundDistHomePos[] = "ThirdMoveToBoundDistHomePos";
inline constexpr char kThirdMoveSpeedMultiplierOnAtHit[] = "ThirdMoveSpeedMultiplierOnAtHit";
inline constexpr char kThirdBeamTime[] = "ThirdBeamTime";
inline constexpr char kThirdBeamTimeRand[] = "ThirdBeamTimeRand";
inline constexpr char kJfish3rdAttackRotSpeedDps[] = "Jfish3rdAttackRotSpeedDps";
inline constexpr char kThirdBeamStopApproachRatio[] = "ThirdBeamStopApproachRatio";
inline constexpr char kThirdStunHeight[] = "ThirdStunHeight";
inline constexpr char kFinalMoveAttackTime[] = "FinalMoveAttackTime";
inline constexpr char kFinalMoveAttackTimeRand[] = "FinalMoveAttackTimeRand";
inline constexpr char kFinalMoveUpTargetHeight[] = "FinalMoveUpTargetHeight";
inline constexpr char kFinalMoveUpApproachRatio[] = "FinalMoveUpApproachRatio";
inline constexpr char kFinalMoveUpMinDeltaMpf[] = "FinalMoveUpMinDeltaMpf";
inline constexpr char kFinalMoveUpMaxDeltaMpf[] = "FinalMoveUpMaxDeltaMpf";
inline constexpr char kFinalMoveToBoundDistHomePos[] = "FinalMoveToBoundDistHomePos";
inline constexpr char kFinalMoveSpeedMps[] = "FinalMoveSpeedMps";
inline constexpr char kFinalMoveSpeedMpf2[] = "FinalMoveSpeedMpf2";
inline constexpr char kFinalMoveAntiChatterForBound[] = "FinalMoveAntiChatterForBound";
inline constexpr char kFinalMoveMinHeightFromGround[] = "FinalMoveMinHeightFromGround";
inline constexpr char kFinalMoveAmplitude[] = "FinalMoveAmplitude";
inline constexpr char kFinalMoveRandShootInterval[] = "FinalMoveRandShootInterval";
inline constexpr char kFinalMoveRandShootIntervalRand[] = "FinalMoveRandShootIntervalRand";
inline constexpr char kFinalBeamTime[] = "FinalBeamTime";
inline constexpr char kFinalBeamTimeRand[] = "FinalBeamTimeRand";
inline constexpr char kFinalBeamAimTargetTime[] = "FinalBeamAimTargetTime";
inline constexpr char kFinalDamageToStartBeamOnStun[] = "FinalDamageToStartBeamOnStun";
inline constexpr char kFinalBeamHeight[] = "FinalBeamHeight";
inline constexpr char kFinalStunHeight[] = "FinalStunHeight";
inline constexpr char kBeamOmenTime[] = "BeamOmenTime";
inline constexpr char kChainSelfYOffset[] = "ChainSelfYOffset";
inline constexpr char kChainSelfRadiusOffset[] = "ChainSelfRadiusOffset";
inline constexpr char kChainTargetXZOffset[] = "ChainTargetXZOffset";
inline constexpr char kBeamTargetPosYOffset[] = "BeamTargetPosYOffset";
inline constexpr char kBeamTargetPosOnCrouchYOffset[] = "BeamTargetPosOnCrouchYOffset";
inline constexpr char kFromBeamOmenAimFixTime[] = "FromBeamOmenAimFixTime";
inline constexpr char kBeamAimStartAngle[] = "BeamAimStartAngle";
inline constexpr char kOutsideCamServiceShootStartTime[] = "OutsideCamServiceShootStartTime";
inline constexpr char kBeamNoShootTargetForbidAttack[] = "BeamNoShootTargetForbidAttack";
inline constexpr char kStunTimeFrame[] = "StunTimeFrame";
inline constexpr char kCursorNoticeIconHightFromGround[] = "CursorNoticeIconHightFromGround";
inline constexpr char kEBodyPh2StDiveRad[] = "EBodyPh2StDiveRad";
inline constexpr char kEBodyPh2StDiveSpd[] = "EBodyPh2StDiveSpd";
inline constexpr char kEBodyPh3StJumpRad[] = "EBodyPh3StJumpRad";
inline constexpr char kEBodyPh3StJumpSpd[] = "EBodyPh3StJumpSpd";
inline constexpr char kEBodyPh3MoveRad[] = "EBodyPh3MoveRad";
inline constexpr char kEBodyPh3MoveSpd[] = "EBodyPh3MoveSpd";
inline constexpr char kEBodyPh3StunRad[] = "EBodyPh3StunRad";
inline constexpr char kEBodyPh3StunSpd[] = "EBodyPh3StunSpd";
inline constexpr char kEBodyFinalStJumpRad[] = "EBodyFinalStJumpRad";
inline constexpr char kEBodyFinalStJumpSpd[] = "EBodyFinalStJumpSpd";
inline constexpr char kEBodyFinalStunDiveRad[] = "EBodyFinalStunDiveRad";
inline constexpr char kEBodyFinalStunDiveSpd[] = "EBodyFinalStunDiveSpd";
inline constexpr char kEBodyFinalNoKnockJumpRad[] = "EBodyFinalNoKnockJumpRad";
inline constexpr char kEBodyFinalNoKnockJumpSpd[] = "EBodyFinalNoKnockJumpSpd";
inline constexpr char kEBodyFinalBeamDiveRad[] = "EBodyFinalBeamDiveRad";
inline constexpr char kEBodyFinalBeamDiveSpd[] = "EBodyFinalBeamDiveSpd";
inline constexpr char kEBodyDieRad[] = "EBodyDieRad";
inline constexpr char kEBodyDieSpd[] = "EBodyDieSpd";

float& getBeamAimTargetTime(DungeonBossBarinadeParam& owner);
float& getFirstHomePosHeight(DungeonBossBarinadeParam& owner);
float& getSecondAtkRotTime(DungeonBossBarinadeParam& owner);
float& getSecondAtkRotTimeRand(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRadius(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotAddRadius(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRadiusMultiply(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRadiusMulTime(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotAddRadiusMultiply(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotAddRadiusMulTime(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotInterRadChaseStep(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotStRadius(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotStApproachRatio(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotStApproachMinDelt(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotStApproachMaxDelt(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotStReachXZDistance(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotStRotatAngFreqRpsDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotStRotatAngFreqRpsRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRadiusAngFreqRpsDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRadiusAngFreqRpsRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRadRandAngFreqRpsDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRadRandAngFreqRpsRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRotateAngFreqRpsDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRotateAngFreqRpsRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotApproachRatio(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotApproachMinDelta(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotApproachMaxDelta(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotAimInterval(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotAimStartAngleDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotAimStartAngleRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotAimStartDistDiff(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotMaxTargetRadius(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotMaxSpeedDistance(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotMinSpeedDistance(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRotateAngFreqMaxDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRotateAngFreqMaxRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRotateAngFreqMinDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRotateAngFreqMinRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndAtkRotRadiAngFreqAppRat(DungeonBossBarinadeParam& owner);
float& getSecondBeamTime(DungeonBossBarinadeParam& owner);
float& getSecondBeamTimeRand(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamEmitOmenTime(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamRadius(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamAddRadius(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamRadiusAngFreqRpsDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamRadiusAngFreqRpsRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamRotateAngFreqRpsDegrees(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamRotateAngFreqRpsRadians(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamApproachRatio(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamApproachMinDelta(DungeonBossBarinadeParam& owner);
float& getJfish2ndBeamApproachMaxDelta(DungeonBossBarinadeParam& owner);
float& getJfish3rdRotSpeedChaseStep(DungeonBossBarinadeParam& owner);
float& getThirdMoveUpTargetHeight(DungeonBossBarinadeParam& owner);
float& getThirdMoveUpApproachRatio(DungeonBossBarinadeParam& owner);
float& getThirdMoveUpMinDeltaMpf(DungeonBossBarinadeParam& owner);
float& getThirdMoveUpMaxDeltaMpf(DungeonBossBarinadeParam& owner);
float& getJfish3rdFromStunMoveStartTime(DungeonBossBarinadeParam& owner);
float& getThirdMoveDownTargetHeight(DungeonBossBarinadeParam& owner);
float& getThirdMoveDownApproachRatio(DungeonBossBarinadeParam& owner);
float& getThirdMoveDownMinDeltaMpf(DungeonBossBarinadeParam& owner);
float& getThirdMoveDownMaxDeltaMpf(DungeonBossBarinadeParam& owner);
float& getThirdMoveWaitTime(DungeonBossBarinadeParam& owner);
float& getThirdMoveAttackTime(DungeonBossBarinadeParam& owner);
float& getThirdMoveAttackTimeRand(DungeonBossBarinadeParam& owner);
float& getJfish3rdRotMoveRadius(DungeonBossBarinadeParam& owner);
float& getJfish3rdMoveRotSpeedDps(DungeonBossBarinadeParam& owner);
float& getThirdMoveMinSpeedDistance(DungeonBossBarinadeParam& owner);
float& getThirdMoveMaxSpeedDistance(DungeonBossBarinadeParam& owner);
float& getThirdMoveMinSpeedMps(DungeonBossBarinadeParam& owner);
float& getThirdMoveSpeedMps(DungeonBossBarinadeParam& owner);
float& getThirdMoveSpeedReduApproachRatio(DungeonBossBarinadeParam& owner);
float& getThirdMoveEndSpeed(DungeonBossBarinadeParam& owner);
float& getThirdMoveMaxRotAngleFreqRpsDegrees(DungeonBossBarinadeParam& owner);
float& getThirdMoveMaxRotAngleFreqRpsRadians(DungeonBossBarinadeParam& owner);
float& getThirdMoveRotApproachRatio(DungeonBossBarinadeParam& owner);
float& getThirdMoveToTargetDistHomePos(DungeonBossBarinadeParam& owner);
float& getThirdMoveWallSpdReduAproachRat(DungeonBossBarinadeParam& owner);
float& getThirdMoveToBoundDistHomePos(DungeonBossBarinadeParam& owner);
float& getThirdMoveSpeedMultiplierOnAtHit(DungeonBossBarinadeParam& owner);
float& getThirdBeamTime(DungeonBossBarinadeParam& owner);
float& getThirdBeamTimeRand(DungeonBossBarinadeParam& owner);
float& getJfish3rdAttackRotSpeedDps(DungeonBossBarinadeParam& owner);
float& getThirdBeamStopApproachRatio(DungeonBossBarinadeParam& owner);
float& getThirdStunHeight(DungeonBossBarinadeParam& owner);
float& getFinalMoveAttackTime(DungeonBossBarinadeParam& owner);
float& getFinalMoveAttackTimeRand(DungeonBossBarinadeParam& owner);
float& getFinalMoveUpTargetHeight(DungeonBossBarinadeParam& owner);
float& getFinalMoveUpApproachRatio(DungeonBossBarinadeParam& owner);
float& getFinalMoveUpMinDeltaMpf(DungeonBossBarinadeParam& owner);
float& getFinalMoveUpMaxDeltaMpf(DungeonBossBarinadeParam& owner);
float& getFinalMoveToBoundDistHomePos(DungeonBossBarinadeParam& owner);
float& getFinalMoveSpeedMps(DungeonBossBarinadeParam& owner);
float& getFinalMoveSpeedMpf2(DungeonBossBarinadeParam& owner);
float& getFinalMoveAntiChatterForBound(DungeonBossBarinadeParam& owner);
float& getFinalMoveMinHeightFromGround(DungeonBossBarinadeParam& owner);
float& getFinalMoveAmplitude(DungeonBossBarinadeParam& owner);
float& getFinalMoveRandShootInterval(DungeonBossBarinadeParam& owner);
float& getFinalMoveRandShootIntervalRand(DungeonBossBarinadeParam& owner);
float& getFinalBeamTime(DungeonBossBarinadeParam& owner);
float& getFinalBeamTimeRand(DungeonBossBarinadeParam& owner);
float& getFinalBeamAimTargetTime(DungeonBossBarinadeParam& owner);
int& getFinalDamageToStartBeamOnStun(DungeonBossBarinadeParam& owner);
float& getFinalBeamHeight(DungeonBossBarinadeParam& owner);
float& getFinalStunHeight(DungeonBossBarinadeParam& owner);
float& getBeamOmenTime(DungeonBossBarinadeParam& owner);
float& getChainSelfYOffset(DungeonBossBarinadeParam& owner);
float& getChainSelfRadiusOffset(DungeonBossBarinadeParam& owner);
float& getChainTargetXZOffset(DungeonBossBarinadeParam& owner);
float& getBeamTargetPosYOffset(DungeonBossBarinadeParam& owner);
float& getBeamTargetPosOnCrouchYOffset(DungeonBossBarinadeParam& owner);
float& getFromBeamOmenAimFixTime(DungeonBossBarinadeParam& owner);
float& getBeamAimStartAngleDegrees(DungeonBossBarinadeParam& owner);
float& getBeamAimStartAngleRadians(DungeonBossBarinadeParam& owner);
float& getOutsideCamServiceShootStartTime(DungeonBossBarinadeParam& owner);
float& getBeamNoShootTargetForbidAttack(DungeonBossBarinadeParam& owner);
float& getStunTimeFrame(DungeonBossBarinadeParam& owner);
float& getCursorNoticeIconHightFromGround(DungeonBossBarinadeParam& owner);
float& getEBodyPh2StDiveRad(DungeonBossBarinadeParam& owner);
float& getEBodyPh2StDiveSpd(DungeonBossBarinadeParam& owner);
float& getEBodyPh3StJumpRad(DungeonBossBarinadeParam& owner);
float& getEBodyPh3StJumpSpd(DungeonBossBarinadeParam& owner);
float& getEBodyPh3MoveRad(DungeonBossBarinadeParam& owner);
float& getEBodyPh3MoveSpd(DungeonBossBarinadeParam& owner);
float& getEBodyPh3StunRad(DungeonBossBarinadeParam& owner);
float& getEBodyPh3StunSpd(DungeonBossBarinadeParam& owner);
float& getEBodyFinalStJumpRad(DungeonBossBarinadeParam& owner);
float& getEBodyFinalStJumpSpd(DungeonBossBarinadeParam& owner);
float& getEBodyFinalStunDiveRad(DungeonBossBarinadeParam& owner);
float& getEBodyFinalStunDiveSpd(DungeonBossBarinadeParam& owner);
float& getEBodyFinalNoKnockJumpRad(DungeonBossBarinadeParam& owner);
float& getEBodyFinalNoKnockJumpSpd(DungeonBossBarinadeParam& owner);
float& getEBodyFinalBeamDiveRad(DungeonBossBarinadeParam& owner);
float& getEBodyFinalBeamDiveSpd(DungeonBossBarinadeParam& owner);
float& getEBodyDieRad(DungeonBossBarinadeParam& owner);
float& getEBodyDieSpd(DungeonBossBarinadeParam& owner);
}  // namespace DungeonBossBarinadeParamFields

pp::VisitResult visitValues(DungeonBossBarinadeParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossBarinadeParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getBeamAimTargetTime>{fields::kBeamAimTargetTime},
        pp::ResolvedValueField<&fields::getFirstHomePosHeight>{fields::kFirstHomePosHeight},
        pp::ResolvedValueField<&fields::getSecondAtkRotTime>{fields::kSecondAtkRotTime},
        pp::ResolvedValueField<&fields::getSecondAtkRotTimeRand>{fields::kSecondAtkRotTimeRand},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRadius>{fields::kJfish2ndAtkRotRadius},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotAddRadius>{fields::kJfish2ndAtkRotAddRadius},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRadiusMultiply>{fields::kJfish2ndAtkRotRadiusMultiply},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRadiusMulTime>{fields::kJfish2ndAtkRotRadiusMulTime},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotAddRadiusMultiply>{fields::kJfish2ndAtkRotAddRadiusMultiply},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotAddRadiusMulTime>{fields::kJfish2ndAtkRotAddRadiusMulTime},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotInterRadChaseStep>{fields::kJfish2ndAtkRotInterRadChaseStep},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotStRadius>{fields::kJfish2ndAtkRotStRadius},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotStApproachRatio>{fields::kJfish2ndAtkRotStApproachRatio},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotStApproachMinDelt>{fields::kJfish2ndAtkRotStApproachMinDelt},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotStApproachMaxDelt>{fields::kJfish2ndAtkRotStApproachMaxDelt},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotStReachXZDistance>{fields::kJfish2ndAtkRotStReachXZDistance},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotStRotatAngFreqRpsDegrees, &fields::getJfish2ndAtkRotStRotatAngFreqRpsRadians>{fields::kJfish2ndAtkRotStRotatAngFreqRps},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRadiusAngFreqRpsDegrees, &fields::getJfish2ndAtkRotRadiusAngFreqRpsRadians>{fields::kJfish2ndAtkRotRadiusAngFreqRps},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRadRandAngFreqRpsDegrees, &fields::getJfish2ndAtkRotRadRandAngFreqRpsRadians>{fields::kJfish2ndAtkRotRadRandAngFreqRps},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRotateAngFreqRpsDegrees, &fields::getJfish2ndAtkRotRotateAngFreqRpsRadians>{fields::kJfish2ndAtkRotRotateAngFreqRps},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotApproachRatio>{fields::kJfish2ndAtkRotApproachRatio},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotApproachMinDelta>{fields::kJfish2ndAtkRotApproachMinDelta},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotApproachMaxDelta>{fields::kJfish2ndAtkRotApproachMaxDelta},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotAimInterval>{fields::kJfish2ndAtkRotAimInterval},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotAimStartAngleDegrees, &fields::getJfish2ndAtkRotAimStartAngleRadians>{fields::kJfish2ndAtkRotAimStartAngle},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotAimStartDistDiff>{fields::kJfish2ndAtkRotAimStartDistDiff},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotMaxTargetRadius>{fields::kJfish2ndAtkRotMaxTargetRadius},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotMaxSpeedDistance>{fields::kJfish2ndAtkRotMaxSpeedDistance},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotMinSpeedDistance>{fields::kJfish2ndAtkRotMinSpeedDistance},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRotateAngFreqMaxDegrees, &fields::getJfish2ndAtkRotRotateAngFreqMaxRadians>{fields::kJfish2ndAtkRotRotateAngFreqMax},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRotateAngFreqMinDegrees, &fields::getJfish2ndAtkRotRotateAngFreqMinRadians>{fields::kJfish2ndAtkRotRotateAngFreqMin},
        pp::ResolvedValueField<&fields::getJfish2ndAtkRotRadiAngFreqAppRat>{fields::kJfish2ndAtkRotRadiAngFreqAppRat},
        pp::ResolvedValueField<&fields::getSecondBeamTime>{fields::kSecondBeamTime},
        pp::ResolvedValueField<&fields::getSecondBeamTimeRand>{fields::kSecondBeamTimeRand},
        pp::ResolvedValueField<&fields::getJfish2ndBeamEmitOmenTime>{fields::kJfish2ndBeamEmitOmenTime},
        pp::ResolvedValueField<&fields::getJfish2ndBeamRadius>{fields::kJfish2ndBeamRadius},
        pp::ResolvedValueField<&fields::getJfish2ndBeamAddRadius>{fields::kJfish2ndBeamAddRadius},
        pp::ResolvedValueField<&fields::getJfish2ndBeamRadiusAngFreqRpsDegrees, &fields::getJfish2ndBeamRadiusAngFreqRpsRadians>{fields::kJfish2ndBeamRadiusAngFreqRps},
        pp::ResolvedValueField<&fields::getJfish2ndBeamRotateAngFreqRpsDegrees, &fields::getJfish2ndBeamRotateAngFreqRpsRadians>{fields::kJfish2ndBeamRotateAngFreqRps},
        pp::ResolvedValueField<&fields::getJfish2ndBeamApproachRatio>{fields::kJfish2ndBeamApproachRatio},
        pp::ResolvedValueField<&fields::getJfish2ndBeamApproachMinDelta>{fields::kJfish2ndBeamApproachMinDelta},
        pp::ResolvedValueField<&fields::getJfish2ndBeamApproachMaxDelta>{fields::kJfish2ndBeamApproachMaxDelta},
        pp::ResolvedValueField<&fields::getJfish3rdRotSpeedChaseStep>{fields::kJfish3rdRotSpeedChaseStep},
        pp::ResolvedValueField<&fields::getThirdMoveUpTargetHeight>{fields::kThirdMoveUpTargetHeight},
        pp::ResolvedValueField<&fields::getThirdMoveUpApproachRatio>{fields::kThirdMoveUpApproachRatio},
        pp::ResolvedValueField<&fields::getThirdMoveUpMinDeltaMpf>{fields::kThirdMoveUpMinDeltaMpf},
        pp::ResolvedValueField<&fields::getThirdMoveUpMaxDeltaMpf>{fields::kThirdMoveUpMaxDeltaMpf},
        pp::ResolvedValueField<&fields::getJfish3rdFromStunMoveStartTime>{fields::kJfish3rdFromStunMoveStartTime},
        pp::ResolvedValueField<&fields::getThirdMoveDownTargetHeight>{fields::kThirdMoveDownTargetHeight},
        pp::ResolvedValueField<&fields::getThirdMoveDownApproachRatio>{fields::kThirdMoveDownApproachRatio},
        pp::ResolvedValueField<&fields::getThirdMoveDownMinDeltaMpf>{fields::kThirdMoveDownMinDeltaMpf},
        pp::ResolvedValueField<&fields::getThirdMoveDownMaxDeltaMpf>{fields::kThirdMoveDownMaxDeltaMpf},
        pp::ResolvedValueField<&fields::getThirdMoveWaitTime>{fields::kThirdMoveWaitTime},
        pp::ResolvedValueField<&fields::getThirdMoveAttackTime>{fields::kThirdMoveAttackTime},
        pp::ResolvedValueField<&fields::getThirdMoveAttackTimeRand>{fields::kThirdMoveAttackTimeRand},
        pp::ResolvedValueField<&fields::getJfish3rdRotMoveRadius>{fields::kJfish3rdRotMoveRadius},
        pp::ResolvedValueField<&fields::getJfish3rdMoveRotSpeedDps>{fields::kJfish3rdMoveRotSpeedDps},
        pp::ResolvedValueField<&fields::getThirdMoveMinSpeedDistance>{fields::kThirdMoveMinSpeedDistance},
        pp::ResolvedValueField<&fields::getThirdMoveMaxSpeedDistance>{fields::kThirdMoveMaxSpeedDistance},
        pp::ResolvedValueField<&fields::getThirdMoveMinSpeedMps>{fields::kThirdMoveMinSpeedMps},
        pp::ResolvedValueField<&fields::getThirdMoveSpeedMps>{fields::kThirdMoveSpeedMps},
        pp::ResolvedValueField<&fields::getThirdMoveSpeedReduApproachRatio>{fields::kThirdMoveSpeedReduApproachRatio},
        pp::ResolvedValueField<&fields::getThirdMoveEndSpeed>{fields::kThirdMoveEndSpeed},
        pp::ResolvedValueField<&fields::getThirdMoveMaxRotAngleFreqRpsDegrees, &fields::getThirdMoveMaxRotAngleFreqRpsRadians>{fields::kThirdMoveMaxRotAngleFreqRps},
        pp::ResolvedValueField<&fields::getThirdMoveRotApproachRatio>{fields::kThirdMoveRotApproachRatio},
        pp::ResolvedValueField<&fields::getThirdMoveToTargetDistHomePos>{fields::kThirdMoveToTargetDistHomePos},
        pp::ResolvedValueField<&fields::getThirdMoveWallSpdReduAproachRat>{fields::kThirdMoveWallSpdReduAproachRat},
        pp::ResolvedValueField<&fields::getThirdMoveToBoundDistHomePos>{fields::kThirdMoveToBoundDistHomePos},
        pp::ResolvedValueField<&fields::getThirdMoveSpeedMultiplierOnAtHit>{fields::kThirdMoveSpeedMultiplierOnAtHit},
        pp::ResolvedValueField<&fields::getThirdBeamTime>{fields::kThirdBeamTime},
        pp::ResolvedValueField<&fields::getThirdBeamTimeRand>{fields::kThirdBeamTimeRand},
        pp::ResolvedValueField<&fields::getJfish3rdAttackRotSpeedDps>{fields::kJfish3rdAttackRotSpeedDps},
        pp::ResolvedValueField<&fields::getThirdBeamStopApproachRatio>{fields::kThirdBeamStopApproachRatio},
        pp::ResolvedValueField<&fields::getThirdStunHeight>{fields::kThirdStunHeight},
        pp::ResolvedValueField<&fields::getFinalMoveAttackTime>{fields::kFinalMoveAttackTime},
        pp::ResolvedValueField<&fields::getFinalMoveAttackTimeRand>{fields::kFinalMoveAttackTimeRand},
        pp::ResolvedValueField<&fields::getFinalMoveUpTargetHeight>{fields::kFinalMoveUpTargetHeight},
        pp::ResolvedValueField<&fields::getFinalMoveUpApproachRatio>{fields::kFinalMoveUpApproachRatio},
        pp::ResolvedValueField<&fields::getFinalMoveUpMinDeltaMpf>{fields::kFinalMoveUpMinDeltaMpf},
        pp::ResolvedValueField<&fields::getFinalMoveUpMaxDeltaMpf>{fields::kFinalMoveUpMaxDeltaMpf},
        pp::ResolvedValueField<&fields::getFinalMoveToBoundDistHomePos>{fields::kFinalMoveToBoundDistHomePos},
        pp::ResolvedValueField<&fields::getFinalMoveSpeedMps>{fields::kFinalMoveSpeedMps},
        pp::ResolvedValueField<&fields::getFinalMoveSpeedMpf2>{fields::kFinalMoveSpeedMpf2},
        pp::ResolvedValueField<&fields::getFinalMoveAntiChatterForBound>{fields::kFinalMoveAntiChatterForBound},
        pp::ResolvedValueField<&fields::getFinalMoveMinHeightFromGround>{fields::kFinalMoveMinHeightFromGround},
        pp::ResolvedValueField<&fields::getFinalMoveAmplitude>{fields::kFinalMoveAmplitude},
        pp::ResolvedValueField<&fields::getFinalMoveRandShootInterval>{fields::kFinalMoveRandShootInterval},
        pp::ResolvedValueField<&fields::getFinalMoveRandShootIntervalRand>{fields::kFinalMoveRandShootIntervalRand},
        pp::ResolvedValueField<&fields::getFinalBeamTime>{fields::kFinalBeamTime},
        pp::ResolvedValueField<&fields::getFinalBeamTimeRand>{fields::kFinalBeamTimeRand},
        pp::ResolvedValueField<&fields::getFinalBeamAimTargetTime>{fields::kFinalBeamAimTargetTime},
        pp::ResolvedValueField<&fields::getFinalDamageToStartBeamOnStun>{fields::kFinalDamageToStartBeamOnStun},
        pp::ResolvedValueField<&fields::getFinalBeamHeight>{fields::kFinalBeamHeight},
        pp::ResolvedValueField<&fields::getFinalStunHeight>{fields::kFinalStunHeight},
        pp::ResolvedValueField<&fields::getBeamOmenTime>{fields::kBeamOmenTime},
        pp::ResolvedValueField<&fields::getChainSelfYOffset>{fields::kChainSelfYOffset},
        pp::ResolvedValueField<&fields::getChainSelfRadiusOffset>{fields::kChainSelfRadiusOffset},
        pp::ResolvedValueField<&fields::getChainTargetXZOffset>{fields::kChainTargetXZOffset},
        pp::ResolvedValueField<&fields::getBeamTargetPosYOffset>{fields::kBeamTargetPosYOffset},
        pp::ResolvedValueField<&fields::getBeamTargetPosOnCrouchYOffset>{fields::kBeamTargetPosOnCrouchYOffset},
        pp::ResolvedValueField<&fields::getFromBeamOmenAimFixTime>{fields::kFromBeamOmenAimFixTime},
        pp::ResolvedValueField<&fields::getBeamAimStartAngleDegrees, &fields::getBeamAimStartAngleRadians>{fields::kBeamAimStartAngle},
        pp::ResolvedValueField<&fields::getOutsideCamServiceShootStartTime>{fields::kOutsideCamServiceShootStartTime},
        pp::ResolvedValueField<&fields::getBeamNoShootTargetForbidAttack>{fields::kBeamNoShootTargetForbidAttack},
        pp::ResolvedValueField<&fields::getStunTimeFrame>{fields::kStunTimeFrame},
        pp::ResolvedValueField<&fields::getCursorNoticeIconHightFromGround>{fields::kCursorNoticeIconHightFromGround},
        pp::ResolvedValueField<&fields::getEBodyPh2StDiveRad>{fields::kEBodyPh2StDiveRad},
        pp::ResolvedValueField<&fields::getEBodyPh2StDiveSpd>{fields::kEBodyPh2StDiveSpd},
        pp::ResolvedValueField<&fields::getEBodyPh3StJumpRad>{fields::kEBodyPh3StJumpRad},
        pp::ResolvedValueField<&fields::getEBodyPh3StJumpSpd>{fields::kEBodyPh3StJumpSpd},
        pp::ResolvedValueField<&fields::getEBodyPh3MoveRad>{fields::kEBodyPh3MoveRad},
        pp::ResolvedValueField<&fields::getEBodyPh3MoveSpd>{fields::kEBodyPh3MoveSpd},
        pp::ResolvedValueField<&fields::getEBodyPh3StunRad>{fields::kEBodyPh3StunRad},
        pp::ResolvedValueField<&fields::getEBodyPh3StunSpd>{fields::kEBodyPh3StunSpd},
        pp::ResolvedValueField<&fields::getEBodyFinalStJumpRad>{fields::kEBodyFinalStJumpRad},
        pp::ResolvedValueField<&fields::getEBodyFinalStJumpSpd>{fields::kEBodyFinalStJumpSpd},
        pp::ResolvedValueField<&fields::getEBodyFinalStunDiveRad>{fields::kEBodyFinalStunDiveRad},
        pp::ResolvedValueField<&fields::getEBodyFinalStunDiveSpd>{fields::kEBodyFinalStunDiveSpd},
        pp::ResolvedValueField<&fields::getEBodyFinalNoKnockJumpRad>{fields::kEBodyFinalNoKnockJumpRad},
        pp::ResolvedValueField<&fields::getEBodyFinalNoKnockJumpSpd>{fields::kEBodyFinalNoKnockJumpSpd},
        pp::ResolvedValueField<&fields::getEBodyFinalBeamDiveRad>{fields::kEBodyFinalBeamDiveRad},
        pp::ResolvedValueField<&fields::getEBodyFinalBeamDiveSpd>{fields::kEBodyFinalBeamDiveSpd},
        pp::ResolvedValueField<&fields::getEBodyDieRad>{fields::kEBodyDieRad},
        pp::ResolvedValueField<&fields::getEBodyDieSpd>{fields::kEBodyDieSpd});
}

namespace [[gnu::visibility("hidden")]] DungeonBossDodongoParamFields {
pp::VisitResult visitBase(DungeonBossDodongoParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kFireAttackRange[] = "FireAttackRange";
inline constexpr char kIsNearCornerCheck[] = "IsNearCornerCheck";
inline constexpr char kPlayerNearCornerFireAttackRange[] = "PlayerNearCornerFireAttackRange";
inline constexpr char kNearCornerRange[] = "NearCornerRange";
inline constexpr char kWindLength[] = "WindLength";
inline constexpr char kWindRadius[] = "WindRadius";
inline constexpr char kWindMaxSpeed[] = "WindMaxSpeed";
inline constexpr char kWindPosOffset[] = "WindPosOffset";
inline constexpr char kBulletFireTurnNum[] = "BulletFireTurnNum";
inline constexpr char kSecondBulletFireSpeed[] = "SecondBulletFireSpeed";
inline constexpr char kSecondBulletFireKeepTime[] = "SecondBulletFireKeepTime";
inline constexpr char kBulletFireMaxFlightDistance[] = "BulletFireMaxFlightDistance";
inline constexpr char kBulletFireMaxScaleApproachFrame[] = "BulletFireMaxScaleApproachFrame";
inline constexpr char kBulletFireEmitInterval[] = "BulletFireEmitInterval";
inline constexpr char kBulletFireEmitNum[] = "BulletFireEmitNum";
inline constexpr char kInMoveAngleConsiderFacingDeg[] = "InMoveAngleConsiderFacingDeg";
inline constexpr char kAfterAttackForcibleWalkTime[] = "AfterAttackForcibleWalkTime";
inline constexpr char kAfterSpinForcibleWalkTime[] = "AfterSpinForcibleWalkTime";
inline constexpr char kInTurningAngleConsiderFacingDeg[] = "InTurningAngleConsiderFacingDeg";
inline constexpr char kSpinAttackWaitTime[] = "SpinAttackWaitTime";
inline constexpr char kSpinAttackMoveSpeed[] = "SpinAttackMoveSpeed";
inline constexpr char kSpinAttackJumpHeight[] = "SpinAttackJumpHeight";
inline constexpr char kSpinAttackEndJumpHeight[] = "SpinAttackEndJumpHeight";
inline constexpr char kSpinAttackAtReactiveInterval[] = "SpinAttackAtReactiveInterval";
inline constexpr char kForcibleSpinAttackDistance[] = "ForcibleSpinAttackDistance";
inline constexpr char kWalkRandomWeight[] = "WalkRandomWeight";
inline constexpr char kWalkNoPickAddWeight[] = "WalkNoPickAddWeight";
inline constexpr char kSpinAttackRandomWeight[] = "SpinAttackRandomWeight";
inline constexpr char kSpinAttackNoPickAddWeight[] = "SpinAttackNoPickAddWeight";
inline constexpr char kWeakPointAttensionBindBone[] = "WeakPointAttensionBindBone";
inline constexpr char kWeakPointAttensionOffset[] = "WeakPointAttensionOffset";
inline constexpr char kRollingAttackAttensionBindBone[] = "RollingAttackAttensionBindBone";
inline constexpr char kRollingAttackAttensionOffset[] = "RollingAttackAttensionOffset";
inline constexpr char kSpawnMinRightDist[] = "SpawnMinRightDist";
inline constexpr char kSpawnMaxRightDist[] = "SpawnMaxRightDist";
inline constexpr char kTripleRollingSpawnWallHitTime[] = "TripleRollingSpawnWallHitTime";
inline constexpr char kRollingEndSpawnWallHitTime[] = "RollingEndSpawnWallHitTime";
inline constexpr char kRollingWallHitSpawnDisableAngle[] = "RollingWallHitSpawnDisableAngle";
inline constexpr char kTargetInSafeAreaAngle[] = "TargetInSafeAreaAngle";
inline constexpr char kTargetSafeSpawnFFDisableTime[] = "TargetSafeSpawnFFDisableTime";

float& getFireAttackRange(DungeonBossDodongoParam& owner);
bool& getIsNearCornerCheck(DungeonBossDodongoParam& owner);
float& getPlayerNearCornerFireAttackRange(DungeonBossDodongoParam& owner);
float& getNearCornerRange(DungeonBossDodongoParam& owner);
float& getWindLength(DungeonBossDodongoParam& owner);
float& getWindRadius(DungeonBossDodongoParam& owner);
float& getWindMaxSpeed(DungeonBossDodongoParam& owner);
sead::Vector3f& getWindPosOffset(DungeonBossDodongoParam& owner);
int& getBulletFireTurnNum(DungeonBossDodongoParam& owner);
float& getSecondBulletFireSpeed(DungeonBossDodongoParam& owner);
float& getSecondBulletFireKeepTime(DungeonBossDodongoParam& owner);
float& getBulletFireMaxFlightDistance(DungeonBossDodongoParam& owner);
float& getBulletFireMaxScaleApproachFrame(DungeonBossDodongoParam& owner);
float& getBulletFireEmitInterval(DungeonBossDodongoParam& owner);
int& getBulletFireEmitNum(DungeonBossDodongoParam& owner);
float& getInMoveAngleConsiderFacingDeg(DungeonBossDodongoParam& owner);
float& getAfterAttackForcibleWalkTime(DungeonBossDodongoParam& owner);
float& getAfterSpinForcibleWalkTime(DungeonBossDodongoParam& owner);
float& getInTurningAngleConsiderFacingDeg(DungeonBossDodongoParam& owner);
float& getSpinAttackWaitTime(DungeonBossDodongoParam& owner);
float& getSpinAttackMoveSpeed(DungeonBossDodongoParam& owner);
float& getSpinAttackJumpHeight(DungeonBossDodongoParam& owner);
float& getSpinAttackEndJumpHeight(DungeonBossDodongoParam& owner);
float& getSpinAttackAtReactiveInterval(DungeonBossDodongoParam& owner);
float& getForcibleSpinAttackDistance(DungeonBossDodongoParam& owner);
float& getWalkRandomWeight(DungeonBossDodongoParam& owner);
float& getWalkNoPickAddWeight(DungeonBossDodongoParam& owner);
float& getSpinAttackRandomWeight(DungeonBossDodongoParam& owner);
float& getSpinAttackNoPickAddWeight(DungeonBossDodongoParam& owner);
sead::SafeString& getWeakPointAttensionBindBone(DungeonBossDodongoParam& owner);
sead::Vector3f& getWeakPointAttensionOffset(DungeonBossDodongoParam& owner);
sead::SafeString& getRollingAttackAttensionBindBone(DungeonBossDodongoParam& owner);
sead::Vector3f& getRollingAttackAttensionOffset(DungeonBossDodongoParam& owner);
float& getSpawnMinRightDist(DungeonBossDodongoParam& owner);
float& getSpawnMaxRightDist(DungeonBossDodongoParam& owner);
float& getTripleRollingSpawnWallHitTime(DungeonBossDodongoParam& owner);
float& getRollingEndSpawnWallHitTime(DungeonBossDodongoParam& owner);
float& getRollingWallHitSpawnDisableAngle(DungeonBossDodongoParam& owner);
float& getTargetInSafeAreaAngle(DungeonBossDodongoParam& owner);
float& getTargetSafeSpawnFFDisableTime(DungeonBossDodongoParam& owner);
}  // namespace DungeonBossDodongoParamFields

pp::VisitResult visitValues(DungeonBossDodongoParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossDodongoParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getFireAttackRange>{fields::kFireAttackRange},
        pp::AccessorValueField<&fields::getIsNearCornerCheck>{fields::kIsNearCornerCheck},
        pp::AccessorValueField<&fields::getPlayerNearCornerFireAttackRange>{fields::kPlayerNearCornerFireAttackRange},
        pp::AccessorValueField<&fields::getNearCornerRange>{fields::kNearCornerRange},
        pp::AccessorValueField<&fields::getWindLength>{fields::kWindLength},
        pp::AccessorValueField<&fields::getWindRadius>{fields::kWindRadius},
        pp::AccessorValueField<&fields::getWindMaxSpeed>{fields::kWindMaxSpeed},
        pp::AccessorValueField<&fields::getWindPosOffset>{fields::kWindPosOffset},
        pp::AccessorValueField<&fields::getBulletFireTurnNum>{fields::kBulletFireTurnNum},
        pp::AccessorValueField<&fields::getSecondBulletFireSpeed>{fields::kSecondBulletFireSpeed},
        pp::AccessorValueField<&fields::getSecondBulletFireKeepTime>{fields::kSecondBulletFireKeepTime},
        pp::AccessorValueField<&fields::getBulletFireMaxFlightDistance>{fields::kBulletFireMaxFlightDistance},
        pp::AccessorValueField<&fields::getBulletFireMaxScaleApproachFrame>{fields::kBulletFireMaxScaleApproachFrame},
        pp::AccessorValueField<&fields::getBulletFireEmitInterval>{fields::kBulletFireEmitInterval},
        pp::AccessorValueField<&fields::getBulletFireEmitNum>{fields::kBulletFireEmitNum},
        pp::AccessorValueField<&fields::getInMoveAngleConsiderFacingDeg>{fields::kInMoveAngleConsiderFacingDeg},
        pp::AccessorValueField<&fields::getAfterAttackForcibleWalkTime>{fields::kAfterAttackForcibleWalkTime},
        pp::AccessorValueField<&fields::getAfterSpinForcibleWalkTime>{fields::kAfterSpinForcibleWalkTime},
        pp::AccessorValueField<&fields::getInTurningAngleConsiderFacingDeg>{fields::kInTurningAngleConsiderFacingDeg},
        pp::AccessorValueField<&fields::getSpinAttackWaitTime>{fields::kSpinAttackWaitTime},
        pp::AccessorValueField<&fields::getSpinAttackMoveSpeed>{fields::kSpinAttackMoveSpeed},
        pp::AccessorValueField<&fields::getSpinAttackJumpHeight>{fields::kSpinAttackJumpHeight},
        pp::AccessorValueField<&fields::getSpinAttackEndJumpHeight>{fields::kSpinAttackEndJumpHeight},
        pp::AccessorValueField<&fields::getSpinAttackAtReactiveInterval>{fields::kSpinAttackAtReactiveInterval},
        pp::AccessorValueField<&fields::getForcibleSpinAttackDistance>{fields::kForcibleSpinAttackDistance},
        pp::AccessorValueField<&fields::getWalkRandomWeight>{fields::kWalkRandomWeight},
        pp::AccessorValueField<&fields::getWalkNoPickAddWeight>{fields::kWalkNoPickAddWeight},
        pp::AccessorValueField<&fields::getSpinAttackRandomWeight>{fields::kSpinAttackRandomWeight},
        pp::AccessorValueField<&fields::getSpinAttackNoPickAddWeight>{fields::kSpinAttackNoPickAddWeight},
        pp::AccessorValueField<&fields::getWeakPointAttensionBindBone>{fields::kWeakPointAttensionBindBone},
        pp::AccessorValueField<&fields::getWeakPointAttensionOffset>{fields::kWeakPointAttensionOffset},
        pp::AccessorValueField<&fields::getRollingAttackAttensionBindBone>{fields::kRollingAttackAttensionBindBone},
        pp::AccessorValueField<&fields::getRollingAttackAttensionOffset>{fields::kRollingAttackAttensionOffset},
        pp::AccessorValueField<&fields::getSpawnMinRightDist>{fields::kSpawnMinRightDist},
        pp::AccessorValueField<&fields::getSpawnMaxRightDist>{fields::kSpawnMaxRightDist},
        pp::AccessorValueField<&fields::getTripleRollingSpawnWallHitTime>{fields::kTripleRollingSpawnWallHitTime},
        pp::AccessorValueField<&fields::getRollingEndSpawnWallHitTime>{fields::kRollingEndSpawnWallHitTime},
        pp::AccessorValueField<&fields::getRollingWallHitSpawnDisableAngle>{fields::kRollingWallHitSpawnDisableAngle},
        pp::AccessorValueField<&fields::getTargetInSafeAreaAngle>{fields::kTargetInSafeAreaAngle},
        pp::AccessorValueField<&fields::getTargetSafeSpawnFFDisableTime>{fields::kTargetSafeSpawnFFDisableTime});
}

namespace [[gnu::visibility("hidden")]] DungeonBossDodongoRollingAttackMoveParamFields {
pp::VisitResult visitBase(DungeonBossDodongoRollingAttackMoveParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kWallHitRollingStartDistance[] = "WallHitRollingStartDistance";
inline constexpr char kWallHitRollingTime[] = "WallHitRollingTime";
inline constexpr char kTurnAnimStartFrame[] = "TurnAnimStartFrame";
inline constexpr char kTurnAnimEndFrame[] = "TurnAnimEndFrame";
inline constexpr char kWallHitHoldEffectStartFrame[] = "WallHitHoldEffectStartFrame";
inline constexpr char kRollMoveSpeed[] = "RollMoveSpeed";
inline constexpr char kForwardRotateAngle[] = "ForwardRotateAngle";
inline constexpr char kInclinationRatio[] = "InclinationRatio";
inline constexpr char kAnimeRate[] = "AnimeRate";
inline constexpr char kImpactAnimeRate[] = "ImpactAnimeRate";
inline constexpr char kRollingStopStartDistance[] = "RollingStopStartDistance";
inline constexpr char kRollingStopWallStayTime[] = "RollingStopWallStayTime";
inline constexpr char kRollingStopWallStayMoveSpeed[] = "RollingStopWallStayMoveSpeed";
inline constexpr char kRollingStopWallStayAnimeRate[] = "RollingStopWallStayAnimeRate";
inline constexpr char kRollingStopBounceTime[] = "RollingStopBounceTime";
inline constexpr char kRollingStopBounceWallDistance[] = "RollingStopBounceWallDistance";

float& getWallHitRollingStartDistance(DungeonBossDodongoRollingAttackMoveParam& owner);
float& getWallHitRollingTime(DungeonBossDodongoRollingAttackMoveParam& owner);
float& getTurnAnimStartFrame(DungeonBossDodongoRollingAttackMoveParam& owner);
float& getTurnAnimEndFrame(DungeonBossDodongoRollingAttackMoveParam& owner);
float& getWallHitHoldEffectStartFrame(DungeonBossDodongoRollingAttackMoveParam& owner);
pp::Curve& getRollMoveSpeed(DungeonBossDodongoRollingAttackMoveParam& owner);
pp::Curve& getForwardRotateAngle(DungeonBossDodongoRollingAttackMoveParam& owner);
pp::Curve& getInclinationRatio(DungeonBossDodongoRollingAttackMoveParam& owner);
pp::Curve& getAnimeRate(DungeonBossDodongoRollingAttackMoveParam& owner);
pp::Curve& getImpactAnimeRate(DungeonBossDodongoRollingAttackMoveParam& owner);
float& getRollingStopStartDistance(DungeonBossDodongoRollingAttackMoveParam& owner);
float& getRollingStopWallStayTime(DungeonBossDodongoRollingAttackMoveParam& owner);
pp::Curve& getRollingStopWallStayMoveSpeed(DungeonBossDodongoRollingAttackMoveParam& owner);
pp::Curve& getRollingStopWallStayAnimeRate(DungeonBossDodongoRollingAttackMoveParam& owner);
float& getRollingStopBounceTime(DungeonBossDodongoRollingAttackMoveParam& owner);
pp::Curve& getRollingStopBounceWallDistance(DungeonBossDodongoRollingAttackMoveParam& owner);
}  // namespace DungeonBossDodongoRollingAttackMoveParamFields

pp::VisitResult visitValues(DungeonBossDodongoRollingAttackMoveParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossDodongoRollingAttackMoveParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWallHitRollingStartDistance>{fields::kWallHitRollingStartDistance},
        pp::AccessorValueField<&fields::getWallHitRollingTime>{fields::kWallHitRollingTime},
        pp::AccessorValueField<&fields::getTurnAnimStartFrame>{fields::kTurnAnimStartFrame},
        pp::AccessorValueField<&fields::getTurnAnimEndFrame>{fields::kTurnAnimEndFrame},
        pp::AccessorValueField<&fields::getWallHitHoldEffectStartFrame>{fields::kWallHitHoldEffectStartFrame},
        pp::AccessorValueField<&fields::getRollMoveSpeed>{fields::kRollMoveSpeed},
        pp::AccessorValueField<&fields::getForwardRotateAngle>{fields::kForwardRotateAngle},
        pp::AccessorValueField<&fields::getInclinationRatio>{fields::kInclinationRatio},
        pp::AccessorValueField<&fields::getAnimeRate>{fields::kAnimeRate},
        pp::AccessorValueField<&fields::getImpactAnimeRate>{fields::kImpactAnimeRate},
        pp::AccessorValueField<&fields::getRollingStopStartDistance>{fields::kRollingStopStartDistance},
        pp::AccessorValueField<&fields::getRollingStopWallStayTime>{fields::kRollingStopWallStayTime},
        pp::AccessorValueField<&fields::getRollingStopWallStayMoveSpeed>{fields::kRollingStopWallStayMoveSpeed},
        pp::AccessorValueField<&fields::getRollingStopWallStayAnimeRate>{fields::kRollingStopWallStayAnimeRate},
        pp::AccessorValueField<&fields::getRollingStopBounceTime>{fields::kRollingStopBounceTime},
        pp::AccessorValueField<&fields::getRollingStopBounceWallDistance>{fields::kRollingStopBounceWallDistance});
}

namespace [[gnu::visibility("hidden")]] DungeonBossDodongoRollingWallHitMoveParamFields {
inline constexpr char kWallHitRollingStartDistance[] = "WallHitRollingStartDistance";
inline constexpr char kWallHitRollingTime[] = "WallHitRollingTime";
inline constexpr char kTurnAnimStartFrame[] = "TurnAnimStartFrame";
inline constexpr char kTurnAnimEndFrame[] = "TurnAnimEndFrame";
inline constexpr char kWallHitHoldEffectStartFrame[] = "WallHitHoldEffectStartFrame";
inline constexpr char kRollMoveSpeed[] = "RollMoveSpeed";
inline constexpr char kForwardRotateAngle[] = "ForwardRotateAngle";
inline constexpr char kInclinationRatio[] = "InclinationRatio";
inline constexpr char kAnimeRate[] = "AnimeRate";

float& getWallHitRollingStartDistance(DungeonBossDodongoRollingWallHitMoveParam& owner);
float& getWallHitRollingTime(DungeonBossDodongoRollingWallHitMoveParam& owner);
float& getTurnAnimStartFrame(DungeonBossDodongoRollingWallHitMoveParam& owner);
float& getTurnAnimEndFrame(DungeonBossDodongoRollingWallHitMoveParam& owner);
float& getWallHitHoldEffectStartFrame(DungeonBossDodongoRollingWallHitMoveParam& owner);
pp::Curve& getRollMoveSpeed(DungeonBossDodongoRollingWallHitMoveParam& owner);
pp::Curve& getForwardRotateAngle(DungeonBossDodongoRollingWallHitMoveParam& owner);
pp::Curve& getInclinationRatio(DungeonBossDodongoRollingWallHitMoveParam& owner);
pp::Curve& getAnimeRate(DungeonBossDodongoRollingWallHitMoveParam& owner);
}  // namespace DungeonBossDodongoRollingWallHitMoveParamFields

pp::VisitResult visitValues(DungeonBossDodongoRollingWallHitMoveParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossDodongoRollingWallHitMoveParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWallHitRollingStartDistance>{fields::kWallHitRollingStartDistance},
        pp::AccessorValueField<&fields::getWallHitRollingTime>{fields::kWallHitRollingTime},
        pp::AccessorValueField<&fields::getTurnAnimStartFrame>{fields::kTurnAnimStartFrame},
        pp::AccessorValueField<&fields::getTurnAnimEndFrame>{fields::kTurnAnimEndFrame},
        pp::AccessorValueField<&fields::getWallHitHoldEffectStartFrame>{fields::kWallHitHoldEffectStartFrame},
        pp::AccessorValueField<&fields::getRollMoveSpeed>{fields::kRollMoveSpeed},
        pp::AccessorValueField<&fields::getForwardRotateAngle>{fields::kForwardRotateAngle},
        pp::AccessorValueField<&fields::getInclinationRatio>{fields::kInclinationRatio},
        pp::AccessorValueField<&fields::getAnimeRate>{fields::kAnimeRate});
}

namespace [[gnu::visibility("hidden")]] DungeonBossGanonFields {
pp::VisitResult visitBase(DungeonBossGanon& owner, pp::ValueVisitor& visitor);

inline constexpr char kBackStepMaxDist[] = "BackStepMaxDist";
inline constexpr char kBasicAttackApproachRate[] = "BasicAttackApproachRate";
inline constexpr char kBasicAttackMaxRotSpeed[] = "BasicAttackMaxRotSpeed";
inline constexpr char kClimaxBasicAttackApproachRate[] = "ClimaxBasicAttackApproachRate";
inline constexpr char kClimaxBasicAttackMaxRotSpeed[] = "ClimaxBasicAttackMaxRotSpeed";
inline constexpr char kIsClimaxGanon[] = "IsClimaxGanon";
inline constexpr char kChargeAttackForbidFrame[] = "ChargeAttackForbidFrame";
inline constexpr char kInstaAttackStartDist[] = "InstaAttackStartDist";
inline constexpr char kBackWalkStartDistXZ[] = "BackWalkStartDistXZ";
inline constexpr char kAttackStartDistXZ[] = "AttackStartDistXZ";
inline constexpr char kRunStartDistXZ[] = "RunStartDistXZ";
inline constexpr char kFastRunStartDistXZ[] = "FastRunStartDistXZ";
inline constexpr char kRunTimeOutTime[] = "RunTimeOutTime";
inline constexpr char kMiddleRangeAttackInterval[] = "MiddleRangeAttackInterval";
inline constexpr char kMiddleRangeAttackInnerStartDist[] = "MiddleRangeAttackInnerStartDist";
inline constexpr char kMiddleRangeAttackOuterStartDist[] = "MiddleRangeAttackOuterStartDist";
inline constexpr char kTurnStartAngle[] = "TurnStartAngle";
inline constexpr char kTurnReachedAngle[] = "TurnReachedAngle";
inline constexpr char kRangeOffsetDuringWalk[] = "RangeOffsetDuringWalk";
inline constexpr char kRangeOffsetDuringRun[] = "RangeOffsetDuringRun";
inline constexpr char kProvokeStartDist[] = "ProvokeStartDist";
inline constexpr char kTailDamageReactionNearDist[] = "TailDamageReactionNearDist";
inline constexpr char kLastAttackShockSquirtOffsetDist[] = "LastAttackShockSquirtOffsetDist";
inline constexpr char kJumpAttackTurnCurveParam[] = "JumpAttackTurnCurveParam";
inline constexpr char kTurnTimeOutFrame[] = "TurnTimeOutFrame";
inline constexpr char kJumpAttackReturnFromDamageDist[] = "JumpAttackReturnFromDamageDist";
inline constexpr char kFirstBattleThunderKey[] = "FirstBattleThunderKey";
inline constexpr char kSecondBattleThunderKey[] = "SecondBattleThunderKey";
inline constexpr char kFinalLastAttackThunderKey[] = "FinalLastAttackThunderKey";
inline constexpr char kPredictDistRate[] = "PredictDistRate";
inline constexpr char kCloseRangeAttackInterval[] = "CloseRangeAttackInterval";
inline constexpr char kCloseRangeAttackOuterStartDist[] = "CloseRangeAttackOuterStartDist";
inline constexpr char kForceSeqProgressCounter[] = "ForceSeqProgressCounter";
inline constexpr char kShootDirOffsetRight[] = "ShootDirOffsetRight";
inline constexpr char kShootDirOffsetForwardRight[] = "ShootDirOffsetForwardRight";
inline constexpr char kShootDirOffsetForward[] = "ShootDirOffsetForward";
inline constexpr char kShootDirOffsetForwardLeft[] = "ShootDirOffsetForwardLeft";
inline constexpr char kShootDirOffsetLeft[] = "ShootDirOffsetLeft";
inline constexpr char kShootPosOffsetRight[] = "ShootPosOffsetRight";
inline constexpr char kShootPosOffsetForwardRight[] = "ShootPosOffsetForwardRight";
inline constexpr char kShootPosOffsetForward[] = "ShootPosOffsetForward";
inline constexpr char kShootPosOffsetForwardLeft[] = "ShootPosOffsetForwardLeft";
inline constexpr char kShootPosOffsetLeft[] = "ShootPosOffsetLeft";
inline constexpr char kLastAttackNearDist[] = "LastAttackNearDist";
inline constexpr char kLastAttackLeaveDist[] = "LastAttackLeaveDist";
inline constexpr char kLastAttackFarDist[] = "LastAttackFarDist";
inline constexpr char kLastAttackApproachDist[] = "LastAttackApproachDist";
inline constexpr char kShockSquirtAttackSignFrame[] = "ShockSquirtAttackSignFrame";
inline constexpr char kFinalShockSquirtAttackSignFrame[] = "FinalShockSquirtAttackSignFrame";
inline constexpr char kShootPosOffset[] = "ShootPosOffset";
inline constexpr char kHeadWeaknessMaxLife[] = "HeadWeaknessMaxLife";
inline constexpr char kRightWeaknessMaxLife[] = "RightWeaknessMaxLife";
inline constexpr char kLeftWeaknessMaxLife[] = "LeftWeaknessMaxLife";
inline constexpr char kRangeAttackIntervalAfterDemo[] = "RangeAttackIntervalAfterDemo";
inline constexpr char kShockSquirtInitSpeed[] = "ShockSquirtInitSpeed";
inline constexpr char kJumpAttackMoveDistLong[] = "JumpAttackMoveDistLong";
inline constexpr char kJumpAttackMoveDistShort[] = "JumpAttackMoveDistShort";
inline constexpr char kJumpAttackMoveDistThreshold[] = "JumpAttackMoveDistThreshold";
inline constexpr char kBattleFieldRadius[] = "BattleFieldRadius";
inline constexpr char kFinalDownNaviOverwriteOffset[] = "FinalDownNaviOverwriteOffset";
inline constexpr char kEffectPossiblyOutOfBoundsRange[] = "EffectPossiblyOutOfBoundsRange";

float& getBackStepMaxDist(DungeonBossGanon& owner);
float& getBasicAttackApproachRate(DungeonBossGanon& owner);
float& getBasicAttackMaxRotSpeedDegrees(DungeonBossGanon& owner);
float& getBasicAttackMaxRotSpeedRadians(DungeonBossGanon& owner);
float& getClimaxBasicAttackApproachRate(DungeonBossGanon& owner);
float& getClimaxBasicAttackMaxRotSpeedDegrees(DungeonBossGanon& owner);
float& getClimaxBasicAttackMaxRotSpeedRadians(DungeonBossGanon& owner);
bool& getIsClimaxGanon(DungeonBossGanon& owner);
float& getChargeAttackForbidFrame(DungeonBossGanon& owner);
float& getInstaAttackStartDist(DungeonBossGanon& owner);
float& getBackWalkStartDistXZ(DungeonBossGanon& owner);
float& getAttackStartDistXZ(DungeonBossGanon& owner);
float& getRunStartDistXZ(DungeonBossGanon& owner);
float& getFastRunStartDistXZ(DungeonBossGanon& owner);
float& getRunTimeOutTime(DungeonBossGanon& owner);
float& getMiddleRangeAttackInterval(DungeonBossGanon& owner);
float& getMiddleRangeAttackInnerStartDist(DungeonBossGanon& owner);
float& getMiddleRangeAttackOuterStartDist(DungeonBossGanon& owner);
float& getTurnStartAngle(DungeonBossGanon& owner);
float& getTurnReachedAngle(DungeonBossGanon& owner);
float& getRangeOffsetDuringWalk(DungeonBossGanon& owner);
float& getRangeOffsetDuringRun(DungeonBossGanon& owner);
float& getProvokeStartDist(DungeonBossGanon& owner);
float& getTailDamageReactionNearDist(DungeonBossGanon& owner);
float& getLastAttackShockSquirtOffsetDist(DungeonBossGanon& owner);
pp::Curve& getJumpAttackTurnCurveParam(DungeonBossGanon& owner);
float& getTurnTimeOutFrame(DungeonBossGanon& owner);
float& getJumpAttackReturnFromDamageDist(DungeonBossGanon& owner);
sead::SafeString& getFirstBattleThunderKey(DungeonBossGanon& owner);
sead::SafeString& getSecondBattleThunderKey(DungeonBossGanon& owner);
sead::SafeString& getFinalLastAttackThunderKey(DungeonBossGanon& owner);
float& getPredictDistRate(DungeonBossGanon& owner);
float& getCloseRangeAttackInterval(DungeonBossGanon& owner);
float& getCloseRangeAttackOuterStartDist(DungeonBossGanon& owner);
float& getForceSeqProgressCounter(DungeonBossGanon& owner);
float& getShootDirOffsetRight(DungeonBossGanon& owner);
float& getShootDirOffsetForwardRight(DungeonBossGanon& owner);
float& getShootDirOffsetForward(DungeonBossGanon& owner);
float& getShootDirOffsetForwardLeft(DungeonBossGanon& owner);
float& getShootDirOffsetLeft(DungeonBossGanon& owner);
sead::Vector3f& getShootPosOffsetRight(DungeonBossGanon& owner);
sead::Vector3f& getShootPosOffsetForwardRight(DungeonBossGanon& owner);
sead::Vector3f& getShootPosOffsetForward(DungeonBossGanon& owner);
sead::Vector3f& getShootPosOffsetForwardLeft(DungeonBossGanon& owner);
sead::Vector3f& getShootPosOffsetLeft(DungeonBossGanon& owner);
float& getLastAttackNearDist(DungeonBossGanon& owner);
float& getLastAttackLeaveDist(DungeonBossGanon& owner);
float& getLastAttackFarDist(DungeonBossGanon& owner);
float& getLastAttackApproachDist(DungeonBossGanon& owner);
float& getShockSquirtAttackSignFrame(DungeonBossGanon& owner);
float& getFinalShockSquirtAttackSignFrame(DungeonBossGanon& owner);
float& getShootPosOffset(DungeonBossGanon& owner);
int& getHeadWeaknessMaxLife(DungeonBossGanon& owner);
int& getRightWeaknessMaxLife(DungeonBossGanon& owner);
int& getLeftWeaknessMaxLife(DungeonBossGanon& owner);
float& getRangeAttackIntervalAfterDemo(DungeonBossGanon& owner);
float& getShockSquirtInitSpeed(DungeonBossGanon& owner);
float& getJumpAttackMoveDistLong(DungeonBossGanon& owner);
float& getJumpAttackMoveDistShort(DungeonBossGanon& owner);
float& getJumpAttackMoveDistThreshold(DungeonBossGanon& owner);
float& getBattleFieldRadius(DungeonBossGanon& owner);
sead::Vector3f& getFinalDownNaviOverwriteOffset(DungeonBossGanon& owner);
float& getEffectPossiblyOutOfBoundsRange(DungeonBossGanon& owner);
}  // namespace DungeonBossGanonFields

pp::VisitResult visitValues(DungeonBossGanon& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossGanonFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getBackStepMaxDist>{fields::kBackStepMaxDist},
        pp::ResolvedValueField<&fields::getBasicAttackApproachRate>{fields::kBasicAttackApproachRate},
        pp::ResolvedValueField<&fields::getBasicAttackMaxRotSpeedDegrees, &fields::getBasicAttackMaxRotSpeedRadians>{fields::kBasicAttackMaxRotSpeed},
        pp::ResolvedValueField<&fields::getClimaxBasicAttackApproachRate>{fields::kClimaxBasicAttackApproachRate},
        pp::ResolvedValueField<&fields::getClimaxBasicAttackMaxRotSpeedDegrees, &fields::getClimaxBasicAttackMaxRotSpeedRadians>{fields::kClimaxBasicAttackMaxRotSpeed},
        pp::ResolvedValueField<&fields::getIsClimaxGanon>{fields::kIsClimaxGanon},
        pp::ResolvedValueField<&fields::getChargeAttackForbidFrame>{fields::kChargeAttackForbidFrame},
        pp::ResolvedValueField<&fields::getInstaAttackStartDist>{fields::kInstaAttackStartDist},
        pp::ResolvedValueField<&fields::getBackWalkStartDistXZ>{fields::kBackWalkStartDistXZ},
        pp::ResolvedValueField<&fields::getAttackStartDistXZ>{fields::kAttackStartDistXZ},
        pp::ResolvedValueField<&fields::getRunStartDistXZ>{fields::kRunStartDistXZ},
        pp::ResolvedValueField<&fields::getFastRunStartDistXZ>{fields::kFastRunStartDistXZ},
        pp::ResolvedValueField<&fields::getRunTimeOutTime>{fields::kRunTimeOutTime},
        pp::ResolvedValueField<&fields::getMiddleRangeAttackInterval>{fields::kMiddleRangeAttackInterval},
        pp::ResolvedValueField<&fields::getMiddleRangeAttackInnerStartDist>{fields::kMiddleRangeAttackInnerStartDist},
        pp::ResolvedValueField<&fields::getMiddleRangeAttackOuterStartDist>{fields::kMiddleRangeAttackOuterStartDist},
        pp::ResolvedValueField<&fields::getTurnStartAngle>{fields::kTurnStartAngle},
        pp::ResolvedValueField<&fields::getTurnReachedAngle>{fields::kTurnReachedAngle},
        pp::ResolvedValueField<&fields::getRangeOffsetDuringWalk>{fields::kRangeOffsetDuringWalk},
        pp::ResolvedValueField<&fields::getRangeOffsetDuringRun>{fields::kRangeOffsetDuringRun},
        pp::ResolvedValueField<&fields::getProvokeStartDist>{fields::kProvokeStartDist},
        pp::ResolvedValueField<&fields::getTailDamageReactionNearDist>{fields::kTailDamageReactionNearDist},
        pp::ResolvedValueField<&fields::getLastAttackShockSquirtOffsetDist>{fields::kLastAttackShockSquirtOffsetDist},
        pp::ResolvedValueField<&fields::getJumpAttackTurnCurveParam>{fields::kJumpAttackTurnCurveParam},
        pp::ResolvedValueField<&fields::getTurnTimeOutFrame>{fields::kTurnTimeOutFrame},
        pp::ResolvedValueField<&fields::getJumpAttackReturnFromDamageDist>{fields::kJumpAttackReturnFromDamageDist},
        pp::ResolvedValueField<&fields::getFirstBattleThunderKey>{fields::kFirstBattleThunderKey},
        pp::ResolvedValueField<&fields::getSecondBattleThunderKey>{fields::kSecondBattleThunderKey},
        pp::ResolvedValueField<&fields::getFinalLastAttackThunderKey>{fields::kFinalLastAttackThunderKey},
        pp::ResolvedValueField<&fields::getPredictDistRate>{fields::kPredictDistRate},
        pp::ResolvedValueField<&fields::getCloseRangeAttackInterval>{fields::kCloseRangeAttackInterval},
        pp::ResolvedValueField<&fields::getCloseRangeAttackOuterStartDist>{fields::kCloseRangeAttackOuterStartDist},
        pp::ResolvedValueField<&fields::getForceSeqProgressCounter>{fields::kForceSeqProgressCounter},
        pp::ResolvedValueField<&fields::getShootDirOffsetRight>{fields::kShootDirOffsetRight},
        pp::ResolvedValueField<&fields::getShootDirOffsetForwardRight>{fields::kShootDirOffsetForwardRight},
        pp::ResolvedValueField<&fields::getShootDirOffsetForward>{fields::kShootDirOffsetForward},
        pp::ResolvedValueField<&fields::getShootDirOffsetForwardLeft>{fields::kShootDirOffsetForwardLeft},
        pp::ResolvedValueField<&fields::getShootDirOffsetLeft>{fields::kShootDirOffsetLeft},
        pp::ResolvedValueField<&fields::getShootPosOffsetRight>{fields::kShootPosOffsetRight},
        pp::ResolvedValueField<&fields::getShootPosOffsetForwardRight>{fields::kShootPosOffsetForwardRight},
        pp::ResolvedValueField<&fields::getShootPosOffsetForward>{fields::kShootPosOffsetForward},
        pp::ResolvedValueField<&fields::getShootPosOffsetForwardLeft>{fields::kShootPosOffsetForwardLeft},
        pp::ResolvedValueField<&fields::getShootPosOffsetLeft>{fields::kShootPosOffsetLeft},
        pp::ResolvedValueField<&fields::getLastAttackNearDist>{fields::kLastAttackNearDist},
        pp::ResolvedValueField<&fields::getLastAttackLeaveDist>{fields::kLastAttackLeaveDist},
        pp::ResolvedValueField<&fields::getLastAttackFarDist>{fields::kLastAttackFarDist},
        pp::ResolvedValueField<&fields::getLastAttackApproachDist>{fields::kLastAttackApproachDist},
        pp::ResolvedValueField<&fields::getShockSquirtAttackSignFrame>{fields::kShockSquirtAttackSignFrame},
        pp::ResolvedValueField<&fields::getFinalShockSquirtAttackSignFrame>{fields::kFinalShockSquirtAttackSignFrame},
        pp::ResolvedValueField<&fields::getShootPosOffset>{fields::kShootPosOffset},
        pp::ResolvedValueField<&fields::getHeadWeaknessMaxLife>{fields::kHeadWeaknessMaxLife},
        pp::ResolvedValueField<&fields::getRightWeaknessMaxLife>{fields::kRightWeaknessMaxLife},
        pp::ResolvedValueField<&fields::getLeftWeaknessMaxLife>{fields::kLeftWeaknessMaxLife},
        pp::ResolvedValueField<&fields::getRangeAttackIntervalAfterDemo>{fields::kRangeAttackIntervalAfterDemo},
        pp::ResolvedValueField<&fields::getShockSquirtInitSpeed>{fields::kShockSquirtInitSpeed},
        pp::ResolvedValueField<&fields::getJumpAttackMoveDistLong>{fields::kJumpAttackMoveDistLong},
        pp::ResolvedValueField<&fields::getJumpAttackMoveDistShort>{fields::kJumpAttackMoveDistShort},
        pp::ResolvedValueField<&fields::getJumpAttackMoveDistThreshold>{fields::kJumpAttackMoveDistThreshold},
        pp::ResolvedValueField<&fields::getBattleFieldRadius>{fields::kBattleFieldRadius},
        pp::ResolvedValueField<&fields::getFinalDownNaviOverwriteOffset>{fields::kFinalDownNaviOverwriteOffset},
        pp::ResolvedValueField<&fields::getEffectPossiblyOutOfBoundsRange>{fields::kEffectPossiblyOutOfBoundsRange});
}

namespace [[gnu::visibility("hidden")]] DungeonBossGanondorfParamFields {
pp::VisitResult visitBase(DungeonBossGanondorfParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kFlyTimeBeforeChargeAttack[] = "FlyTimeBeforeChargeAttack";
inline constexpr char kDownTimeAtLightBallHit[] = "DownTimeAtLightBallHit";
inline constexpr char kBlokenFloorFallNumAtOnce[] = "BlokenFloorFallNumAtOnce";
inline constexpr char kBlokenFloorFallInnerRowRate[] = "BlokenFloorFallInnerRowRate";
inline constexpr char kBluffChargeAttackOffsetDist[] = "BluffChargeAttackOffsetDist";
inline constexpr char kBrokenFloorFallNumNearPlayer[] = "BrokenFloorFallNumNearPlayer";
inline constexpr char kBrokenFloorNearDist[] = "BrokenFloorNearDist";
inline constexpr char kSpecialAttackAllBulletSpeed[] = "SpecialAttackAllBulletSpeed";
inline constexpr char kFPBasicAttackUnlockActionNum[] = "FPBasicAttackUnlockActionNum";
inline constexpr char kIsEnableDebugDraw[] = "IsEnableDebugDraw";

float& getFlyTimeBeforeChargeAttack(DungeonBossGanondorfParam& owner);
float& getDownTimeAtLightBallHit(DungeonBossGanondorfParam& owner);
int& getBlokenFloorFallNumAtOnce(DungeonBossGanondorfParam& owner);
float& getBlokenFloorFallInnerRowRate(DungeonBossGanondorfParam& owner);
float& getBluffChargeAttackOffsetDist(DungeonBossGanondorfParam& owner);
int& getBrokenFloorFallNumNearPlayer(DungeonBossGanondorfParam& owner);
float& getBrokenFloorNearDist(DungeonBossGanondorfParam& owner);
float& getSpecialAttackAllBulletSpeed(DungeonBossGanondorfParam& owner);
int& getFPBasicAttackUnlockActionNum(DungeonBossGanondorfParam& owner);
bool& getIsEnableDebugDraw(DungeonBossGanondorfParam& owner);
}  // namespace DungeonBossGanondorfParamFields

pp::VisitResult visitValues(DungeonBossGanondorfParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossGanondorfParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getFlyTimeBeforeChargeAttack>{fields::kFlyTimeBeforeChargeAttack},
        pp::AccessorValueField<&fields::getDownTimeAtLightBallHit>{fields::kDownTimeAtLightBallHit},
        pp::AccessorValueField<&fields::getBlokenFloorFallNumAtOnce>{fields::kBlokenFloorFallNumAtOnce},
        pp::AccessorValueField<&fields::getBlokenFloorFallInnerRowRate>{fields::kBlokenFloorFallInnerRowRate},
        pp::AccessorValueField<&fields::getBluffChargeAttackOffsetDist>{fields::kBluffChargeAttackOffsetDist},
        pp::AccessorValueField<&fields::getBrokenFloorFallNumNearPlayer>{fields::kBrokenFloorFallNumNearPlayer},
        pp::AccessorValueField<&fields::getBrokenFloorNearDist>{fields::kBrokenFloorNearDist},
        pp::AccessorValueField<&fields::getSpecialAttackAllBulletSpeed>{fields::kSpecialAttackAllBulletSpeed},
        pp::AccessorValueField<&fields::getFPBasicAttackUnlockActionNum>{fields::kFPBasicAttackUnlockActionNum},
        pp::AccessorValueField<&fields::getIsEnableDebugDraw>{fields::kIsEnableDebugDraw});
}

namespace [[gnu::visibility("hidden")]] DungeonBossPhantomGanonFields {
pp::VisitResult visitBase(DungeonBossPhantomGanon& owner, pp::ValueVisitor& visitor);

inline constexpr char kEndLandBattleDamageCount[] = "EndLandBattleDamageCount";
inline constexpr char kRushAttackTargetUpdateEndRange[] = "RushAttackTargetUpdateEndRange";
inline constexpr char kRushAttackDescentMoveSpeed[] = "RushAttackDescentMoveSpeed";
inline constexpr char kRushAttackRushMoveSpeed[] = "RushAttackRushMoveSpeed";
inline constexpr char kAppearPosOffset[] = "AppearPosOffset";
inline constexpr char kDisappearPosOffset[] = "DisappearPosOffset";
inline constexpr char kRushAttackCurveMoveSpeed[] = "RushAttackCurveMoveSpeed";
inline constexpr char kRushAttackReturnMoveSpeed[] = "RushAttackReturnMoveSpeed";
inline constexpr char kRushAttackDescentAngle[] = "RushAttackDescentAngle";
inline constexpr char kRushAttackRushMoveAngle[] = "RushAttackRushMoveAngle";
inline constexpr char kRushAttackCurveMoveAngle[] = "RushAttackCurveMoveAngle";
inline constexpr char kRushAttackReturnMoveAngle[] = "RushAttackReturnMoveAngle";
inline constexpr char kIsRushAttackDebugDraw[] = "IsRushAttackDebugDraw";
inline constexpr char kRushAttackSignFrame[] = "RushAttackSignFrame";
inline constexpr char kRushAttackOffsetDist[] = "RushAttackOffsetDist";
inline constexpr char kRushAttackMaxLeanAngle[] = "RushAttackMaxLeanAngle";
inline constexpr char kRushAttackEndRotateSpeed[] = "RushAttackEndRotateSpeed";
inline constexpr char kRushAttackEndRotateApproachRate[] = "RushAttackEndRotateApproachRate";
inline constexpr char kRushAttackHitAnimStartDist[] = "RushAttackHitAnimStartDist";
inline constexpr char kDesiredKeepXZRange[] = "DesiredKeepXZRange";
inline constexpr char kRoomRadius[] = "RoomRadius";
inline constexpr char kRushAttackDecelerateStartAngle[] = "RushAttackDecelerateStartAngle";
inline constexpr char kRushAttackDecelerateTargetSpeed[] = "RushAttackDecelerateTargetSpeed";
inline constexpr char kDisappearPosAfterDamageOffset[] = "DisappearPosAfterDamageOffset";
inline constexpr char kDisappearFromDamageFadeOutFrame[] = "DisappearFromDamageFadeOutFrame";
inline constexpr char kDisableLockOnRadAngle[] = "DisableLockOnRadAngle";

int& getEndLandBattleDamageCount(DungeonBossPhantomGanon& owner);
float& getRushAttackTargetUpdateEndRange(DungeonBossPhantomGanon& owner);
float& getRushAttackDescentMoveSpeed(DungeonBossPhantomGanon& owner);
float& getRushAttackRushMoveSpeed(DungeonBossPhantomGanon& owner);
sead::Vector3f& getAppearPosOffset(DungeonBossPhantomGanon& owner);
sead::Vector3f& getDisappearPosOffset(DungeonBossPhantomGanon& owner);
float& getRushAttackCurveMoveSpeed(DungeonBossPhantomGanon& owner);
float& getRushAttackReturnMoveSpeed(DungeonBossPhantomGanon& owner);
float& getRushAttackDescentAngle(DungeonBossPhantomGanon& owner);
float& getRushAttackRushMoveAngle(DungeonBossPhantomGanon& owner);
float& getRushAttackCurveMoveAngle(DungeonBossPhantomGanon& owner);
float& getRushAttackReturnMoveAngle(DungeonBossPhantomGanon& owner);
bool& getIsRushAttackDebugDraw(DungeonBossPhantomGanon& owner);
float& getRushAttackSignFrame(DungeonBossPhantomGanon& owner);
float& getRushAttackOffsetDist(DungeonBossPhantomGanon& owner);
float& getRushAttackMaxLeanAngleDegrees(DungeonBossPhantomGanon& owner);
float& getRushAttackMaxLeanAngleRadians(DungeonBossPhantomGanon& owner);
float& getRushAttackEndRotateSpeedDegrees(DungeonBossPhantomGanon& owner);
float& getRushAttackEndRotateSpeedRadians(DungeonBossPhantomGanon& owner);
float& getRushAttackEndRotateApproachRate(DungeonBossPhantomGanon& owner);
float& getRushAttackHitAnimStartDist(DungeonBossPhantomGanon& owner);
float& getDesiredKeepXZRange(DungeonBossPhantomGanon& owner);
float& getRoomRadius(DungeonBossPhantomGanon& owner);
float& getRushAttackDecelerateStartAngle(DungeonBossPhantomGanon& owner);
float& getRushAttackDecelerateTargetSpeed(DungeonBossPhantomGanon& owner);
sead::Vector3f& getDisappearPosAfterDamageOffset(DungeonBossPhantomGanon& owner);
int& getDisappearFromDamageFadeOutFrame(DungeonBossPhantomGanon& owner);
float& getDisableLockOnRadAngleDegrees(DungeonBossPhantomGanon& owner);
float& getDisableLockOnRadAngleRadians(DungeonBossPhantomGanon& owner);
}  // namespace DungeonBossPhantomGanonFields

pp::VisitResult visitValues(DungeonBossPhantomGanon& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossPhantomGanonFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getEndLandBattleDamageCount>{fields::kEndLandBattleDamageCount},
        pp::ResolvedValueField<&fields::getRushAttackTargetUpdateEndRange>{fields::kRushAttackTargetUpdateEndRange},
        pp::ResolvedValueField<&fields::getRushAttackDescentMoveSpeed>{fields::kRushAttackDescentMoveSpeed},
        pp::ResolvedValueField<&fields::getRushAttackRushMoveSpeed>{fields::kRushAttackRushMoveSpeed},
        pp::ResolvedValueField<&fields::getAppearPosOffset>{fields::kAppearPosOffset},
        pp::ResolvedValueField<&fields::getDisappearPosOffset>{fields::kDisappearPosOffset},
        pp::ResolvedValueField<&fields::getRushAttackCurveMoveSpeed>{fields::kRushAttackCurveMoveSpeed},
        pp::ResolvedValueField<&fields::getRushAttackReturnMoveSpeed>{fields::kRushAttackReturnMoveSpeed},
        pp::ResolvedValueField<&fields::getRushAttackDescentAngle>{fields::kRushAttackDescentAngle},
        pp::ResolvedValueField<&fields::getRushAttackRushMoveAngle>{fields::kRushAttackRushMoveAngle},
        pp::ResolvedValueField<&fields::getRushAttackCurveMoveAngle>{fields::kRushAttackCurveMoveAngle},
        pp::ResolvedValueField<&fields::getRushAttackReturnMoveAngle>{fields::kRushAttackReturnMoveAngle},
        pp::ResolvedValueField<&fields::getIsRushAttackDebugDraw>{fields::kIsRushAttackDebugDraw},
        pp::ResolvedValueField<&fields::getRushAttackSignFrame>{fields::kRushAttackSignFrame},
        pp::ResolvedValueField<&fields::getRushAttackOffsetDist>{fields::kRushAttackOffsetDist},
        pp::ResolvedValueField<&fields::getRushAttackMaxLeanAngleDegrees, &fields::getRushAttackMaxLeanAngleRadians>{fields::kRushAttackMaxLeanAngle},
        pp::ResolvedValueField<&fields::getRushAttackEndRotateSpeedDegrees, &fields::getRushAttackEndRotateSpeedRadians>{fields::kRushAttackEndRotateSpeed},
        pp::ResolvedValueField<&fields::getRushAttackEndRotateApproachRate>{fields::kRushAttackEndRotateApproachRate},
        pp::ResolvedValueField<&fields::getRushAttackHitAnimStartDist>{fields::kRushAttackHitAnimStartDist},
        pp::ResolvedValueField<&fields::getDesiredKeepXZRange>{fields::kDesiredKeepXZRange},
        pp::ResolvedValueField<&fields::getRoomRadius>{fields::kRoomRadius},
        pp::ResolvedValueField<&fields::getRushAttackDecelerateStartAngle>{fields::kRushAttackDecelerateStartAngle},
        pp::ResolvedValueField<&fields::getRushAttackDecelerateTargetSpeed>{fields::kRushAttackDecelerateTargetSpeed},
        pp::ResolvedValueField<&fields::getDisappearPosAfterDamageOffset>{fields::kDisappearPosAfterDamageOffset},
        pp::ResolvedValueField<&fields::getDisappearFromDamageFadeOutFrame>{fields::kDisappearFromDamageFadeOutFrame},
        pp::ResolvedValueField<&fields::getDisableLockOnRadAngleDegrees, &fields::getDisableLockOnRadAngleRadians>{fields::kDisableLockOnRadAngle});
}

namespace [[gnu::visibility("hidden")]] DungeonBossTwinrovaParamFields {
pp::VisitResult visitBase(DungeonBossTwinrovaParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBulletMinSpeed[] = "BulletMinSpeed";
inline constexpr char kBulletMaxSpeed[] = "BulletMaxSpeed";
inline constexpr char kBulletMinSpeedDistance[] = "BulletMinSpeedDistance";
inline constexpr char kBulletMaxSpeedDistance[] = "BulletMaxSpeedDistance";
inline constexpr char kWaitFrameAtAfterShoot[] = "WaitFrameAtAfterShoot";
inline constexpr char kInverseElementAttackNum[] = "InverseElementAttackNum";
inline constexpr char kClimaxInverseElementAttackNum[] = "ClimaxInverseElementAttackNum";
inline constexpr char kSameElementConsecutiveLimitNum[] = "SameElementConsecutiveLimitNum";
inline constexpr char kBulletHylianShieldBreakTime[] = "BulletHylianShieldBreakTime";
inline constexpr char kFireBulletShootPosOffset[] = "FireBulletShootPosOffset";
inline constexpr char kIceBulletShootPosOffset[] = "IceBulletShootPosOffset";
inline constexpr char kBulletShootDirLimitXZ[] = "BulletShootDirLimitXZ";
inline constexpr char kBulletShootDirLimitYZ[] = "BulletShootDirLimitYZ";
inline constexpr char kRushAttackHomingTime[] = "RushAttackHomingTime";
inline constexpr char kRushAttackMoveSpeed[] = "RushAttackMoveSpeed";
inline constexpr char kRushAttackMSApproachRatio[] = "RushAttackMSApproachRatio";
inline constexpr char kRushAttackAfterMoveSpeed[] = "RushAttackAfterMoveSpeed";
inline constexpr char kRushAttackAfterMSApproachRatio[] = "RushAttackAfterMSApproachRatio";
inline constexpr char kRushAttackAfterRotateSpeed[] = "RushAttackAfterRotateSpeed";
inline constexpr char kRushAttackAfterBulgeStrength[] = "RushAttackAfterBulgeStrength";
inline constexpr char kRushAttackAfterSlowDownDist[] = "RushAttackAfterSlowDownDist";
inline constexpr char kWarpFadeTime[] = "WarpFadeTime";
inline constexpr char kAfterWarpWaitTime[] = "AfterWarpWaitTime";
inline constexpr char kAfterWarpCameraInWaitTime[] = "AfterWarpCameraInWaitTime";
inline constexpr char kStopStartTargetPosDist[] = "StopStartTargetPosDist";
inline constexpr char kMoveSpeedAccelerationCurvef[] = "MoveSpeedAccelerationCurvef";
inline constexpr char kMoveSpeedDecelerationCurvef[] = "MoveSpeedDecelerationCurvef";
inline constexpr char kStopAIRotateSpeed[] = "StopAIRotateSpeed";
inline constexpr char kBattleStartWaitTime[] = "BattleStartWaitTime";
inline constexpr char kSituationLockOnInterpolateScale[] = "SituationLockOnInterpolateScale";

float& getBulletMinSpeed(DungeonBossTwinrovaParam& owner);
float& getBulletMaxSpeed(DungeonBossTwinrovaParam& owner);
float& getBulletMinSpeedDistance(DungeonBossTwinrovaParam& owner);
float& getBulletMaxSpeedDistance(DungeonBossTwinrovaParam& owner);
float& getWaitFrameAtAfterShoot(DungeonBossTwinrovaParam& owner);
int& getInverseElementAttackNum(DungeonBossTwinrovaParam& owner);
int& getClimaxInverseElementAttackNum(DungeonBossTwinrovaParam& owner);
int& getSameElementConsecutiveLimitNum(DungeonBossTwinrovaParam& owner);
float& getBulletHylianShieldBreakTime(DungeonBossTwinrovaParam& owner);
sead::Vector3f& getFireBulletShootPosOffset(DungeonBossTwinrovaParam& owner);
sead::Vector3f& getIceBulletShootPosOffset(DungeonBossTwinrovaParam& owner);
float& getBulletShootDirLimitXZDegrees(DungeonBossTwinrovaParam& owner);
float& getBulletShootDirLimitXZRadians(DungeonBossTwinrovaParam& owner);
float& getBulletShootDirLimitYZDegrees(DungeonBossTwinrovaParam& owner);
float& getBulletShootDirLimitYZRadians(DungeonBossTwinrovaParam& owner);
float& getRushAttackHomingTime(DungeonBossTwinrovaParam& owner);
float& getRushAttackMoveSpeed(DungeonBossTwinrovaParam& owner);
float& getRushAttackMSApproachRatio(DungeonBossTwinrovaParam& owner);
float& getRushAttackAfterMoveSpeed(DungeonBossTwinrovaParam& owner);
float& getRushAttackAfterMSApproachRatio(DungeonBossTwinrovaParam& owner);
float& getRushAttackAfterRotateSpeed(DungeonBossTwinrovaParam& owner);
float& getRushAttackAfterBulgeStrength(DungeonBossTwinrovaParam& owner);
float& getRushAttackAfterSlowDownDist(DungeonBossTwinrovaParam& owner);
int& getWarpFadeTime(DungeonBossTwinrovaParam& owner);
float& getAfterWarpWaitTime(DungeonBossTwinrovaParam& owner);
float& getAfterWarpCameraInWaitTime(DungeonBossTwinrovaParam& owner);
float& getStopStartTargetPosDist(DungeonBossTwinrovaParam& owner);
pp::Curve& getMoveSpeedAccelerationCurvef(DungeonBossTwinrovaParam& owner);
pp::Curve& getMoveSpeedDecelerationCurvef(DungeonBossTwinrovaParam& owner);
float& getStopAIRotateSpeedDegrees(DungeonBossTwinrovaParam& owner);
float& getStopAIRotateSpeedRadians(DungeonBossTwinrovaParam& owner);
float& getBattleStartWaitTime(DungeonBossTwinrovaParam& owner);
float& getSituationLockOnInterpolateScale(DungeonBossTwinrovaParam& owner);
}  // namespace DungeonBossTwinrovaParamFields

pp::VisitResult visitValues(DungeonBossTwinrovaParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossTwinrovaParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getBulletMinSpeed>{fields::kBulletMinSpeed},
        pp::ResolvedValueField<&fields::getBulletMaxSpeed>{fields::kBulletMaxSpeed},
        pp::ResolvedValueField<&fields::getBulletMinSpeedDistance>{fields::kBulletMinSpeedDistance},
        pp::ResolvedValueField<&fields::getBulletMaxSpeedDistance>{fields::kBulletMaxSpeedDistance},
        pp::ResolvedValueField<&fields::getWaitFrameAtAfterShoot>{fields::kWaitFrameAtAfterShoot},
        pp::ResolvedValueField<&fields::getInverseElementAttackNum>{fields::kInverseElementAttackNum},
        pp::ResolvedValueField<&fields::getClimaxInverseElementAttackNum>{fields::kClimaxInverseElementAttackNum},
        pp::ResolvedValueField<&fields::getSameElementConsecutiveLimitNum>{fields::kSameElementConsecutiveLimitNum},
        pp::ResolvedValueField<&fields::getBulletHylianShieldBreakTime>{fields::kBulletHylianShieldBreakTime},
        pp::ResolvedValueField<&fields::getFireBulletShootPosOffset>{fields::kFireBulletShootPosOffset},
        pp::ResolvedValueField<&fields::getIceBulletShootPosOffset>{fields::kIceBulletShootPosOffset},
        pp::ResolvedValueField<&fields::getBulletShootDirLimitXZDegrees, &fields::getBulletShootDirLimitXZRadians>{fields::kBulletShootDirLimitXZ},
        pp::ResolvedValueField<&fields::getBulletShootDirLimitYZDegrees, &fields::getBulletShootDirLimitYZRadians>{fields::kBulletShootDirLimitYZ},
        pp::ResolvedValueField<&fields::getRushAttackHomingTime>{fields::kRushAttackHomingTime},
        pp::ResolvedValueField<&fields::getRushAttackMoveSpeed>{fields::kRushAttackMoveSpeed},
        pp::ResolvedValueField<&fields::getRushAttackMSApproachRatio>{fields::kRushAttackMSApproachRatio},
        pp::ResolvedValueField<&fields::getRushAttackAfterMoveSpeed>{fields::kRushAttackAfterMoveSpeed},
        pp::ResolvedValueField<&fields::getRushAttackAfterMSApproachRatio>{fields::kRushAttackAfterMSApproachRatio},
        pp::ResolvedValueField<&fields::getRushAttackAfterRotateSpeed>{fields::kRushAttackAfterRotateSpeed},
        pp::ResolvedValueField<&fields::getRushAttackAfterBulgeStrength>{fields::kRushAttackAfterBulgeStrength},
        pp::ResolvedValueField<&fields::getRushAttackAfterSlowDownDist>{fields::kRushAttackAfterSlowDownDist},
        pp::ResolvedValueField<&fields::getWarpFadeTime>{fields::kWarpFadeTime},
        pp::ResolvedValueField<&fields::getAfterWarpWaitTime>{fields::kAfterWarpWaitTime},
        pp::ResolvedValueField<&fields::getAfterWarpCameraInWaitTime>{fields::kAfterWarpCameraInWaitTime},
        pp::ResolvedValueField<&fields::getStopStartTargetPosDist>{fields::kStopStartTargetPosDist},
        pp::ResolvedValueField<&fields::getMoveSpeedAccelerationCurvef>{fields::kMoveSpeedAccelerationCurvef},
        pp::ResolvedValueField<&fields::getMoveSpeedDecelerationCurvef>{fields::kMoveSpeedDecelerationCurvef},
        pp::ResolvedValueField<&fields::getStopAIRotateSpeedDegrees, &fields::getStopAIRotateSpeedRadians>{fields::kStopAIRotateSpeed},
        pp::ResolvedValueField<&fields::getBattleStartWaitTime>{fields::kBattleStartWaitTime},
        pp::ResolvedValueField<&fields::getSituationLockOnInterpolateScale>{fields::kSituationLockOnInterpolateScale});
}

namespace [[gnu::visibility("hidden")]] DungeonBossVolvagiaParamFields {
pp::VisitResult visitBase(DungeonBossVolvagiaParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kWaitFrameUntilGroundAttack[] = "WaitFrameUntilGroundAttack";
inline constexpr char kGroundFireAttackSignFrame[] = "GroundFireAttackSignFrame";
inline constexpr char kGroundFireAttackSignExtendFrame[] = "GroundFireAttackSignExtendFrame";
inline constexpr char kGroundFireBreathInitialSpeed[] = "GroundFireBreathInitialSpeed";
inline constexpr char kGroundFireAttackSignEffectFrame[] = "GroundFireAttackSignEffectFrame";
inline constexpr char kFireBreathMinTime[] = "FireBreathMinTime";
inline constexpr char kGroundFireAttackAngleSpeed[] = "GroundFireAttackAngleSpeed";
inline constexpr char kGroundFireAttackAngleSpeedDeg[] = "GroundFireAttackAngleSpeedDeg";
inline constexpr char kGroundFireCancelDistance[] = "GroundFireCancelDistance";
inline constexpr char kGroundFireCancelFrame[] = "GroundFireCancelFrame";
inline constexpr char kFirstAppearWaitFrame[] = "FirstAppearWaitFrame";
inline constexpr char kAppearSignBetweenFrame[] = "AppearSignBetweenFrame";
inline constexpr char kAppearWaitFrameAfterFireBreath[] = "AppearWaitFrameAfterFireBreath";
inline constexpr char kAppearWaitFrameAfterFallRock[] = "AppearWaitFrameAfterFallRock";
inline constexpr char kNearestHoleWeight[] = "NearestHoleWeight";
inline constexpr char kAdditionalHoleWeight[] = "AdditionalHoleWeight";
inline constexpr char kAppearSignFrame[] = "AppearSignFrame";
inline constexpr char kFinalAppearSignFrame[] = "FinalAppearSignFrame";
inline constexpr char kTwoSignLife[] = "TwoSignLife";
inline constexpr char kThreeSignLife[] = "ThreeSignLife";
inline constexpr char kFourSignLife[] = "FourSignLife";
inline constexpr char kJumpOutCircleMoveFrame[] = "JumpOutCircleMoveFrame";
inline constexpr char kJumpOutCircleMoveDistance[] = "JumpOutCircleMoveDistance";
inline constexpr char kJumpOutCircleMoveAngleSpeed[] = "JumpOutCircleMoveAngleSpeed";
inline constexpr char kJumpOutPreTime[] = "JumpOutPreTime";
inline constexpr char kJumpOutSpeed[] = "JumpOutSpeed";
inline constexpr char kJumpOutRandomFlyAngle[] = "JumpOutRandomFlyAngle";
inline constexpr char kJumpOutHeightFireBreath[] = "JumpOutHeightFireBreath";
inline constexpr char kJumpOutHeightRockFall[] = "JumpOutHeightRockFall";
inline constexpr char kJumpOutEffectFrame[] = "JumpOutEffectFrame";
inline constexpr char kJumpOutEffectFrameRock[] = "JumpOutEffectFrameRock";
inline constexpr char kJumpOutRotSpeed[] = "JumpOutRotSpeed";
inline constexpr char kJumpOutTurnLerpRate[] = "JumpOutTurnLerpRate";
inline constexpr char kAirDiveSpeed[] = "AirDiveSpeed";
inline constexpr char kAirDiveStartDistance[] = "AirDiveStartDistance";
inline constexpr char kAirDiveHeight[] = "AirDiveHeight";
inline constexpr char kMaxLeaveDistRoomCenter[] = "MaxLeaveDistRoomCenter";
inline constexpr char kBeforeCircleMoveDistance[] = "BeforeCircleMoveDistance";
inline constexpr char kFlyAnimBlendRate[] = "FlyAnimBlendRate";
inline constexpr char kCircleMoveFrame[] = "CircleMoveFrame";
inline constexpr char kCircleMoveDistance[] = "CircleMoveDistance";
inline constexpr char kCircleMoveAngleSpeed[] = "CircleMoveAngleSpeed";
inline constexpr char kFireBreathInitialSpeed[] = "FireBreathInitialSpeed";
inline constexpr char kFireBreathReachToTargetDistance[] = "FireBreathReachToTargetDistance";
inline constexpr char kFireBreathAngleSpeed[] = "FireBreathAngleSpeed";
inline constexpr char kFireBreathMaxDistanceRoomCenter[] = "FireBreathMaxDistanceRoomCenter";
inline constexpr char kFlyingFireBreathAttackNum[] = "FlyingFireBreathAttackNum";
inline constexpr char kFireBreathAttackSpeed[] = "FireBreathAttackSpeed";
inline constexpr char kFireBreathMoveHeight[] = "FireBreathMoveHeight";
inline constexpr char kFireBreathFieldInterval[] = "FireBreathFieldInterval";
inline constexpr char kFireBreathFieldContinueInterval[] = "FireBreathFieldContinueInterval";
inline constexpr char kFlyingFrameFallRockAttack[] = "FlyingFrameFallRockAttack";
inline constexpr char kFallRockDelayFrame[] = "FallRockDelayFrame";
inline constexpr char kFallRockRotApproachRate[] = "FallRockRotApproachRate";
inline constexpr char kFallRockRotMaxSpeed[] = "FallRockRotMaxSpeed";
inline constexpr char kFallRockRotReachThreshold[] = "FallRockRotReachThreshold";
inline constexpr char kFinalAttackLife[] = "FinalAttackLife";
inline constexpr char kFinalAttackNum[] = "FinalAttackNum";
inline constexpr char kFinalAttackBreathInitialSpeed[] = "FinalAttackBreathInitialSpeed";
inline constexpr char kFinalAttackSpeed[] = "FinalAttackSpeed";
inline constexpr char kFinalCircleMoveFrame[] = "FinalCircleMoveFrame";
inline constexpr char kFinalCircleMoveDistance[] = "FinalCircleMoveDistance";
inline constexpr char kFinalCircleMoveAngleSpeed[] = "FinalCircleMoveAngleSpeed";
inline constexpr char kMinLifeBeforeFallRock[] = "MinLifeBeforeFallRock";

float& getWaitFrameUntilGroundAttack(DungeonBossVolvagiaParam& owner);
float& getGroundFireAttackSignFrame(DungeonBossVolvagiaParam& owner);
float& getGroundFireAttackSignExtendFrame(DungeonBossVolvagiaParam& owner);
float& getGroundFireBreathInitialSpeed(DungeonBossVolvagiaParam& owner);
float& getGroundFireAttackSignEffectFrame(DungeonBossVolvagiaParam& owner);
float& getFireBreathMinTime(DungeonBossVolvagiaParam& owner);
pp::Curve& getGroundFireAttackAngleSpeed(DungeonBossVolvagiaParam& owner);
pp::Curve& getGroundFireAttackAngleSpeedDeg(DungeonBossVolvagiaParam& owner);
float& getGroundFireCancelDistance(DungeonBossVolvagiaParam& owner);
float& getGroundFireCancelFrame(DungeonBossVolvagiaParam& owner);
float& getFirstAppearWaitFrame(DungeonBossVolvagiaParam& owner);
float& getAppearSignBetweenFrame(DungeonBossVolvagiaParam& owner);
float& getAppearWaitFrameAfterFireBreath(DungeonBossVolvagiaParam& owner);
float& getAppearWaitFrameAfterFallRock(DungeonBossVolvagiaParam& owner);
int& getNearestHoleWeight(DungeonBossVolvagiaParam& owner);
int& getAdditionalHoleWeight(DungeonBossVolvagiaParam& owner);
float& getAppearSignFrame(DungeonBossVolvagiaParam& owner);
float& getFinalAppearSignFrame(DungeonBossVolvagiaParam& owner);
int& getTwoSignLife(DungeonBossVolvagiaParam& owner);
int& getThreeSignLife(DungeonBossVolvagiaParam& owner);
int& getFourSignLife(DungeonBossVolvagiaParam& owner);
float& getJumpOutCircleMoveFrame(DungeonBossVolvagiaParam& owner);
float& getJumpOutCircleMoveDistance(DungeonBossVolvagiaParam& owner);
float& getJumpOutCircleMoveAngleSpeed(DungeonBossVolvagiaParam& owner);
float& getJumpOutPreTime(DungeonBossVolvagiaParam& owner);
float& getJumpOutSpeed(DungeonBossVolvagiaParam& owner);
float& getJumpOutRandomFlyAngle(DungeonBossVolvagiaParam& owner);
float& getJumpOutHeightFireBreath(DungeonBossVolvagiaParam& owner);
float& getJumpOutHeightRockFall(DungeonBossVolvagiaParam& owner);
float& getJumpOutEffectFrame(DungeonBossVolvagiaParam& owner);
float& getJumpOutEffectFrameRock(DungeonBossVolvagiaParam& owner);
float& getJumpOutRotSpeedDegrees(DungeonBossVolvagiaParam& owner);
float& getJumpOutRotSpeedRadians(DungeonBossVolvagiaParam& owner);
float& getJumpOutTurnLerpRate(DungeonBossVolvagiaParam& owner);
float& getAirDiveSpeed(DungeonBossVolvagiaParam& owner);
float& getAirDiveStartDistance(DungeonBossVolvagiaParam& owner);
float& getAirDiveHeight(DungeonBossVolvagiaParam& owner);
float& getMaxLeaveDistRoomCenter(DungeonBossVolvagiaParam& owner);
float& getBeforeCircleMoveDistance(DungeonBossVolvagiaParam& owner);
pp::Curve& getFlyAnimBlendRate(DungeonBossVolvagiaParam& owner);
float& getCircleMoveFrame(DungeonBossVolvagiaParam& owner);
float& getCircleMoveDistance(DungeonBossVolvagiaParam& owner);
float& getCircleMoveAngleSpeed(DungeonBossVolvagiaParam& owner);
float& getFireBreathInitialSpeed(DungeonBossVolvagiaParam& owner);
float& getFireBreathReachToTargetDistance(DungeonBossVolvagiaParam& owner);
float& getFireBreathAngleSpeedDegrees(DungeonBossVolvagiaParam& owner);
float& getFireBreathAngleSpeedRadians(DungeonBossVolvagiaParam& owner);
float& getFireBreathMaxDistanceRoomCenter(DungeonBossVolvagiaParam& owner);
int& getFlyingFireBreathAttackNum(DungeonBossVolvagiaParam& owner);
float& getFireBreathAttackSpeed(DungeonBossVolvagiaParam& owner);
float& getFireBreathMoveHeight(DungeonBossVolvagiaParam& owner);
float& getFireBreathFieldInterval(DungeonBossVolvagiaParam& owner);
float& getFireBreathFieldContinueInterval(DungeonBossVolvagiaParam& owner);
float& getFlyingFrameFallRockAttack(DungeonBossVolvagiaParam& owner);
float& getFallRockDelayFrame(DungeonBossVolvagiaParam& owner);
float& getFallRockRotApproachRate(DungeonBossVolvagiaParam& owner);
float& getFallRockRotMaxSpeedDegrees(DungeonBossVolvagiaParam& owner);
float& getFallRockRotMaxSpeedRadians(DungeonBossVolvagiaParam& owner);
float& getFallRockRotReachThresholdDegrees(DungeonBossVolvagiaParam& owner);
float& getFallRockRotReachThresholdRadians(DungeonBossVolvagiaParam& owner);
int& getFinalAttackLife(DungeonBossVolvagiaParam& owner);
int& getFinalAttackNum(DungeonBossVolvagiaParam& owner);
float& getFinalAttackBreathInitialSpeed(DungeonBossVolvagiaParam& owner);
float& getFinalAttackSpeed(DungeonBossVolvagiaParam& owner);
float& getFinalCircleMoveFrame(DungeonBossVolvagiaParam& owner);
float& getFinalCircleMoveDistance(DungeonBossVolvagiaParam& owner);
float& getFinalCircleMoveAngleSpeed(DungeonBossVolvagiaParam& owner);
int& getMinLifeBeforeFallRock(DungeonBossVolvagiaParam& owner);
}  // namespace DungeonBossVolvagiaParamFields

pp::VisitResult visitValues(DungeonBossVolvagiaParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossVolvagiaParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getWaitFrameUntilGroundAttack>{fields::kWaitFrameUntilGroundAttack},
        pp::ResolvedValueField<&fields::getGroundFireAttackSignFrame>{fields::kGroundFireAttackSignFrame},
        pp::ResolvedValueField<&fields::getGroundFireAttackSignExtendFrame>{fields::kGroundFireAttackSignExtendFrame},
        pp::ResolvedValueField<&fields::getGroundFireBreathInitialSpeed>{fields::kGroundFireBreathInitialSpeed},
        pp::ResolvedValueField<&fields::getGroundFireAttackSignEffectFrame>{fields::kGroundFireAttackSignEffectFrame},
        pp::ResolvedValueField<&fields::getFireBreathMinTime>{fields::kFireBreathMinTime},
        pp::ResolvedValueField<&fields::getGroundFireAttackAngleSpeed>{fields::kGroundFireAttackAngleSpeed},
        pp::ResolvedValueField<&fields::getGroundFireAttackAngleSpeedDeg>{fields::kGroundFireAttackAngleSpeedDeg},
        pp::ResolvedValueField<&fields::getGroundFireCancelDistance>{fields::kGroundFireCancelDistance},
        pp::ResolvedValueField<&fields::getGroundFireCancelFrame>{fields::kGroundFireCancelFrame},
        pp::ResolvedValueField<&fields::getFirstAppearWaitFrame>{fields::kFirstAppearWaitFrame},
        pp::ResolvedValueField<&fields::getAppearSignBetweenFrame>{fields::kAppearSignBetweenFrame},
        pp::ResolvedValueField<&fields::getAppearWaitFrameAfterFireBreath>{fields::kAppearWaitFrameAfterFireBreath},
        pp::ResolvedValueField<&fields::getAppearWaitFrameAfterFallRock>{fields::kAppearWaitFrameAfterFallRock},
        pp::ResolvedValueField<&fields::getNearestHoleWeight>{fields::kNearestHoleWeight},
        pp::ResolvedValueField<&fields::getAdditionalHoleWeight>{fields::kAdditionalHoleWeight},
        pp::ResolvedValueField<&fields::getAppearSignFrame>{fields::kAppearSignFrame},
        pp::ResolvedValueField<&fields::getFinalAppearSignFrame>{fields::kFinalAppearSignFrame},
        pp::ResolvedValueField<&fields::getTwoSignLife>{fields::kTwoSignLife},
        pp::ResolvedValueField<&fields::getThreeSignLife>{fields::kThreeSignLife},
        pp::ResolvedValueField<&fields::getFourSignLife>{fields::kFourSignLife},
        pp::ResolvedValueField<&fields::getJumpOutCircleMoveFrame>{fields::kJumpOutCircleMoveFrame},
        pp::ResolvedValueField<&fields::getJumpOutCircleMoveDistance>{fields::kJumpOutCircleMoveDistance},
        pp::ResolvedValueField<&fields::getJumpOutCircleMoveAngleSpeed>{fields::kJumpOutCircleMoveAngleSpeed},
        pp::ResolvedValueField<&fields::getJumpOutPreTime>{fields::kJumpOutPreTime},
        pp::ResolvedValueField<&fields::getJumpOutSpeed>{fields::kJumpOutSpeed},
        pp::ResolvedValueField<&fields::getJumpOutRandomFlyAngle>{fields::kJumpOutRandomFlyAngle},
        pp::ResolvedValueField<&fields::getJumpOutHeightFireBreath>{fields::kJumpOutHeightFireBreath},
        pp::ResolvedValueField<&fields::getJumpOutHeightRockFall>{fields::kJumpOutHeightRockFall},
        pp::ResolvedValueField<&fields::getJumpOutEffectFrame>{fields::kJumpOutEffectFrame},
        pp::ResolvedValueField<&fields::getJumpOutEffectFrameRock>{fields::kJumpOutEffectFrameRock},
        pp::ResolvedValueField<&fields::getJumpOutRotSpeedDegrees, &fields::getJumpOutRotSpeedRadians>{fields::kJumpOutRotSpeed},
        pp::ResolvedValueField<&fields::getJumpOutTurnLerpRate>{fields::kJumpOutTurnLerpRate},
        pp::ResolvedValueField<&fields::getAirDiveSpeed>{fields::kAirDiveSpeed},
        pp::ResolvedValueField<&fields::getAirDiveStartDistance>{fields::kAirDiveStartDistance},
        pp::ResolvedValueField<&fields::getAirDiveHeight>{fields::kAirDiveHeight},
        pp::ResolvedValueField<&fields::getMaxLeaveDistRoomCenter>{fields::kMaxLeaveDistRoomCenter},
        pp::ResolvedValueField<&fields::getBeforeCircleMoveDistance>{fields::kBeforeCircleMoveDistance},
        pp::ResolvedValueField<&fields::getFlyAnimBlendRate>{fields::kFlyAnimBlendRate},
        pp::ResolvedValueField<&fields::getCircleMoveFrame>{fields::kCircleMoveFrame},
        pp::ResolvedValueField<&fields::getCircleMoveDistance>{fields::kCircleMoveDistance},
        pp::ResolvedValueField<&fields::getCircleMoveAngleSpeed>{fields::kCircleMoveAngleSpeed},
        pp::ResolvedValueField<&fields::getFireBreathInitialSpeed>{fields::kFireBreathInitialSpeed},
        pp::ResolvedValueField<&fields::getFireBreathReachToTargetDistance>{fields::kFireBreathReachToTargetDistance},
        pp::ResolvedValueField<&fields::getFireBreathAngleSpeedDegrees, &fields::getFireBreathAngleSpeedRadians>{fields::kFireBreathAngleSpeed},
        pp::ResolvedValueField<&fields::getFireBreathMaxDistanceRoomCenter>{fields::kFireBreathMaxDistanceRoomCenter},
        pp::ResolvedValueField<&fields::getFlyingFireBreathAttackNum>{fields::kFlyingFireBreathAttackNum},
        pp::ResolvedValueField<&fields::getFireBreathAttackSpeed>{fields::kFireBreathAttackSpeed},
        pp::ResolvedValueField<&fields::getFireBreathMoveHeight>{fields::kFireBreathMoveHeight},
        pp::ResolvedValueField<&fields::getFireBreathFieldInterval>{fields::kFireBreathFieldInterval},
        pp::ResolvedValueField<&fields::getFireBreathFieldContinueInterval>{fields::kFireBreathFieldContinueInterval},
        pp::ResolvedValueField<&fields::getFlyingFrameFallRockAttack>{fields::kFlyingFrameFallRockAttack},
        pp::ResolvedValueField<&fields::getFallRockDelayFrame>{fields::kFallRockDelayFrame},
        pp::ResolvedValueField<&fields::getFallRockRotApproachRate>{fields::kFallRockRotApproachRate},
        pp::ResolvedValueField<&fields::getFallRockRotMaxSpeedDegrees, &fields::getFallRockRotMaxSpeedRadians>{fields::kFallRockRotMaxSpeed},
        pp::ResolvedValueField<&fields::getFallRockRotReachThresholdDegrees, &fields::getFallRockRotReachThresholdRadians>{fields::kFallRockRotReachThreshold},
        pp::ResolvedValueField<&fields::getFinalAttackLife>{fields::kFinalAttackLife},
        pp::ResolvedValueField<&fields::getFinalAttackNum>{fields::kFinalAttackNum},
        pp::ResolvedValueField<&fields::getFinalAttackBreathInitialSpeed>{fields::kFinalAttackBreathInitialSpeed},
        pp::ResolvedValueField<&fields::getFinalAttackSpeed>{fields::kFinalAttackSpeed},
        pp::ResolvedValueField<&fields::getFinalCircleMoveFrame>{fields::kFinalCircleMoveFrame},
        pp::ResolvedValueField<&fields::getFinalCircleMoveDistance>{fields::kFinalCircleMoveDistance},
        pp::ResolvedValueField<&fields::getFinalCircleMoveAngleSpeed>{fields::kFinalCircleMoveAngleSpeed},
        pp::ResolvedValueField<&fields::getMinLifeBeforeFallRock>{fields::kMinLifeBeforeFallRock});
}

namespace [[gnu::visibility("hidden")]] FlareDancerFireBodyParamFields {
pp::VisitResult visitBase(FlareDancerFireBodyParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kFireBallShootInitVelocity[] = "FireBallShootInitVelocity";
inline constexpr char kFireBallShootElecationAngle[] = "FireBallShootElecationAngle";
inline constexpr char kFireBallShootInterval[] = "FireBallShootInterval";
inline constexpr char kAppearFireballShootInitVel[] = "AppearFireballShootInitVel";
inline constexpr char kAppearFireballShootAngle[] = "AppearFireballShootAngle";
inline constexpr char kAppearFireballShootInterval[] = "AppearFireballShootInterval";
inline constexpr char kFireBallShootPosOffset[] = "FireBallShootPosOffset";
inline constexpr char kCircleMoveBaseRadius[] = "CircleMoveBaseRadius";
inline constexpr char kCircleMoveAttackRange[] = "CircleMoveAttackRange";
inline constexpr char kCircleMoveAttackTime[] = "CircleMoveAttackTime";
inline constexpr char kCircleMoveAttackInterval[] = "CircleMoveAttackInterval";
inline constexpr char kRotateAttackAfterTurnTime[] = "RotateAttackAfterTurnTime";
inline constexpr char kTurnStopStartRemainingTime[] = "TurnStopStartRemainingTime";
inline constexpr char kFadeOutFrame[] = "FadeOutFrame";
inline constexpr char kDieKnockBackInitSpeed[] = "DieKnockBackInitSpeed";
inline constexpr char kDieKnockBackHeight[] = "DieKnockBackHeight";
inline constexpr char kDieKnockBackGravityScale[] = "DieKnockBackGravityScale";

float& getFireBallShootInitVelocity(FlareDancerFireBodyParam& owner);
float& getFireBallShootElecationAngle(FlareDancerFireBodyParam& owner);
float& getFireBallShootInterval(FlareDancerFireBodyParam& owner);
float& getAppearFireballShootInitVel(FlareDancerFireBodyParam& owner);
float& getAppearFireballShootAngle(FlareDancerFireBodyParam& owner);
float& getAppearFireballShootInterval(FlareDancerFireBodyParam& owner);
sead::Vector3f& getFireBallShootPosOffset(FlareDancerFireBodyParam& owner);
float& getCircleMoveBaseRadius(FlareDancerFireBodyParam& owner);
float& getCircleMoveAttackRange(FlareDancerFireBodyParam& owner);
float& getCircleMoveAttackTime(FlareDancerFireBodyParam& owner);
float& getCircleMoveAttackInterval(FlareDancerFireBodyParam& owner);
float& getRotateAttackAfterTurnTime(FlareDancerFireBodyParam& owner);
float& getTurnStopStartRemainingTime(FlareDancerFireBodyParam& owner);
int& getFadeOutFrame(FlareDancerFireBodyParam& owner);
float& getDieKnockBackInitSpeed(FlareDancerFireBodyParam& owner);
float& getDieKnockBackHeight(FlareDancerFireBodyParam& owner);
float& getDieKnockBackGravityScale(FlareDancerFireBodyParam& owner);
}  // namespace FlareDancerFireBodyParamFields

pp::VisitResult visitValues(FlareDancerFireBodyParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FlareDancerFireBodyParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getFireBallShootInitVelocity>{fields::kFireBallShootInitVelocity},
        pp::AccessorValueField<&fields::getFireBallShootElecationAngle>{fields::kFireBallShootElecationAngle},
        pp::AccessorValueField<&fields::getFireBallShootInterval>{fields::kFireBallShootInterval},
        pp::AccessorValueField<&fields::getAppearFireballShootInitVel>{fields::kAppearFireballShootInitVel},
        pp::AccessorValueField<&fields::getAppearFireballShootAngle>{fields::kAppearFireballShootAngle},
        pp::AccessorValueField<&fields::getAppearFireballShootInterval>{fields::kAppearFireballShootInterval},
        pp::AccessorValueField<&fields::getFireBallShootPosOffset>{fields::kFireBallShootPosOffset},
        pp::AccessorValueField<&fields::getCircleMoveBaseRadius>{fields::kCircleMoveBaseRadius},
        pp::AccessorValueField<&fields::getCircleMoveAttackRange>{fields::kCircleMoveAttackRange},
        pp::AccessorValueField<&fields::getCircleMoveAttackTime>{fields::kCircleMoveAttackTime},
        pp::AccessorValueField<&fields::getCircleMoveAttackInterval>{fields::kCircleMoveAttackInterval},
        pp::AccessorValueField<&fields::getRotateAttackAfterTurnTime>{fields::kRotateAttackAfterTurnTime},
        pp::AccessorValueField<&fields::getTurnStopStartRemainingTime>{fields::kTurnStopStartRemainingTime},
        pp::AccessorValueField<&fields::getFadeOutFrame>{fields::kFadeOutFrame},
        pp::AccessorValueField<&fields::getDieKnockBackInitSpeed>{fields::kDieKnockBackInitSpeed},
        pp::AccessorValueField<&fields::getDieKnockBackHeight>{fields::kDieKnockBackHeight},
        pp::AccessorValueField<&fields::getDieKnockBackGravityScale>{fields::kDieKnockBackGravityScale});
}

namespace [[gnu::visibility("hidden")]] FlareDancerParamFields {
pp::VisitResult visitBase(FlareDancerParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kMaxPhaseNum[] = "MaxPhaseNum";
inline constexpr char kMaxAngleDecisionJumpTargetPos[] = "MaxAngleDecisionJumpTargetPos";
inline constexpr char kInvincibleKeepRangeByJumpAction[] = "InvincibleKeepRangeByJumpAction";
inline constexpr char kTurnStartAngle[] = "TurnStartAngle";
inline constexpr char kTurnStartRange[] = "TurnStartRange";
inline constexpr char kFallSpeed[] = "FallSpeed";
inline constexpr char kFallApproachSpeed[] = "FallApproachSpeed";
inline constexpr char kRunTime[] = "RunTime";
inline constexpr char kRunRandomTime[] = "RunRandomTime";
inline constexpr char kExplodeTime[] = "ExplodeTime";
inline constexpr char kKnockBackInitSpeedByHummerShock[] = "KnockBackInitSpeedByHummerShock";
inline constexpr char kKBReduceRateOnGroundByHummer[] = "KBReduceRateOnGroundByHummer";
inline constexpr char kKBReduceRateInAirByHummer[] = "KBReduceRateInAirByHummer";
inline constexpr char kKnockBackInitSpeedByStrong[] = "KnockBackInitSpeedByStrong";
inline constexpr char kJumpUpMaxHeight[] = "JumpUpMaxHeight";
inline constexpr char kJumpUpDecayRate[] = "JumpUpDecayRate";
inline constexpr char kJumpUpLaunchHorizontalDecayRate[] = "JumpUpLaunchHorizontalDecayRate";
inline constexpr char kJumpUpNum[] = "JumpUpNum";
inline constexpr char kDefKnockBackInitSpeed[] = "DefKnockBackInitSpeed";
inline constexpr char kDefKnockBackReduceRate[] = "DefKnockBackReduceRate";
inline constexpr char kChanceTimeKnockBackInitSpeed[] = "ChanceTimeKnockBackInitSpeed";
inline constexpr char kChanceTimeKnockBackReduceRate[] = "ChanceTimeKnockBackReduceRate";
inline constexpr char kDamageReactionGetUpJumpHeight[] = "DamageReactionGetUpJumpHeight";
inline constexpr char kDamageReactionGetUpJumpDist[] = "DamageReactionGetUpJumpDist";
inline constexpr char kPreJumpForwardRotateSpeed[] = "PreJumpForwardRotateSpeed";
inline constexpr char kPreJumpForwardApproachSpeed[] = "PreJumpForwardApproachSpeed";

int& getMaxPhaseNum(FlareDancerParam& owner);
float& getMaxAngleDecisionJumpTargetPos(FlareDancerParam& owner);
float& getInvincibleKeepRangeByJumpAction(FlareDancerParam& owner);
float& getTurnStartAngle(FlareDancerParam& owner);
float& getTurnStartRange(FlareDancerParam& owner);
float& getFallSpeed(FlareDancerParam& owner);
float& getFallApproachSpeed(FlareDancerParam& owner);
float& getRunTime(FlareDancerParam& owner);
float& getRunRandomTime(FlareDancerParam& owner);
float& getExplodeTime(FlareDancerParam& owner);
float& getKnockBackInitSpeedByHummerShock(FlareDancerParam& owner);
float& getKBReduceRateOnGroundByHummer(FlareDancerParam& owner);
float& getKBReduceRateInAirByHummer(FlareDancerParam& owner);
float& getKnockBackInitSpeedByStrong(FlareDancerParam& owner);
float& getJumpUpMaxHeight(FlareDancerParam& owner);
float& getJumpUpDecayRate(FlareDancerParam& owner);
float& getJumpUpLaunchHorizontalDecayRate(FlareDancerParam& owner);
int& getJumpUpNum(FlareDancerParam& owner);
float& getDefKnockBackInitSpeed(FlareDancerParam& owner);
float& getDefKnockBackReduceRate(FlareDancerParam& owner);
float& getChanceTimeKnockBackInitSpeed(FlareDancerParam& owner);
float& getChanceTimeKnockBackReduceRate(FlareDancerParam& owner);
float& getDamageReactionGetUpJumpHeight(FlareDancerParam& owner);
float& getDamageReactionGetUpJumpDist(FlareDancerParam& owner);
float& getPreJumpForwardRotateSpeedDegrees(FlareDancerParam& owner);
float& getPreJumpForwardRotateSpeedRadians(FlareDancerParam& owner);
float& getPreJumpForwardApproachSpeed(FlareDancerParam& owner);
}  // namespace FlareDancerParamFields

pp::VisitResult visitValues(FlareDancerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FlareDancerParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getMaxPhaseNum>{fields::kMaxPhaseNum},
        pp::ResolvedValueField<&fields::getMaxAngleDecisionJumpTargetPos>{fields::kMaxAngleDecisionJumpTargetPos},
        pp::ResolvedValueField<&fields::getInvincibleKeepRangeByJumpAction>{fields::kInvincibleKeepRangeByJumpAction},
        pp::ResolvedValueField<&fields::getTurnStartAngle>{fields::kTurnStartAngle},
        pp::ResolvedValueField<&fields::getTurnStartRange>{fields::kTurnStartRange},
        pp::ResolvedValueField<&fields::getFallSpeed>{fields::kFallSpeed},
        pp::ResolvedValueField<&fields::getFallApproachSpeed>{fields::kFallApproachSpeed},
        pp::ResolvedValueField<&fields::getRunTime>{fields::kRunTime},
        pp::ResolvedValueField<&fields::getRunRandomTime>{fields::kRunRandomTime},
        pp::ResolvedValueField<&fields::getExplodeTime>{fields::kExplodeTime},
        pp::ResolvedValueField<&fields::getKnockBackInitSpeedByHummerShock>{fields::kKnockBackInitSpeedByHummerShock},
        pp::ResolvedValueField<&fields::getKBReduceRateOnGroundByHummer>{fields::kKBReduceRateOnGroundByHummer},
        pp::ResolvedValueField<&fields::getKBReduceRateInAirByHummer>{fields::kKBReduceRateInAirByHummer},
        pp::ResolvedValueField<&fields::getKnockBackInitSpeedByStrong>{fields::kKnockBackInitSpeedByStrong},
        pp::ResolvedValueField<&fields::getJumpUpMaxHeight>{fields::kJumpUpMaxHeight},
        pp::ResolvedValueField<&fields::getJumpUpDecayRate>{fields::kJumpUpDecayRate},
        pp::ResolvedValueField<&fields::getJumpUpLaunchHorizontalDecayRate>{fields::kJumpUpLaunchHorizontalDecayRate},
        pp::ResolvedValueField<&fields::getJumpUpNum>{fields::kJumpUpNum},
        pp::ResolvedValueField<&fields::getDefKnockBackInitSpeed>{fields::kDefKnockBackInitSpeed},
        pp::ResolvedValueField<&fields::getDefKnockBackReduceRate>{fields::kDefKnockBackReduceRate},
        pp::ResolvedValueField<&fields::getChanceTimeKnockBackInitSpeed>{fields::kChanceTimeKnockBackInitSpeed},
        pp::ResolvedValueField<&fields::getChanceTimeKnockBackReduceRate>{fields::kChanceTimeKnockBackReduceRate},
        pp::ResolvedValueField<&fields::getDamageReactionGetUpJumpHeight>{fields::kDamageReactionGetUpJumpHeight},
        pp::ResolvedValueField<&fields::getDamageReactionGetUpJumpDist>{fields::kDamageReactionGetUpJumpDist},
        pp::ResolvedValueField<&fields::getPreJumpForwardRotateSpeedDegrees, &fields::getPreJumpForwardRotateSpeedRadians>{fields::kPreJumpForwardRotateSpeed},
        pp::ResolvedValueField<&fields::getPreJumpForwardApproachSpeed>{fields::kPreJumpForwardApproachSpeed});
}

namespace [[gnu::visibility("hidden")]] FloormasterLittleParamFields {
pp::VisitResult visitBase(FloormasterLittleParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kAppearJumpSpeed[] = "AppearJumpSpeed";
inline constexpr char kAppearJumpHeight[] = "AppearJumpHeight";
inline constexpr char kGenerateInvincibleFrame[] = "GenerateInvincibleFrame";
inline constexpr char kJumpAttackMinSpeed[] = "JumpAttackMinSpeed";
inline constexpr char kJumpAttackMinSpeedDistance[] = "JumpAttackMinSpeedDistance";
inline constexpr char kJumpAttackMaxSpeed[] = "JumpAttackMaxSpeed";
inline constexpr char kJumpAttackMaxSpeedDistance[] = "JumpAttackMaxSpeedDistance";
inline constexpr char kJumpAttackHeight[] = "JumpAttackHeight";
inline constexpr char kWaitFrameAfterAttack[] = "WaitFrameAfterAttack";
inline constexpr char kJumpAttackApproachDirRate[] = "JumpAttackApproachDirRate";
inline constexpr char kConstraintsBoneName[] = "ConstraintsBoneName";
inline constexpr char kConstraintsXZDistOffset[] = "ConstraintsXZDistOffset";
inline constexpr char kConstraintsYDistOffset[] = "ConstraintsYDistOffset";
inline constexpr char kWaitTimeInWander[] = "WaitTimeInWander";
inline constexpr char kKnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char kMinDistanceToTargetInWander[] = "MinDistanceToTargetInWander";
inline constexpr char kMaxDistanceToTargetInWander[] = "MaxDistanceToTargetInWander";
inline constexpr char kMetamorphoseJumpHeight[] = "MetamorphoseJumpHeight";
inline constexpr char kSmallDamageFrame[] = "SmallDamageFrame";

float& getAppearJumpSpeed(FloormasterLittleParam& owner);
float& getAppearJumpHeight(FloormasterLittleParam& owner);
float& getGenerateInvincibleFrame(FloormasterLittleParam& owner);
float& getJumpAttackMinSpeed(FloormasterLittleParam& owner);
float& getJumpAttackMinSpeedDistance(FloormasterLittleParam& owner);
float& getJumpAttackMaxSpeed(FloormasterLittleParam& owner);
float& getJumpAttackMaxSpeedDistance(FloormasterLittleParam& owner);
float& getJumpAttackHeight(FloormasterLittleParam& owner);
float& getWaitFrameAfterAttack(FloormasterLittleParam& owner);
float& getJumpAttackApproachDirRate(FloormasterLittleParam& owner);
sead::SafeString& getConstraintsBoneName(FloormasterLittleParam& owner);
float& getConstraintsXZDistOffset(FloormasterLittleParam& owner);
float& getConstraintsYDistOffset(FloormasterLittleParam& owner);
float& getWaitTimeInWander(FloormasterLittleParam& owner);
float& getKnockBackSpeed(FloormasterLittleParam& owner);
float& getMinDistanceToTargetInWander(FloormasterLittleParam& owner);
float& getMaxDistanceToTargetInWander(FloormasterLittleParam& owner);
float& getMetamorphoseJumpHeight(FloormasterLittleParam& owner);
float& getSmallDamageFrame(FloormasterLittleParam& owner);
}  // namespace FloormasterLittleParamFields

pp::VisitResult visitValues(FloormasterLittleParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FloormasterLittleParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAppearJumpSpeed>{fields::kAppearJumpSpeed},
        pp::AccessorValueField<&fields::getAppearJumpHeight>{fields::kAppearJumpHeight},
        pp::AccessorValueField<&fields::getGenerateInvincibleFrame>{fields::kGenerateInvincibleFrame},
        pp::AccessorValueField<&fields::getJumpAttackMinSpeed>{fields::kJumpAttackMinSpeed},
        pp::AccessorValueField<&fields::getJumpAttackMinSpeedDistance>{fields::kJumpAttackMinSpeedDistance},
        pp::AccessorValueField<&fields::getJumpAttackMaxSpeed>{fields::kJumpAttackMaxSpeed},
        pp::AccessorValueField<&fields::getJumpAttackMaxSpeedDistance>{fields::kJumpAttackMaxSpeedDistance},
        pp::AccessorValueField<&fields::getJumpAttackHeight>{fields::kJumpAttackHeight},
        pp::AccessorValueField<&fields::getWaitFrameAfterAttack>{fields::kWaitFrameAfterAttack},
        pp::AccessorValueField<&fields::getJumpAttackApproachDirRate>{fields::kJumpAttackApproachDirRate},
        pp::AccessorValueField<&fields::getConstraintsBoneName>{fields::kConstraintsBoneName},
        pp::AccessorValueField<&fields::getConstraintsXZDistOffset>{fields::kConstraintsXZDistOffset},
        pp::AccessorValueField<&fields::getConstraintsYDistOffset>{fields::kConstraintsYDistOffset},
        pp::AccessorValueField<&fields::getWaitTimeInWander>{fields::kWaitTimeInWander},
        pp::AccessorValueField<&fields::getKnockBackSpeed>{fields::kKnockBackSpeed},
        pp::AccessorValueField<&fields::getMinDistanceToTargetInWander>{fields::kMinDistanceToTargetInWander},
        pp::AccessorValueField<&fields::getMaxDistanceToTargetInWander>{fields::kMaxDistanceToTargetInWander},
        pp::AccessorValueField<&fields::getMetamorphoseJumpHeight>{fields::kMetamorphoseJumpHeight},
        pp::AccessorValueField<&fields::getSmallDamageFrame>{fields::kSmallDamageFrame});
}

namespace [[gnu::visibility("hidden")]] FlyingEnemyCommonParamFields {
pp::VisitResult visitBase(FlyingEnemyCommonParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBasicAttackAngle[] = "BasicAttackAngle";
inline constexpr char kBasicAttackRange[] = "BasicAttackRange";
inline constexpr char kForceAttackRange[] = "ForceAttackRange";
inline constexpr char kBasicAttackDiffHeightToTarget[] = "BasicAttackDiffHeightToTarget";
inline constexpr char kBasicAttackChaseTime[] = "BasicAttackChaseTime";
inline constexpr char kPreAttackTrimDirMoveSpeed[] = "PreAttackTrimDirMoveSpeed";
inline constexpr char kPreAttackTrimDirRotateSpeed[] = "PreAttackTrimDirRotateSpeed";
inline constexpr char kAttackMovementSpeedCurve[] = "AttackMovementSpeedCurve";
inline constexpr char kAttackRotateSpeed[] = "AttackRotateSpeed";
inline constexpr char kBasicAttackMinRangeFromWall[] = "BasicAttackMinRangeFromWall";
inline constexpr char kAttackImpactRange[] = "AttackImpactRange";
inline constexpr char kAttackImpactChaseRange[] = "AttackImpactChaseRange";
inline constexpr char kAttackImpactKeepTime[] = "AttackImpactKeepTime";
inline constexpr char kPreAttackMovementLeaveDist[] = "PreAttackMovementLeaveDist";
inline constexpr char kPreAttackMovementSpeed[] = "PreAttackMovementSpeed";
inline constexpr char kAttackTargetPosOffset[] = "AttackTargetPosOffset";
inline constexpr char kAttackUpRotateSpeed[] = "AttackUpRotateSpeed";
inline constexpr char kAttackPermissionLimit[] = "AttackPermissionLimit";
inline constexpr char kAttackMinAvoidDistance[] = "AttackMinAvoidDistance";
inline constexpr char kTargetHittableDistance[] = "TargetHittableDistance";
inline constexpr char kTargetHittableSpeed[] = "TargetHittableSpeed";
inline constexpr char kTerritoryOutAttackImpactDist[] = "TerritoryOutAttackImpactDist";
inline constexpr char kThreshold[] = "Threshold";
inline constexpr char kMinHeight[] = "MinHeight";
inline constexpr char kAscendSpeed[] = "AscendSpeed";
inline constexpr char kDescendSpeed[] = "DescendSpeed";
inline constexpr char kIsTargetPosRayCast[] = "IsTargetPosRayCast";
inline constexpr char kBaseDirRotateSpeed[] = "BaseDirRotateSpeed";
inline constexpr char kNeedCeilingDistance[] = "NeedCeilingDistance";
inline constexpr char kOutFirstRoomBattleHeight[] = "OutFirstRoomBattleHeight";
inline constexpr char kStunLandAnimeHeight[] = "StunLandAnimeHeight";
inline constexpr char kMoveControlMinHeightGround[] = "MoveControlMinHeightGround";
inline constexpr char kMoveControlMinHeightWater[] = "MoveControlMinHeightWater";
inline constexpr char kPassedPointUpdateInterval[] = "PassedPointUpdateInterval";
inline constexpr char kIsUseAttackPPUpdateInterval[] = "IsUseAttackPPUpdateInterval";
inline constexpr char kAttackPassedPointUpdateInterval[] = "AttackPassedPointUpdateInterval";

float& getBasicAttackAngle(FlyingEnemyCommonParam& owner);
float& getBasicAttackRange(FlyingEnemyCommonParam& owner);
float& getForceAttackRange(FlyingEnemyCommonParam& owner);
float& getBasicAttackDiffHeightToTarget(FlyingEnemyCommonParam& owner);
float& getBasicAttackChaseTime(FlyingEnemyCommonParam& owner);
float& getPreAttackTrimDirMoveSpeed(FlyingEnemyCommonParam& owner);
float& getPreAttackTrimDirRotateSpeedDegrees(FlyingEnemyCommonParam& owner);
float& getPreAttackTrimDirRotateSpeedRadians(FlyingEnemyCommonParam& owner);
pp::Curve& getAttackMovementSpeedCurve(FlyingEnemyCommonParam& owner);
float& getAttackRotateSpeed(FlyingEnemyCommonParam& owner);
float& getBasicAttackMinRangeFromWall(FlyingEnemyCommonParam& owner);
float& getAttackImpactRange(FlyingEnemyCommonParam& owner);
float& getAttackImpactChaseRange(FlyingEnemyCommonParam& owner);
float& getAttackImpactKeepTime(FlyingEnemyCommonParam& owner);
float& getPreAttackMovementLeaveDist(FlyingEnemyCommonParam& owner);
float& getPreAttackMovementSpeed(FlyingEnemyCommonParam& owner);
sead::Vector3f& getAttackTargetPosOffset(FlyingEnemyCommonParam& owner);
float& getAttackUpRotateSpeedDegrees(FlyingEnemyCommonParam& owner);
float& getAttackUpRotateSpeedRadians(FlyingEnemyCommonParam& owner);
int& getAttackPermissionLimit(FlyingEnemyCommonParam& owner);
float& getAttackMinAvoidDistance(FlyingEnemyCommonParam& owner);
float& getTargetHittableDistance(FlyingEnemyCommonParam& owner);
float& getTargetHittableSpeed(FlyingEnemyCommonParam& owner);
float& getTerritoryOutAttackImpactDist(FlyingEnemyCommonParam& owner);
float& getThreshold(FlyingEnemyCommonParam& owner);
float& getMinHeight(FlyingEnemyCommonParam& owner);
float& getAscendSpeed(FlyingEnemyCommonParam& owner);
float& getDescendSpeed(FlyingEnemyCommonParam& owner);
bool& getIsTargetPosRayCast(FlyingEnemyCommonParam& owner);
float& getBaseDirRotateSpeed(FlyingEnemyCommonParam& owner);
float& getNeedCeilingDistance(FlyingEnemyCommonParam& owner);
float& getOutFirstRoomBattleHeight(FlyingEnemyCommonParam& owner);
float& getStunLandAnimeHeight(FlyingEnemyCommonParam& owner);
float& getMoveControlMinHeightGround(FlyingEnemyCommonParam& owner);
float& getMoveControlMinHeightWater(FlyingEnemyCommonParam& owner);
int& getPassedPointUpdateInterval(FlyingEnemyCommonParam& owner);
bool& getIsUseAttackPPUpdateInterval(FlyingEnemyCommonParam& owner);
int& getAttackPassedPointUpdateInterval(FlyingEnemyCommonParam& owner);
}  // namespace FlyingEnemyCommonParamFields

pp::VisitResult visitValues(FlyingEnemyCommonParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FlyingEnemyCommonParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getBasicAttackAngle>{fields::kBasicAttackAngle},
        pp::ResolvedValueField<&fields::getBasicAttackRange>{fields::kBasicAttackRange},
        pp::ResolvedValueField<&fields::getForceAttackRange>{fields::kForceAttackRange},
        pp::ResolvedValueField<&fields::getBasicAttackDiffHeightToTarget>{fields::kBasicAttackDiffHeightToTarget},
        pp::ResolvedValueField<&fields::getBasicAttackChaseTime>{fields::kBasicAttackChaseTime},
        pp::ResolvedValueField<&fields::getPreAttackTrimDirMoveSpeed>{fields::kPreAttackTrimDirMoveSpeed},
        pp::ResolvedValueField<&fields::getPreAttackTrimDirRotateSpeedDegrees, &fields::getPreAttackTrimDirRotateSpeedRadians>{fields::kPreAttackTrimDirRotateSpeed},
        pp::ResolvedValueField<&fields::getAttackMovementSpeedCurve>{fields::kAttackMovementSpeedCurve},
        pp::ResolvedValueField<&fields::getAttackRotateSpeed>{fields::kAttackRotateSpeed},
        pp::ResolvedValueField<&fields::getBasicAttackMinRangeFromWall>{fields::kBasicAttackMinRangeFromWall},
        pp::ResolvedValueField<&fields::getAttackImpactRange>{fields::kAttackImpactRange},
        pp::ResolvedValueField<&fields::getAttackImpactChaseRange>{fields::kAttackImpactChaseRange},
        pp::ResolvedValueField<&fields::getAttackImpactKeepTime>{fields::kAttackImpactKeepTime},
        pp::ResolvedValueField<&fields::getPreAttackMovementLeaveDist>{fields::kPreAttackMovementLeaveDist},
        pp::ResolvedValueField<&fields::getPreAttackMovementSpeed>{fields::kPreAttackMovementSpeed},
        pp::ResolvedValueField<&fields::getAttackTargetPosOffset>{fields::kAttackTargetPosOffset},
        pp::ResolvedValueField<&fields::getAttackUpRotateSpeedDegrees, &fields::getAttackUpRotateSpeedRadians>{fields::kAttackUpRotateSpeed},
        pp::ResolvedValueField<&fields::getAttackPermissionLimit>{fields::kAttackPermissionLimit},
        pp::ResolvedValueField<&fields::getAttackMinAvoidDistance>{fields::kAttackMinAvoidDistance},
        pp::ResolvedValueField<&fields::getTargetHittableDistance>{fields::kTargetHittableDistance},
        pp::ResolvedValueField<&fields::getTargetHittableSpeed>{fields::kTargetHittableSpeed},
        pp::ResolvedValueField<&fields::getTerritoryOutAttackImpactDist>{fields::kTerritoryOutAttackImpactDist},
        pp::ResolvedValueField<&fields::getThreshold>{fields::kThreshold},
        pp::ResolvedValueField<&fields::getMinHeight>{fields::kMinHeight},
        pp::ResolvedValueField<&fields::getAscendSpeed>{fields::kAscendSpeed},
        pp::ResolvedValueField<&fields::getDescendSpeed>{fields::kDescendSpeed},
        pp::ResolvedValueField<&fields::getIsTargetPosRayCast>{fields::kIsTargetPosRayCast},
        pp::ResolvedValueField<&fields::getBaseDirRotateSpeed>{fields::kBaseDirRotateSpeed},
        pp::ResolvedValueField<&fields::getNeedCeilingDistance>{fields::kNeedCeilingDistance},
        pp::ResolvedValueField<&fields::getOutFirstRoomBattleHeight>{fields::kOutFirstRoomBattleHeight},
        pp::ResolvedValueField<&fields::getStunLandAnimeHeight>{fields::kStunLandAnimeHeight},
        pp::ResolvedValueField<&fields::getMoveControlMinHeightGround>{fields::kMoveControlMinHeightGround},
        pp::ResolvedValueField<&fields::getMoveControlMinHeightWater>{fields::kMoveControlMinHeightWater},
        pp::ResolvedValueField<&fields::getPassedPointUpdateInterval>{fields::kPassedPointUpdateInterval},
        pp::ResolvedValueField<&fields::getIsUseAttackPPUpdateInterval>{fields::kIsUseAttackPPUpdateInterval},
        pp::ResolvedValueField<&fields::getAttackPassedPointUpdateInterval>{fields::kAttackPassedPointUpdateInterval});
}

namespace [[gnu::visibility("hidden")]] FreezardParamFields {
pp::VisitResult visitBase(FreezardParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kPreLaunchTimeFrame[] = "PreLaunchTimeFrame";
inline constexpr char kPreAttackTimeFrame[] = "PreAttackTimeFrame";
inline constexpr char kBreathEmitInterval[] = "BreathEmitInterval";
inline constexpr char kApproachFrame[] = "ApproachFrame";
inline constexpr char kKeepTime[] = "KeepTime";
inline constexpr char kBreathMaxLength[] = "BreathMaxLength";
inline constexpr char kBreathMinWidth[] = "BreathMinWidth";
inline constexpr char kBreathMaxWidth[] = "BreathMaxWidth";
inline constexpr char kBreathAtkRadius[] = "BreathAtkRadius";
inline constexpr char kRotateTimeBeforeMove[] = "RotateTimeBeforeMove";
inline constexpr char kMoveTime[] = "MoveTime";
inline constexpr char kRotateTimeBeforeLaunch[] = "RotateTimeBeforeLaunch";
inline constexpr char kReAppearTime[] = "ReAppearTime";
inline constexpr char kRotateTimeBeforeLaunchFixed[] = "RotateTimeBeforeLaunchFixed";
inline constexpr char kEnableAtAngleToTarget[] = "EnableAtAngleToTarget";
inline constexpr char kEnableAtSpeed[] = "EnableAtSpeed";
inline constexpr char kSearchHeightMin[] = "SearchHeightMin";
inline constexpr char kSearchHeightMax[] = "SearchHeightMax";
inline constexpr char kTargetHittableDistance[] = "TargetHittableDistance";

float& getPreLaunchTimeFrame(FreezardParam& owner);
float& getPreAttackTimeFrame(FreezardParam& owner);
float& getBreathEmitInterval(FreezardParam& owner);
float& getApproachFrame(FreezardParam& owner);
float& getKeepTime(FreezardParam& owner);
float& getBreathMaxLength(FreezardParam& owner);
float& getBreathMinWidth(FreezardParam& owner);
float& getBreathMaxWidth(FreezardParam& owner);
float& getBreathAtkRadius(FreezardParam& owner);
float& getRotateTimeBeforeMove(FreezardParam& owner);
float& getMoveTime(FreezardParam& owner);
float& getRotateTimeBeforeLaunch(FreezardParam& owner);
float& getReAppearTime(FreezardParam& owner);
float& getRotateTimeBeforeLaunchFixed(FreezardParam& owner);
float& getEnableAtAngleToTargetDegrees(FreezardParam& owner);
float& getEnableAtAngleToTargetRadians(FreezardParam& owner);
float& getEnableAtSpeed(FreezardParam& owner);
float& getSearchHeightMin(FreezardParam& owner);
float& getSearchHeightMax(FreezardParam& owner);
float& getTargetHittableDistance(FreezardParam& owner);
}  // namespace FreezardParamFields

pp::VisitResult visitValues(FreezardParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FreezardParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getPreLaunchTimeFrame>{fields::kPreLaunchTimeFrame},
        pp::ResolvedValueField<&fields::getPreAttackTimeFrame>{fields::kPreAttackTimeFrame},
        pp::ResolvedValueField<&fields::getBreathEmitInterval>{fields::kBreathEmitInterval},
        pp::ResolvedValueField<&fields::getApproachFrame>{fields::kApproachFrame},
        pp::ResolvedValueField<&fields::getKeepTime>{fields::kKeepTime},
        pp::ResolvedValueField<&fields::getBreathMaxLength>{fields::kBreathMaxLength},
        pp::ResolvedValueField<&fields::getBreathMinWidth>{fields::kBreathMinWidth},
        pp::ResolvedValueField<&fields::getBreathMaxWidth>{fields::kBreathMaxWidth},
        pp::ResolvedValueField<&fields::getBreathAtkRadius>{fields::kBreathAtkRadius},
        pp::ResolvedValueField<&fields::getRotateTimeBeforeMove>{fields::kRotateTimeBeforeMove},
        pp::ResolvedValueField<&fields::getMoveTime>{fields::kMoveTime},
        pp::ResolvedValueField<&fields::getRotateTimeBeforeLaunch>{fields::kRotateTimeBeforeLaunch},
        pp::ResolvedValueField<&fields::getReAppearTime>{fields::kReAppearTime},
        pp::ResolvedValueField<&fields::getRotateTimeBeforeLaunchFixed>{fields::kRotateTimeBeforeLaunchFixed},
        pp::ResolvedValueField<&fields::getEnableAtAngleToTargetDegrees, &fields::getEnableAtAngleToTargetRadians>{fields::kEnableAtAngleToTarget},
        pp::ResolvedValueField<&fields::getEnableAtSpeed>{fields::kEnableAtSpeed},
        pp::ResolvedValueField<&fields::getSearchHeightMin>{fields::kSearchHeightMin},
        pp::ResolvedValueField<&fields::getSearchHeightMax>{fields::kSearchHeightMax},
        pp::ResolvedValueField<&fields::getTargetHittableDistance>{fields::kTargetHittableDistance});
}

namespace [[gnu::visibility("hidden")]] GanondorfCommonParamFields {
pp::VisitResult visitBase(GanondorfCommonParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kLightBallChargeFrame[] = "LightBallChargeFrame";
inline constexpr char kLightBallSpeed[] = "LightBallSpeed";
inline constexpr char kLightBallSpeedAtStrongParry[] = "LightBallSpeedAtStrongParry";
inline constexpr char kLightBallTargetPosOffset[] = "LightBallTargetPosOffset";
inline constexpr char kAttackInterval[] = "AttackInterval";
inline constexpr char kSpecialAttackStartHealthRate[] = "SpecialAttackStartHealthRate";
inline constexpr char kRecoveryToBaseHeightSpeed[] = "RecoveryToBaseHeightSpeed";
inline constexpr char kIsUseStrongParrySecound[] = "IsUseStrongParrySecound";
inline constexpr char kBaseHeight[] = "BaseHeight";
inline constexpr char kWanderMaxRange[] = "WanderMaxRange";
inline constexpr char kBattleRange[] = "BattleRange";
inline constexpr char kStrongParrySecondStartHpRate[] = "StrongParrySecondStartHpRate";
inline constexpr char kIsUseStrongParryThird[] = "IsUseStrongParryThird";
inline constexpr char kStrongParryThirdStartHpRate[] = "StrongParryThirdStartHpRate";
inline constexpr char kParryPoseStartFrame[] = "ParryPoseStartFrame";
inline constexpr char kParryStartFrame[] = "ParryStartFrame";
inline constexpr char kParryPoseSecondStartFrame[] = "ParryPoseSecondStartFrame";
inline constexpr char kParrySecondStartFrame[] = "ParrySecondStartFrame";
inline constexpr char kStrongParryPoseStartFrame[] = "StrongParryPoseStartFrame";
inline constexpr char kStrongParryStartFrame[] = "StrongParryStartFrame";
inline constexpr char kStrongParryPoseSecondStartFrame[] = "StrongParryPoseSecondStartFrame";
inline constexpr char kStrongParrySecondStartFrame[] = "StrongParrySecondStartFrame";
inline constexpr char kRallyAssumptionDist[] = "RallyAssumptionDist";
inline constexpr char kMaxCorrectASPlayRate[] = "MaxCorrectASPlayRate";
inline constexpr char kLongAxisMaxLength[] = "LongAxisMaxLength";
inline constexpr char kLongAxisMinLength[] = "LongAxisMinLength";
inline constexpr char kShortAxisMaxLength[] = "ShortAxisMaxLength";
inline constexpr char kShortAxisMinLength[] = "ShortAxisMinLength";
inline constexpr char kWanderMoveSpeed[] = "WanderMoveSpeed";
inline constexpr char kEllipseMoveApproachRate[] = "EllipseMoveApproachRate";
inline constexpr char kStrongParryMoveDist[] = "StrongParryMoveDist";
inline constexpr char kStrongParryMoveSpeed[] = "StrongParryMoveSpeed";
inline constexpr char kReflectedBulletAddSpeed[] = "ReflectedBulletAddSpeed";
inline constexpr char kReflectedBulletAddSpeedAtStrong[] = "ReflectedBulletAddSpeedAtStrong";
inline constexpr char kReflectedBulletAddSpeedAtToHit[] = "ReflectedBulletAddSpeedAtToHit";
inline constexpr char kAttackIntervalOutUserPerception[] = "AttackIntervalOutUserPerception";
inline constexpr char kThunderShockWaveRotOffsetAngle[] = "ThunderShockWaveRotOffsetAngle";
inline constexpr char kThunderShockWaveIsRotRandom[] = "ThunderShockWaveIsRotRandom";
inline constexpr char kParryLimitAngleXZ[] = "ParryLimitAngleXZ";
inline constexpr char kParryLimitAngleYZ[] = "ParryLimitAngleYZ";
inline constexpr char kParryLimitAngleXZDisabledRange[] = "ParryLimitAngleXZDisabledRange";
inline constexpr char kReflectBasePosOffset[] = "ReflectBasePosOffset";
inline constexpr char kRotStartAngle[] = "RotStartAngle";
inline constexpr char kEllipseMoveSpeedRateCurve[] = "EllipseMoveSpeedRateCurve";
inline constexpr char kEllipseMoveEndApproachRate[] = "EllipseMoveEndApproachRate";
inline constexpr char kTargetPosReachMoveSpeed[] = "TargetPosReachMoveSpeed";
inline constexpr char kTargetPosReachApproachRate[] = "TargetPosReachApproachRate";
inline constexpr char kBackwardMoveMaxDistBasicAttack[] = "BackwardMoveMaxDistBasicAttack";
inline constexpr char kParryCancelAngle[] = "ParryCancelAngle";
inline constexpr char kBentTurnApproachRate[] = "BentTurnApproachRate";

float& getLightBallChargeFrame(GanondorfCommonParam& owner);
float& getLightBallSpeed(GanondorfCommonParam& owner);
float& getLightBallSpeedAtStrongParry(GanondorfCommonParam& owner);
sead::Vector3f& getLightBallTargetPosOffset(GanondorfCommonParam& owner);
float& getAttackInterval(GanondorfCommonParam& owner);
float& getSpecialAttackStartHealthRate(GanondorfCommonParam& owner);
float& getRecoveryToBaseHeightSpeed(GanondorfCommonParam& owner);
bool& getIsUseStrongParrySecound(GanondorfCommonParam& owner);
float& getBaseHeight(GanondorfCommonParam& owner);
float& getWanderMaxRange(GanondorfCommonParam& owner);
float& getBattleRange(GanondorfCommonParam& owner);
float& getStrongParrySecondStartHpRate(GanondorfCommonParam& owner);
bool& getIsUseStrongParryThird(GanondorfCommonParam& owner);
float& getStrongParryThirdStartHpRate(GanondorfCommonParam& owner);
float& getParryPoseStartFrame(GanondorfCommonParam& owner);
float& getParryStartFrame(GanondorfCommonParam& owner);
float& getParryPoseSecondStartFrame(GanondorfCommonParam& owner);
float& getParrySecondStartFrame(GanondorfCommonParam& owner);
float& getStrongParryPoseStartFrame(GanondorfCommonParam& owner);
float& getStrongParryStartFrame(GanondorfCommonParam& owner);
float& getStrongParryPoseSecondStartFrame(GanondorfCommonParam& owner);
float& getStrongParrySecondStartFrame(GanondorfCommonParam& owner);
float& getRallyAssumptionDist(GanondorfCommonParam& owner);
float& getMaxCorrectASPlayRate(GanondorfCommonParam& owner);
float& getLongAxisMaxLength(GanondorfCommonParam& owner);
float& getLongAxisMinLength(GanondorfCommonParam& owner);
float& getShortAxisMaxLength(GanondorfCommonParam& owner);
float& getShortAxisMinLength(GanondorfCommonParam& owner);
float& getWanderMoveSpeed(GanondorfCommonParam& owner);
float& getEllipseMoveApproachRate(GanondorfCommonParam& owner);
float& getStrongParryMoveDist(GanondorfCommonParam& owner);
float& getStrongParryMoveSpeed(GanondorfCommonParam& owner);
float& getReflectedBulletAddSpeed(GanondorfCommonParam& owner);
float& getReflectedBulletAddSpeedAtStrong(GanondorfCommonParam& owner);
float& getReflectedBulletAddSpeedAtToHit(GanondorfCommonParam& owner);
float& getAttackIntervalOutUserPerception(GanondorfCommonParam& owner);
float& getThunderShockWaveRotOffsetAngle(GanondorfCommonParam& owner);
bool& getThunderShockWaveIsRotRandom(GanondorfCommonParam& owner);
float& getParryLimitAngleXZDegrees(GanondorfCommonParam& owner);
float& getParryLimitAngleXZRadians(GanondorfCommonParam& owner);
float& getParryLimitAngleYZDegrees(GanondorfCommonParam& owner);
float& getParryLimitAngleYZRadians(GanondorfCommonParam& owner);
float& getParryLimitAngleXZDisabledRange(GanondorfCommonParam& owner);
sead::Vector3f& getReflectBasePosOffset(GanondorfCommonParam& owner);
float& getRotStartAngle(GanondorfCommonParam& owner);
pp::Curve& getEllipseMoveSpeedRateCurve(GanondorfCommonParam& owner);
float& getEllipseMoveEndApproachRate(GanondorfCommonParam& owner);
float& getTargetPosReachMoveSpeed(GanondorfCommonParam& owner);
float& getTargetPosReachApproachRate(GanondorfCommonParam& owner);
float& getBackwardMoveMaxDistBasicAttack(GanondorfCommonParam& owner);
float& getParryCancelAngle(GanondorfCommonParam& owner);
float& getBentTurnApproachRate(GanondorfCommonParam& owner);
}  // namespace GanondorfCommonParamFields

pp::VisitResult visitValues(GanondorfCommonParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = GanondorfCommonParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getLightBallChargeFrame>{fields::kLightBallChargeFrame},
        pp::ResolvedValueField<&fields::getLightBallSpeed>{fields::kLightBallSpeed},
        pp::ResolvedValueField<&fields::getLightBallSpeedAtStrongParry>{fields::kLightBallSpeedAtStrongParry},
        pp::ResolvedValueField<&fields::getLightBallTargetPosOffset>{fields::kLightBallTargetPosOffset},
        pp::ResolvedValueField<&fields::getAttackInterval>{fields::kAttackInterval},
        pp::ResolvedValueField<&fields::getSpecialAttackStartHealthRate>{fields::kSpecialAttackStartHealthRate},
        pp::ResolvedValueField<&fields::getRecoveryToBaseHeightSpeed>{fields::kRecoveryToBaseHeightSpeed},
        pp::ResolvedValueField<&fields::getIsUseStrongParrySecound>{fields::kIsUseStrongParrySecound},
        pp::ResolvedValueField<&fields::getBaseHeight>{fields::kBaseHeight},
        pp::ResolvedValueField<&fields::getWanderMaxRange>{fields::kWanderMaxRange},
        pp::ResolvedValueField<&fields::getBattleRange>{fields::kBattleRange},
        pp::ResolvedValueField<&fields::getStrongParrySecondStartHpRate>{fields::kStrongParrySecondStartHpRate},
        pp::ResolvedValueField<&fields::getIsUseStrongParryThird>{fields::kIsUseStrongParryThird},
        pp::ResolvedValueField<&fields::getStrongParryThirdStartHpRate>{fields::kStrongParryThirdStartHpRate},
        pp::ResolvedValueField<&fields::getParryPoseStartFrame>{fields::kParryPoseStartFrame},
        pp::ResolvedValueField<&fields::getParryStartFrame>{fields::kParryStartFrame},
        pp::ResolvedValueField<&fields::getParryPoseSecondStartFrame>{fields::kParryPoseSecondStartFrame},
        pp::ResolvedValueField<&fields::getParrySecondStartFrame>{fields::kParrySecondStartFrame},
        pp::ResolvedValueField<&fields::getStrongParryPoseStartFrame>{fields::kStrongParryPoseStartFrame},
        pp::ResolvedValueField<&fields::getStrongParryStartFrame>{fields::kStrongParryStartFrame},
        pp::ResolvedValueField<&fields::getStrongParryPoseSecondStartFrame>{fields::kStrongParryPoseSecondStartFrame},
        pp::ResolvedValueField<&fields::getStrongParrySecondStartFrame>{fields::kStrongParrySecondStartFrame},
        pp::ResolvedValueField<&fields::getRallyAssumptionDist>{fields::kRallyAssumptionDist},
        pp::ResolvedValueField<&fields::getMaxCorrectASPlayRate>{fields::kMaxCorrectASPlayRate},
        pp::ResolvedValueField<&fields::getLongAxisMaxLength>{fields::kLongAxisMaxLength},
        pp::ResolvedValueField<&fields::getLongAxisMinLength>{fields::kLongAxisMinLength},
        pp::ResolvedValueField<&fields::getShortAxisMaxLength>{fields::kShortAxisMaxLength},
        pp::ResolvedValueField<&fields::getShortAxisMinLength>{fields::kShortAxisMinLength},
        pp::ResolvedValueField<&fields::getWanderMoveSpeed>{fields::kWanderMoveSpeed},
        pp::ResolvedValueField<&fields::getEllipseMoveApproachRate>{fields::kEllipseMoveApproachRate},
        pp::ResolvedValueField<&fields::getStrongParryMoveDist>{fields::kStrongParryMoveDist},
        pp::ResolvedValueField<&fields::getStrongParryMoveSpeed>{fields::kStrongParryMoveSpeed},
        pp::ResolvedValueField<&fields::getReflectedBulletAddSpeed>{fields::kReflectedBulletAddSpeed},
        pp::ResolvedValueField<&fields::getReflectedBulletAddSpeedAtStrong>{fields::kReflectedBulletAddSpeedAtStrong},
        pp::ResolvedValueField<&fields::getReflectedBulletAddSpeedAtToHit>{fields::kReflectedBulletAddSpeedAtToHit},
        pp::ResolvedValueField<&fields::getAttackIntervalOutUserPerception>{fields::kAttackIntervalOutUserPerception},
        pp::ResolvedValueField<&fields::getThunderShockWaveRotOffsetAngle>{fields::kThunderShockWaveRotOffsetAngle},
        pp::ResolvedValueField<&fields::getThunderShockWaveIsRotRandom>{fields::kThunderShockWaveIsRotRandom},
        pp::ResolvedValueField<&fields::getParryLimitAngleXZDegrees, &fields::getParryLimitAngleXZRadians>{fields::kParryLimitAngleXZ},
        pp::ResolvedValueField<&fields::getParryLimitAngleYZDegrees, &fields::getParryLimitAngleYZRadians>{fields::kParryLimitAngleYZ},
        pp::ResolvedValueField<&fields::getParryLimitAngleXZDisabledRange>{fields::kParryLimitAngleXZDisabledRange},
        pp::ResolvedValueField<&fields::getReflectBasePosOffset>{fields::kReflectBasePosOffset},
        pp::ResolvedValueField<&fields::getRotStartAngle>{fields::kRotStartAngle},
        pp::ResolvedValueField<&fields::getEllipseMoveSpeedRateCurve>{fields::kEllipseMoveSpeedRateCurve},
        pp::ResolvedValueField<&fields::getEllipseMoveEndApproachRate>{fields::kEllipseMoveEndApproachRate},
        pp::ResolvedValueField<&fields::getTargetPosReachMoveSpeed>{fields::kTargetPosReachMoveSpeed},
        pp::ResolvedValueField<&fields::getTargetPosReachApproachRate>{fields::kTargetPosReachApproachRate},
        pp::ResolvedValueField<&fields::getBackwardMoveMaxDistBasicAttack>{fields::kBackwardMoveMaxDistBasicAttack},
        pp::ResolvedValueField<&fields::getParryCancelAngle>{fields::kParryCancelAngle},
        pp::ResolvedValueField<&fields::getBentTurnApproachRate>{fields::kBentTurnApproachRate});
}

namespace [[gnu::visibility("hidden")]] GuayFields {
pp::VisitResult visitBase(Guay& owner, pp::ValueVisitor& visitor);

inline constexpr char kWanderRange[] = "WanderRange";
inline constexpr char kMinOffsetY[] = "MinOffsetY";
inline constexpr char kMaxOffsetY[] = "MaxOffsetY";
inline constexpr char kLandBattleInterval[] = "LandBattleInterval";
inline constexpr char kNoFinishAttackDistance[] = "NoFinishAttackDistance";
inline constexpr char kCreateStartTime[] = "CreateStartTime";
inline constexpr char kCreateEndTime[] = "CreateEndTime";
inline constexpr char kDeathGravityScale[] = "DeathGravityScale";
inline constexpr char kDeathForwardSpeed[] = "DeathForwardSpeed";
inline constexpr char kDeathVerticalSpeed[] = "DeathVerticalSpeed";
inline constexpr char kDeathReduceRaito[] = "DeathReduceRaito";
inline constexpr char kDeathAfterLandWaitFrame[] = "DeathAfterLandWaitFrame";
inline constexpr char kGoBackMoveSpeed[] = "GoBackMoveSpeed";
inline constexpr char kFlockAttackerMoveSpeed[] = "FlockAttackerMoveSpeed";
inline constexpr char kFlockInnerDistance[] = "FlockInnerDistance";
inline constexpr char kFlockInnerBasicAttackAngle[] = "FlockInnerBasicAttackAngle";
inline constexpr char kFlockInnerTimeOut[] = "FlockInnerTimeOut";
inline constexpr char kFlockDebugDraw[] = "FlockDebugDraw";

float& getWanderRange(Guay& owner);
float& getMinOffsetY(Guay& owner);
float& getMaxOffsetY(Guay& owner);
float& getLandBattleInterval(Guay& owner);
float& getNoFinishAttackDistance(Guay& owner);
int& getCreateStartTime(Guay& owner);
int& getCreateEndTime(Guay& owner);
float& getDeathGravityScale(Guay& owner);
float& getDeathForwardSpeed(Guay& owner);
float& getDeathVerticalSpeed(Guay& owner);
float& getDeathReduceRaito(Guay& owner);
float& getDeathAfterLandWaitFrame(Guay& owner);
float& getGoBackMoveSpeed(Guay& owner);
float& getFlockAttackerMoveSpeed(Guay& owner);
float& getFlockInnerDistance(Guay& owner);
float& getFlockInnerBasicAttackAngle(Guay& owner);
float& getFlockInnerTimeOut(Guay& owner);
bool& getFlockDebugDraw(Guay& owner);
}  // namespace GuayFields

pp::VisitResult visitValues(Guay& owner, pp::ValueVisitor& visitor) {
    namespace fields = GuayFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWanderRange>{fields::kWanderRange},
        pp::AccessorValueField<&fields::getMinOffsetY>{fields::kMinOffsetY},
        pp::AccessorValueField<&fields::getMaxOffsetY>{fields::kMaxOffsetY},
        pp::AccessorValueField<&fields::getLandBattleInterval>{fields::kLandBattleInterval},
        pp::AccessorValueField<&fields::getNoFinishAttackDistance>{fields::kNoFinishAttackDistance},
        pp::AccessorValueField<&fields::getCreateStartTime>{fields::kCreateStartTime},
        pp::AccessorValueField<&fields::getCreateEndTime>{fields::kCreateEndTime},
        pp::AccessorValueField<&fields::getDeathGravityScale>{fields::kDeathGravityScale},
        pp::AccessorValueField<&fields::getDeathForwardSpeed>{fields::kDeathForwardSpeed},
        pp::AccessorValueField<&fields::getDeathVerticalSpeed>{fields::kDeathVerticalSpeed},
        pp::AccessorValueField<&fields::getDeathReduceRaito>{fields::kDeathReduceRaito},
        pp::AccessorValueField<&fields::getDeathAfterLandWaitFrame>{fields::kDeathAfterLandWaitFrame},
        pp::AccessorValueField<&fields::getGoBackMoveSpeed>{fields::kGoBackMoveSpeed},
        pp::AccessorValueField<&fields::getFlockAttackerMoveSpeed>{fields::kFlockAttackerMoveSpeed},
        pp::AccessorValueField<&fields::getFlockInnerDistance>{fields::kFlockInnerDistance},
        pp::AccessorValueField<&fields::getFlockInnerBasicAttackAngle>{fields::kFlockInnerBasicAttackAngle},
        pp::AccessorValueField<&fields::getFlockInnerTimeOut>{fields::kFlockInnerTimeOut},
        pp::AccessorValueField<&fields::getFlockDebugDraw>{fields::kFlockDebugDraw});
}

namespace [[gnu::visibility("hidden")]] KotakeParamFields {
pp::VisitResult visitBase(KotakeParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsKotake[] = "IsKotake";
inline constexpr char kRiseHeightAtAttacker[] = "RiseHeightAtAttacker";
inline constexpr char kRiseHeightAtFollwer[] = "RiseHeightAtFollwer";
inline constexpr char kBeamSignsKeepTime[] = "BeamSignsKeepTime";
inline constexpr char kBeamSignLeaveRange[] = "BeamSignLeaveRange";
inline constexpr char kBeamBaseFrame[] = "BeamBaseFrame";
inline constexpr char kBeamHitEndFrame[] = "BeamHitEndFrame";
inline constexpr char kBeamReducingFrame[] = "BeamReducingFrame";
inline constexpr char kIsBeamFrameLimit[] = "IsBeamFrameLimit";
inline constexpr char kBeamFrameAfterReflect[] = "BeamFrameAfterReflect";
inline constexpr char kBeamShootBoneName[] = "BeamShootBoneName";
inline constexpr char kBeamHylianShieldBreakTime[] = "BeamHylianShieldBreakTime";
inline constexpr char kBeamShootBodyTiltAngleRate[] = "BeamShootBodyTiltAngleRate";
inline constexpr char kBeamShootBodyTiltRotateSpeed[] = "BeamShootBodyTiltRotateSpeed";
inline constexpr char kCircleMoveRadius[] = "CircleMoveRadius";
inline constexpr char kCircleMoveWallDist[] = "CircleMoveWallDist";
inline constexpr char kCircleMoveTargetPosRotateSpeed[] = "CircleMoveTargetPosRotateSpeed";
inline constexpr char kMoveSpeedAccelerationCurvef[] = "MoveSpeedAccelerationCurvef";
inline constexpr char kFollowerMoveSpeed[] = "FollowerMoveSpeed";
inline constexpr char kFollowerMoveApproachSpeed[] = "FollowerMoveApproachSpeed";
inline constexpr char kStopFrame[] = "StopFrame";
inline constexpr char kStopRotateSpeed[] = "StopRotateSpeed";
inline constexpr char kFollwerMoveBasePosOffset[] = "FollwerMoveBasePosOffset";
inline constexpr char kFollwerEscapeFromBeamDistance[] = "FollwerEscapeFromBeamDistance";
inline constexpr char kFollwerEscapeMoveRange[] = "FollwerEscapeMoveRange";
inline constexpr char kFollwerEscapeMoveSpeed[] = "FollwerEscapeMoveSpeed";
inline constexpr char kFollwerEscapeMSApproachRatio[] = "FollwerEscapeMSApproachRatio";
inline constexpr char kFollwerCowerStopFrame[] = "FollwerCowerStopFrame";
inline constexpr char kFollwerEscapeTurnMoveSpeed[] = "FollwerEscapeTurnMoveSpeed";
inline constexpr char kFollwerEscapeTurnRotSpeed[] = "FollwerEscapeTurnRotSpeed";
inline constexpr char kFollwerEscapeActorDirRotSpeed[] = "FollwerEscapeActorDirRotSpeed";
inline constexpr char kFollwerTiredTime[] = "FollwerTiredTime";
inline constexpr char kFollwerCowerTime[] = "FollwerCowerTime";
inline constexpr char kFollwerCowerMoveDist[] = "FollwerCowerMoveDist";
inline constexpr char kMoveAnimeRandWeight[] = "MoveAnimeRandWeight";
inline constexpr char kSpecialAnimeWeight[] = "SpecialAnimeWeight";
inline constexpr char kMoveMaxChainNum[] = "MoveMaxChainNum";
inline constexpr char kSpecialMaxChainNum[] = "SpecialMaxChainNum";
inline constexpr char kCircleMoveTurnCorrectStartDist[] = "CircleMoveTurnCorrectStartDist";
inline constexpr char kCircleMoveTurnCorrectMaxDist[] = "CircleMoveTurnCorrectMaxDist";
inline constexpr char kCircleMoveTurnCorrectMaxDeg[] = "CircleMoveTurnCorrectMaxDeg";
inline constexpr char kCMTurnADAfterRotateSpeed[] = "CMTurnADAfterRotateSpeed";
inline constexpr char kCMTurnADAfterRotateApproach[] = "CMTurnADAfterRotateApproach";

bool& getIsKotake(KotakeParam& owner);
float& getRiseHeightAtAttacker(KotakeParam& owner);
float& getRiseHeightAtFollwer(KotakeParam& owner);
float& getBeamSignsKeepTime(KotakeParam& owner);
float& getBeamSignLeaveRange(KotakeParam& owner);
float& getBeamBaseFrame(KotakeParam& owner);
float& getBeamHitEndFrame(KotakeParam& owner);
float& getBeamReducingFrame(KotakeParam& owner);
bool& getIsBeamFrameLimit(KotakeParam& owner);
float& getBeamFrameAfterReflect(KotakeParam& owner);
sead::SafeString& getBeamShootBoneName(KotakeParam& owner);
float& getBeamHylianShieldBreakTime(KotakeParam& owner);
float& getBeamShootBodyTiltAngleRate(KotakeParam& owner);
float& getBeamShootBodyTiltRotateSpeedDegrees(KotakeParam& owner);
float& getBeamShootBodyTiltRotateSpeedRadians(KotakeParam& owner);
float& getCircleMoveRadius(KotakeParam& owner);
float& getCircleMoveWallDist(KotakeParam& owner);
float& getCircleMoveTargetPosRotateSpeed(KotakeParam& owner);
pp::Curve& getMoveSpeedAccelerationCurvef(KotakeParam& owner);
float& getFollowerMoveSpeed(KotakeParam& owner);
float& getFollowerMoveApproachSpeed(KotakeParam& owner);
float& getStopFrame(KotakeParam& owner);
float& getStopRotateSpeedDegrees(KotakeParam& owner);
float& getStopRotateSpeedRadians(KotakeParam& owner);
sead::Vector3f& getFollwerMoveBasePosOffset(KotakeParam& owner);
float& getFollwerEscapeFromBeamDistance(KotakeParam& owner);
float& getFollwerEscapeMoveRange(KotakeParam& owner);
float& getFollwerEscapeMoveSpeed(KotakeParam& owner);
float& getFollwerEscapeMSApproachRatio(KotakeParam& owner);
float& getFollwerCowerStopFrame(KotakeParam& owner);
float& getFollwerEscapeTurnMoveSpeed(KotakeParam& owner);
float& getFollwerEscapeTurnRotSpeedDegrees(KotakeParam& owner);
float& getFollwerEscapeTurnRotSpeedRadians(KotakeParam& owner);
float& getFollwerEscapeActorDirRotSpeedDegrees(KotakeParam& owner);
float& getFollwerEscapeActorDirRotSpeedRadians(KotakeParam& owner);
float& getFollwerTiredTime(KotakeParam& owner);
float& getFollwerCowerTime(KotakeParam& owner);
float& getFollwerCowerMoveDist(KotakeParam& owner);
float& getMoveAnimeRandWeight(KotakeParam& owner);
float& getSpecialAnimeWeight(KotakeParam& owner);
int& getMoveMaxChainNum(KotakeParam& owner);
int& getSpecialMaxChainNum(KotakeParam& owner);
float& getCircleMoveTurnCorrectStartDist(KotakeParam& owner);
float& getCircleMoveTurnCorrectMaxDist(KotakeParam& owner);
float& getCircleMoveTurnCorrectMaxDeg(KotakeParam& owner);
float& getCMTurnADAfterRotateSpeedDegrees(KotakeParam& owner);
float& getCMTurnADAfterRotateSpeedRadians(KotakeParam& owner);
float& getCMTurnADAfterRotateApproach(KotakeParam& owner);
}  // namespace KotakeParamFields

pp::VisitResult visitValues(KotakeParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = KotakeParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getIsKotake>{fields::kIsKotake},
        pp::ResolvedValueField<&fields::getRiseHeightAtAttacker>{fields::kRiseHeightAtAttacker},
        pp::ResolvedValueField<&fields::getRiseHeightAtFollwer>{fields::kRiseHeightAtFollwer},
        pp::ResolvedValueField<&fields::getBeamSignsKeepTime>{fields::kBeamSignsKeepTime},
        pp::ResolvedValueField<&fields::getBeamSignLeaveRange>{fields::kBeamSignLeaveRange},
        pp::ResolvedValueField<&fields::getBeamBaseFrame>{fields::kBeamBaseFrame},
        pp::ResolvedValueField<&fields::getBeamHitEndFrame>{fields::kBeamHitEndFrame},
        pp::ResolvedValueField<&fields::getBeamReducingFrame>{fields::kBeamReducingFrame},
        pp::ResolvedValueField<&fields::getIsBeamFrameLimit>{fields::kIsBeamFrameLimit},
        pp::ResolvedValueField<&fields::getBeamFrameAfterReflect>{fields::kBeamFrameAfterReflect},
        pp::ResolvedValueField<&fields::getBeamShootBoneName>{fields::kBeamShootBoneName},
        pp::ResolvedValueField<&fields::getBeamHylianShieldBreakTime>{fields::kBeamHylianShieldBreakTime},
        pp::ResolvedValueField<&fields::getBeamShootBodyTiltAngleRate>{fields::kBeamShootBodyTiltAngleRate},
        pp::ResolvedValueField<&fields::getBeamShootBodyTiltRotateSpeedDegrees, &fields::getBeamShootBodyTiltRotateSpeedRadians>{fields::kBeamShootBodyTiltRotateSpeed},
        pp::ResolvedValueField<&fields::getCircleMoveRadius>{fields::kCircleMoveRadius},
        pp::ResolvedValueField<&fields::getCircleMoveWallDist>{fields::kCircleMoveWallDist},
        pp::ResolvedValueField<&fields::getCircleMoveTargetPosRotateSpeed>{fields::kCircleMoveTargetPosRotateSpeed},
        pp::ResolvedValueField<&fields::getMoveSpeedAccelerationCurvef>{fields::kMoveSpeedAccelerationCurvef},
        pp::ResolvedValueField<&fields::getFollowerMoveSpeed>{fields::kFollowerMoveSpeed},
        pp::ResolvedValueField<&fields::getFollowerMoveApproachSpeed>{fields::kFollowerMoveApproachSpeed},
        pp::ResolvedValueField<&fields::getStopFrame>{fields::kStopFrame},
        pp::ResolvedValueField<&fields::getStopRotateSpeedDegrees, &fields::getStopRotateSpeedRadians>{fields::kStopRotateSpeed},
        pp::ResolvedValueField<&fields::getFollwerMoveBasePosOffset>{fields::kFollwerMoveBasePosOffset},
        pp::ResolvedValueField<&fields::getFollwerEscapeFromBeamDistance>{fields::kFollwerEscapeFromBeamDistance},
        pp::ResolvedValueField<&fields::getFollwerEscapeMoveRange>{fields::kFollwerEscapeMoveRange},
        pp::ResolvedValueField<&fields::getFollwerEscapeMoveSpeed>{fields::kFollwerEscapeMoveSpeed},
        pp::ResolvedValueField<&fields::getFollwerEscapeMSApproachRatio>{fields::kFollwerEscapeMSApproachRatio},
        pp::ResolvedValueField<&fields::getFollwerCowerStopFrame>{fields::kFollwerCowerStopFrame},
        pp::ResolvedValueField<&fields::getFollwerEscapeTurnMoveSpeed>{fields::kFollwerEscapeTurnMoveSpeed},
        pp::ResolvedValueField<&fields::getFollwerEscapeTurnRotSpeedDegrees, &fields::getFollwerEscapeTurnRotSpeedRadians>{fields::kFollwerEscapeTurnRotSpeed},
        pp::ResolvedValueField<&fields::getFollwerEscapeActorDirRotSpeedDegrees, &fields::getFollwerEscapeActorDirRotSpeedRadians>{fields::kFollwerEscapeActorDirRotSpeed},
        pp::ResolvedValueField<&fields::getFollwerTiredTime>{fields::kFollwerTiredTime},
        pp::ResolvedValueField<&fields::getFollwerCowerTime>{fields::kFollwerCowerTime},
        pp::ResolvedValueField<&fields::getFollwerCowerMoveDist>{fields::kFollwerCowerMoveDist},
        pp::ResolvedValueField<&fields::getMoveAnimeRandWeight>{fields::kMoveAnimeRandWeight},
        pp::ResolvedValueField<&fields::getSpecialAnimeWeight>{fields::kSpecialAnimeWeight},
        pp::ResolvedValueField<&fields::getMoveMaxChainNum>{fields::kMoveMaxChainNum},
        pp::ResolvedValueField<&fields::getSpecialMaxChainNum>{fields::kSpecialMaxChainNum},
        pp::ResolvedValueField<&fields::getCircleMoveTurnCorrectStartDist>{fields::kCircleMoveTurnCorrectStartDist},
        pp::ResolvedValueField<&fields::getCircleMoveTurnCorrectMaxDist>{fields::kCircleMoveTurnCorrectMaxDist},
        pp::ResolvedValueField<&fields::getCircleMoveTurnCorrectMaxDeg>{fields::kCircleMoveTurnCorrectMaxDeg},
        pp::ResolvedValueField<&fields::getCMTurnADAfterRotateSpeedDegrees, &fields::getCMTurnADAfterRotateSpeedRadians>{fields::kCMTurnADAfterRotateSpeed},
        pp::ResolvedValueField<&fields::getCMTurnADAfterRotateApproach>{fields::kCMTurnADAfterRotateApproach});
}

namespace [[gnu::visibility("hidden")]] LeeverParamFields {
pp::VisitResult visitBase(LeeverParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDisappearDistance[] = "DisappearDistance";
inline constexpr char kDisappearDistanceInSquadMode[] = "DisappearDistanceInSquadMode";
inline constexpr char kKnockbackInvincibleFrame[] = "KnockbackInvincibleFrame";
inline constexpr char kInvincibleFramePreDisappearEnd[] = "InvincibleFramePreDisappearEnd";
inline constexpr char kLargeWeaponKnockBackSpeed[] = "LargeWeaponKnockBackSpeed";
inline constexpr char kSmallWeaponKnockBackSpeed[] = "SmallWeaponKnockBackSpeed";
inline constexpr char kReduceLinearVelRateOnKnockBack[] = "ReduceLinearVelRateOnKnockBack";
inline constexpr char kPreparePopupTimeRand[] = "PreparePopupTimeRand";
inline constexpr char kChildRepelKnockBackSpeed[] = "ChildRepelKnockBackSpeed";
inline constexpr char kChildReduceLinearVelRateOnRepel[] = "ChildReduceLinearVelRateOnRepel";
inline constexpr char kAdultRepelKnockBackSpeed[] = "AdultRepelKnockBackSpeed";
inline constexpr char kAdultReduceLinearVelRateOnRepel[] = "AdultReduceLinearVelRateOnRepel";
inline constexpr char kRunAccelerationMps2[] = "RunAccelerationMps2";
inline constexpr char kDisappearAccelerationMps2[] = "DisappearAccelerationMps2";
inline constexpr char kRepelledByOtherLeeverDirAngle[] = "RepelledByOtherLeeverDirAngle";
inline constexpr char kRepelledByOtherLeeverVelAngle[] = "RepelledByOtherLeeverVelAngle";
inline constexpr char kPlayAttackASDistance[] = "PlayAttackASDistance";
inline constexpr char kRepellNotByGuardMaxCount[] = "RepellNotByGuardMaxCount";
inline constexpr char kAppearWaitTime[] = "AppearWaitTime";
inline constexpr char kBigSpawnChildDistance[] = "BigSpawnChildDistance";
inline constexpr char kBigSpawnChildInterval[] = "BigSpawnChildInterval";
inline constexpr char kBigSpawnChildIntervalRand[] = "BigSpawnChildIntervalRand";
inline constexpr char kBigSpawnChildAngle[] = "BigSpawnChildAngle";
inline constexpr char kBigMoveToFarDistance[] = "BigMoveToFarDistance";
inline constexpr char kBigMoveToFarTimeout[] = "BigMoveToFarTimeout";
inline constexpr char kBigStartChaseDistance[] = "BigStartChaseDistance";
inline constexpr char kBigStartWithdrawDistance[] = "BigStartWithdrawDistance";
inline constexpr char kBigDisappearUntilNotOnSandTime[] = "BigDisappearUntilNotOnSandTime";
inline constexpr char kRadiusToContactNotSand[] = "RadiusToContactNotSand";
inline constexpr char kTargetHittableDistance[] = "TargetHittableDistance";
inline constexpr char kTargetHittableSpeedMps[] = "TargetHittableSpeedMps";
inline constexpr char kTargetHittableSpeedAppoachRate[] = "TargetHittableSpeedAppoachRate";
inline constexpr char kNoPredMoveTargetDiffAngle[] = "NoPredMoveTargetDiffAngle";

float& getDisappearDistance(LeeverParam& owner);
float& getDisappearDistanceInSquadMode(LeeverParam& owner);
float& getKnockbackInvincibleFrame(LeeverParam& owner);
float& getInvincibleFramePreDisappearEnd(LeeverParam& owner);
float& getLargeWeaponKnockBackSpeed(LeeverParam& owner);
float& getSmallWeaponKnockBackSpeed(LeeverParam& owner);
float& getReduceLinearVelRateOnKnockBack(LeeverParam& owner);
float& getPreparePopupTimeRand(LeeverParam& owner);
float& getChildRepelKnockBackSpeed(LeeverParam& owner);
float& getChildReduceLinearVelRateOnRepel(LeeverParam& owner);
float& getAdultRepelKnockBackSpeed(LeeverParam& owner);
float& getAdultReduceLinearVelRateOnRepel(LeeverParam& owner);
float& getRunAccelerationMps2(LeeverParam& owner);
float& getDisappearAccelerationMps2(LeeverParam& owner);
float& getRepelledByOtherLeeverDirAngleDegrees(LeeverParam& owner);
float& getRepelledByOtherLeeverDirAngleRadians(LeeverParam& owner);
float& getRepelledByOtherLeeverVelAngleDegrees(LeeverParam& owner);
float& getRepelledByOtherLeeverVelAngleRadians(LeeverParam& owner);
float& getPlayAttackASDistance(LeeverParam& owner);
int& getRepellNotByGuardMaxCount(LeeverParam& owner);
float& getAppearWaitTime(LeeverParam& owner);
float& getBigSpawnChildDistance(LeeverParam& owner);
float& getBigSpawnChildInterval(LeeverParam& owner);
float& getBigSpawnChildIntervalRand(LeeverParam& owner);
float& getBigSpawnChildAngleDegrees(LeeverParam& owner);
float& getBigSpawnChildAngleRadians(LeeverParam& owner);
float& getBigMoveToFarDistance(LeeverParam& owner);
float& getBigMoveToFarTimeout(LeeverParam& owner);
float& getBigStartChaseDistance(LeeverParam& owner);
float& getBigStartWithdrawDistance(LeeverParam& owner);
float& getBigDisappearUntilNotOnSandTime(LeeverParam& owner);
float& getRadiusToContactNotSand(LeeverParam& owner);
float& getTargetHittableDistance(LeeverParam& owner);
float& getTargetHittableSpeedMps(LeeverParam& owner);
float& getTargetHittableSpeedAppoachRate(LeeverParam& owner);
float& getNoPredMoveTargetDiffAngleDegrees(LeeverParam& owner);
float& getNoPredMoveTargetDiffAngleRadians(LeeverParam& owner);
}  // namespace LeeverParamFields

pp::VisitResult visitValues(LeeverParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LeeverParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getDisappearDistance>{fields::kDisappearDistance},
        pp::ResolvedValueField<&fields::getDisappearDistanceInSquadMode>{fields::kDisappearDistanceInSquadMode},
        pp::ResolvedValueField<&fields::getKnockbackInvincibleFrame>{fields::kKnockbackInvincibleFrame},
        pp::ResolvedValueField<&fields::getInvincibleFramePreDisappearEnd>{fields::kInvincibleFramePreDisappearEnd},
        pp::ResolvedValueField<&fields::getLargeWeaponKnockBackSpeed>{fields::kLargeWeaponKnockBackSpeed},
        pp::ResolvedValueField<&fields::getSmallWeaponKnockBackSpeed>{fields::kSmallWeaponKnockBackSpeed},
        pp::ResolvedValueField<&fields::getReduceLinearVelRateOnKnockBack>{fields::kReduceLinearVelRateOnKnockBack},
        pp::ResolvedValueField<&fields::getPreparePopupTimeRand>{fields::kPreparePopupTimeRand},
        pp::ResolvedValueField<&fields::getChildRepelKnockBackSpeed>{fields::kChildRepelKnockBackSpeed},
        pp::ResolvedValueField<&fields::getChildReduceLinearVelRateOnRepel>{fields::kChildReduceLinearVelRateOnRepel},
        pp::ResolvedValueField<&fields::getAdultRepelKnockBackSpeed>{fields::kAdultRepelKnockBackSpeed},
        pp::ResolvedValueField<&fields::getAdultReduceLinearVelRateOnRepel>{fields::kAdultReduceLinearVelRateOnRepel},
        pp::ResolvedValueField<&fields::getRunAccelerationMps2>{fields::kRunAccelerationMps2},
        pp::ResolvedValueField<&fields::getDisappearAccelerationMps2>{fields::kDisappearAccelerationMps2},
        pp::ResolvedValueField<&fields::getRepelledByOtherLeeverDirAngleDegrees, &fields::getRepelledByOtherLeeverDirAngleRadians>{fields::kRepelledByOtherLeeverDirAngle},
        pp::ResolvedValueField<&fields::getRepelledByOtherLeeverVelAngleDegrees, &fields::getRepelledByOtherLeeverVelAngleRadians>{fields::kRepelledByOtherLeeverVelAngle},
        pp::ResolvedValueField<&fields::getPlayAttackASDistance>{fields::kPlayAttackASDistance},
        pp::ResolvedValueField<&fields::getRepellNotByGuardMaxCount>{fields::kRepellNotByGuardMaxCount},
        pp::ResolvedValueField<&fields::getAppearWaitTime>{fields::kAppearWaitTime},
        pp::ResolvedValueField<&fields::getBigSpawnChildDistance>{fields::kBigSpawnChildDistance},
        pp::ResolvedValueField<&fields::getBigSpawnChildInterval>{fields::kBigSpawnChildInterval},
        pp::ResolvedValueField<&fields::getBigSpawnChildIntervalRand>{fields::kBigSpawnChildIntervalRand},
        pp::ResolvedValueField<&fields::getBigSpawnChildAngleDegrees, &fields::getBigSpawnChildAngleRadians>{fields::kBigSpawnChildAngle},
        pp::ResolvedValueField<&fields::getBigMoveToFarDistance>{fields::kBigMoveToFarDistance},
        pp::ResolvedValueField<&fields::getBigMoveToFarTimeout>{fields::kBigMoveToFarTimeout},
        pp::ResolvedValueField<&fields::getBigStartChaseDistance>{fields::kBigStartChaseDistance},
        pp::ResolvedValueField<&fields::getBigStartWithdrawDistance>{fields::kBigStartWithdrawDistance},
        pp::ResolvedValueField<&fields::getBigDisappearUntilNotOnSandTime>{fields::kBigDisappearUntilNotOnSandTime},
        pp::ResolvedValueField<&fields::getRadiusToContactNotSand>{fields::kRadiusToContactNotSand},
        pp::ResolvedValueField<&fields::getTargetHittableDistance>{fields::kTargetHittableDistance},
        pp::ResolvedValueField<&fields::getTargetHittableSpeedMps>{fields::kTargetHittableSpeedMps},
        pp::ResolvedValueField<&fields::getTargetHittableSpeedAppoachRate>{fields::kTargetHittableSpeedAppoachRate},
        pp::ResolvedValueField<&fields::getNoPredMoveTargetDiffAngleDegrees, &fields::getNoPredMoveTargetDiffAngleRadians>{fields::kNoPredMoveTargetDiffAngle});
}

namespace [[gnu::visibility("hidden")]] LizalfosParamFields {
pp::VisitResult visitBase(LizalfosParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kJumpAttackingDistance[] = "JumpAttackingDistance";
inline constexpr char kJumpAttackingProbability[] = "JumpAttackingProbability";
inline constexpr char kAvoidJumpMinDistanceFromTarget[] = "AvoidJumpMinDistanceFromTarget";
inline constexpr char kAvoidJumpMinAngleToTarget[] = "AvoidJumpMinAngleToTarget";
inline constexpr char kAvoidJumpMaxAngleToTarget[] = "AvoidJumpMaxAngleToTarget";
inline constexpr char kAvoidJumpDistance[] = "AvoidJumpDistance";
inline constexpr char kAvoidAttackDistanceFromTarget[] = "AvoidAttackDistanceFromTarget";
inline constexpr char kEvacJumpBackwardCheckDistance[] = "EvacJumpBackwardCheckDistance";
inline constexpr char kWaitAfterRepelledFrame[] = "WaitAfterRepelledFrame";
inline constexpr char kMinNoBrakeTime[] = "MinNoBrakeTime";
inline constexpr char kTurnStartAngleOnLockOnWait[] = "TurnStartAngleOnLockOnWait";
inline constexpr char kSwitchActionTimeOnNotAtkPermit[] = "SwitchActionTimeOnNotAtkPermit";
inline constexpr char kSwitchActionTimeRndNotAtkPermit[] = "SwitchActionTimeRndNotAtkPermit";
inline constexpr char kProvokeSideStepDodgeSpeedMps[] = "ProvokeSideStepDodgeSpeedMps";
inline constexpr char kProvokeSideStepDodgeDistance[] = "ProvokeSideStepDodgeDistance";
inline constexpr char kProvokeJumpDodgeHeight[] = "ProvokeJumpDodgeHeight";
inline constexpr char kJumpAttackingRotMaxAngSpeed[] = "JumpAttackingRotMaxAngSpeed";
inline constexpr char kJumpAttackingRotBaseLerpRate[] = "JumpAttackingRotBaseLerpRate";
inline constexpr char kJumpAttackingRotTime[] = "JumpAttackingRotTime";
inline constexpr char kJumpYHeight[] = "JumpYHeight";
inline constexpr char kJumpDesiredDistFromTarget[] = "JumpDesiredDistFromTarget";
inline constexpr char kJumpXZSpeed[] = "JumpXZSpeed";
inline constexpr char kJumpGravityScale[] = "JumpGravityScale";
inline constexpr char kProvokeSideStepHeight[] = "ProvokeSideStepHeight";
inline constexpr char kBrakeAccLinearVelApproachRatio[] = "BrakeAccLinearVelApproachRatio";
inline constexpr char kBrakeTimeFrame[] = "BrakeTimeFrame";
inline constexpr char kAtNoHitCountToJumpAttack[] = "AtNoHitCountToJumpAttack";
inline constexpr char kMoveDistanceOnPathNone[] = "MoveDistanceOnPathNone";
inline constexpr char kForwardDirRotationOnEscapeCurve[] = "ForwardDirRotationOnEscapeCurve";
inline constexpr char kTurnBeforeEscapeJumpAngle[] = "TurnBeforeEscapeJumpAngle";
inline constexpr char kTurnBeforeEscapeJumpASRate[] = "TurnBeforeEscapeJumpASRate";
inline constexpr char kEscapeStartDistance[] = "EscapeStartDistance";
inline constexpr char kSwitchDistance[] = "SwitchDistance";
inline constexpr char kSwitchDistanceZako[] = "SwitchDistanceZako";
inline constexpr char kSwitchRemainLife[] = "SwitchRemainLife";

float& getJumpAttackingDistance(LizalfosParam& owner);
float& getJumpAttackingProbability(LizalfosParam& owner);
float& getAvoidJumpMinDistanceFromTarget(LizalfosParam& owner);
float& getAvoidJumpMinAngleToTargetDegrees(LizalfosParam& owner);
float& getAvoidJumpMinAngleToTargetRadians(LizalfosParam& owner);
float& getAvoidJumpMaxAngleToTargetDegrees(LizalfosParam& owner);
float& getAvoidJumpMaxAngleToTargetRadians(LizalfosParam& owner);
float& getAvoidJumpDistance(LizalfosParam& owner);
float& getAvoidAttackDistanceFromTarget(LizalfosParam& owner);
float& getEvacJumpBackwardCheckDistance(LizalfosParam& owner);
float& getWaitAfterRepelledFrame(LizalfosParam& owner);
float& getMinNoBrakeTime(LizalfosParam& owner);
float& getTurnStartAngleOnLockOnWaitDegrees(LizalfosParam& owner);
float& getTurnStartAngleOnLockOnWaitRadians(LizalfosParam& owner);
float& getSwitchActionTimeOnNotAtkPermit(LizalfosParam& owner);
float& getSwitchActionTimeRndNotAtkPermit(LizalfosParam& owner);
float& getProvokeSideStepDodgeSpeedMps(LizalfosParam& owner);
float& getProvokeSideStepDodgeDistance(LizalfosParam& owner);
float& getProvokeJumpDodgeHeight(LizalfosParam& owner);
float& getJumpAttackingRotMaxAngSpeedDegrees(LizalfosParam& owner);
float& getJumpAttackingRotMaxAngSpeedRadians(LizalfosParam& owner);
float& getJumpAttackingRotBaseLerpRate(LizalfosParam& owner);
float& getJumpAttackingRotTime(LizalfosParam& owner);
float& getJumpYHeight(LizalfosParam& owner);
float& getJumpDesiredDistFromTarget(LizalfosParam& owner);
float& getJumpXZSpeed(LizalfosParam& owner);
float& getJumpGravityScale(LizalfosParam& owner);
float& getProvokeSideStepHeight(LizalfosParam& owner);
float& getBrakeAccLinearVelApproachRatio(LizalfosParam& owner);
float& getBrakeTimeFrame(LizalfosParam& owner);
int& getAtNoHitCountToJumpAttack(LizalfosParam& owner);
float& getMoveDistanceOnPathNone(LizalfosParam& owner);
pp::Curve& getForwardDirRotationOnEscapeCurve(LizalfosParam& owner);
float& getTurnBeforeEscapeJumpAngleDegrees(LizalfosParam& owner);
float& getTurnBeforeEscapeJumpAngleRadians(LizalfosParam& owner);
float& getTurnBeforeEscapeJumpASRate(LizalfosParam& owner);
float& getEscapeStartDistance(LizalfosParam& owner);
float& getSwitchDistance(LizalfosParam& owner);
float& getSwitchDistanceZako(LizalfosParam& owner);
int& getSwitchRemainLife(LizalfosParam& owner);
}  // namespace LizalfosParamFields

pp::VisitResult visitValues(LizalfosParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LizalfosParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getJumpAttackingDistance>{fields::kJumpAttackingDistance},
        pp::ResolvedValueField<&fields::getJumpAttackingProbability>{fields::kJumpAttackingProbability},
        pp::ResolvedValueField<&fields::getAvoidJumpMinDistanceFromTarget>{fields::kAvoidJumpMinDistanceFromTarget},
        pp::ResolvedValueField<&fields::getAvoidJumpMinAngleToTargetDegrees, &fields::getAvoidJumpMinAngleToTargetRadians>{fields::kAvoidJumpMinAngleToTarget},
        pp::ResolvedValueField<&fields::getAvoidJumpMaxAngleToTargetDegrees, &fields::getAvoidJumpMaxAngleToTargetRadians>{fields::kAvoidJumpMaxAngleToTarget},
        pp::ResolvedValueField<&fields::getAvoidJumpDistance>{fields::kAvoidJumpDistance},
        pp::ResolvedValueField<&fields::getAvoidAttackDistanceFromTarget>{fields::kAvoidAttackDistanceFromTarget},
        pp::ResolvedValueField<&fields::getEvacJumpBackwardCheckDistance>{fields::kEvacJumpBackwardCheckDistance},
        pp::ResolvedValueField<&fields::getWaitAfterRepelledFrame>{fields::kWaitAfterRepelledFrame},
        pp::ResolvedValueField<&fields::getMinNoBrakeTime>{fields::kMinNoBrakeTime},
        pp::ResolvedValueField<&fields::getTurnStartAngleOnLockOnWaitDegrees, &fields::getTurnStartAngleOnLockOnWaitRadians>{fields::kTurnStartAngleOnLockOnWait},
        pp::ResolvedValueField<&fields::getSwitchActionTimeOnNotAtkPermit>{fields::kSwitchActionTimeOnNotAtkPermit},
        pp::ResolvedValueField<&fields::getSwitchActionTimeRndNotAtkPermit>{fields::kSwitchActionTimeRndNotAtkPermit},
        pp::ResolvedValueField<&fields::getProvokeSideStepDodgeSpeedMps>{fields::kProvokeSideStepDodgeSpeedMps},
        pp::ResolvedValueField<&fields::getProvokeSideStepDodgeDistance>{fields::kProvokeSideStepDodgeDistance},
        pp::ResolvedValueField<&fields::getProvokeJumpDodgeHeight>{fields::kProvokeJumpDodgeHeight},
        pp::ResolvedValueField<&fields::getJumpAttackingRotMaxAngSpeedDegrees, &fields::getJumpAttackingRotMaxAngSpeedRadians>{fields::kJumpAttackingRotMaxAngSpeed},
        pp::ResolvedValueField<&fields::getJumpAttackingRotBaseLerpRate>{fields::kJumpAttackingRotBaseLerpRate},
        pp::ResolvedValueField<&fields::getJumpAttackingRotTime>{fields::kJumpAttackingRotTime},
        pp::ResolvedValueField<&fields::getJumpYHeight>{fields::kJumpYHeight},
        pp::ResolvedValueField<&fields::getJumpDesiredDistFromTarget>{fields::kJumpDesiredDistFromTarget},
        pp::ResolvedValueField<&fields::getJumpXZSpeed>{fields::kJumpXZSpeed},
        pp::ResolvedValueField<&fields::getJumpGravityScale>{fields::kJumpGravityScale},
        pp::ResolvedValueField<&fields::getProvokeSideStepHeight>{fields::kProvokeSideStepHeight},
        pp::ResolvedValueField<&fields::getBrakeAccLinearVelApproachRatio>{fields::kBrakeAccLinearVelApproachRatio},
        pp::ResolvedValueField<&fields::getBrakeTimeFrame>{fields::kBrakeTimeFrame},
        pp::ResolvedValueField<&fields::getAtNoHitCountToJumpAttack>{fields::kAtNoHitCountToJumpAttack},
        pp::ResolvedValueField<&fields::getMoveDistanceOnPathNone>{fields::kMoveDistanceOnPathNone},
        pp::ResolvedValueField<&fields::getForwardDirRotationOnEscapeCurve>{fields::kForwardDirRotationOnEscapeCurve},
        pp::ResolvedValueField<&fields::getTurnBeforeEscapeJumpAngleDegrees, &fields::getTurnBeforeEscapeJumpAngleRadians>{fields::kTurnBeforeEscapeJumpAngle},
        pp::ResolvedValueField<&fields::getTurnBeforeEscapeJumpASRate>{fields::kTurnBeforeEscapeJumpASRate},
        pp::ResolvedValueField<&fields::getEscapeStartDistance>{fields::kEscapeStartDistance},
        pp::ResolvedValueField<&fields::getSwitchDistance>{fields::kSwitchDistance},
        pp::ResolvedValueField<&fields::getSwitchDistanceZako>{fields::kSwitchDistanceZako},
        pp::ResolvedValueField<&fields::getSwitchRemainLife>{fields::kSwitchRemainLife});
}

namespace [[gnu::visibility("hidden")]] MiddleBossGerudoThiefFields {
pp::VisitResult visitBase(MiddleBossGerudoThief& owner, pp::ValueVisitor& visitor);

inline constexpr char kJustAvoidNoHitDistance[] = "JustAvoidNoHitDistance";
inline constexpr char kJustAvoidMaxDistance[] = "JustAvoidMaxDistance";
inline constexpr char kAvoidJumpMinDistanceFromTarget[] = "AvoidJumpMinDistanceFromTarget";
inline constexpr char kAvoidJumpMinAngleToTarget[] = "AvoidJumpMinAngleToTarget";
inline constexpr char kAvoidJumpMaxAngleToTarget[] = "AvoidJumpMaxAngleToTarget";
inline constexpr char kAvoidJumpDistance[] = "AvoidJumpDistance";
inline constexpr char kAvoidAttackDistanceFromTarget[] = "AvoidAttackDistanceFromTarget";
inline constexpr char kAvoidAttackJumpBacksideDistance[] = "AvoidAttackJumpBacksideDistance";
inline constexpr char kRemainLifeToChangeAction[] = "RemainLifeToChangeAction";
inline constexpr char kAttackChaseDistanceFromTarget[] = "AttackChaseDistanceFromTarget";
inline constexpr char kNoBrakeTime[] = "NoBrakeTime";
inline constexpr char kStrafeMinAcceleration[] = "StrafeMinAcceleration";
inline constexpr char kBrakeStartLinearVelReduceRatio[] = "BrakeStartLinearVelReduceRatio";
inline constexpr char kBrakeAccLinearVelApproachRatio[] = "BrakeAccLinearVelApproachRatio";
inline constexpr char kStrafeApproachRatio[] = "StrafeApproachRatio";
inline constexpr char kStrafeBaseDistance[] = "StrafeBaseDistance";
inline constexpr char kForwardSpeedOnAttack[] = "ForwardSpeedOnAttack";
inline constexpr char kBackStepDistanceCurve[] = "BackStepDistanceCurve";
inline constexpr char kSituationLockOnTimeAfterDie[] = "SituationLockOnTimeAfterDie";
inline constexpr char kSearchAfterAttackAngle[] = "SearchAfterAttackAngle";
inline constexpr char kSpinAttackForwardSpeedCurve[] = "SpinAttackForwardSpeedCurve";
inline constexpr char kMoveAttackStopCheckLOSDistance[] = "MoveAttackStopCheckLOSDistance";
inline constexpr char kUseRunAnimDistance[] = "UseRunAnimDistance";
inline constexpr char kAvoidDinFireDistance[] = "AvoidDinFireDistance";

float& getJustAvoidNoHitDistance(MiddleBossGerudoThief& owner);
float& getJustAvoidMaxDistance(MiddleBossGerudoThief& owner);
float& getAvoidJumpMinDistanceFromTarget(MiddleBossGerudoThief& owner);
float& getAvoidJumpMinAngleToTargetDegrees(MiddleBossGerudoThief& owner);
float& getAvoidJumpMinAngleToTargetRadians(MiddleBossGerudoThief& owner);
float& getAvoidJumpMaxAngleToTargetDegrees(MiddleBossGerudoThief& owner);
float& getAvoidJumpMaxAngleToTargetRadians(MiddleBossGerudoThief& owner);
float& getAvoidJumpDistance(MiddleBossGerudoThief& owner);
float& getAvoidAttackDistanceFromTarget(MiddleBossGerudoThief& owner);
float& getAvoidAttackJumpBacksideDistance(MiddleBossGerudoThief& owner);
int& getRemainLifeToChangeAction(MiddleBossGerudoThief& owner);
float& getAttackChaseDistanceFromTarget(MiddleBossGerudoThief& owner);
float& getNoBrakeTime(MiddleBossGerudoThief& owner);
float& getStrafeMinAcceleration(MiddleBossGerudoThief& owner);
float& getBrakeStartLinearVelReduceRatio(MiddleBossGerudoThief& owner);
float& getBrakeAccLinearVelApproachRatio(MiddleBossGerudoThief& owner);
float& getStrafeApproachRatio(MiddleBossGerudoThief& owner);
float& getStrafeBaseDistance(MiddleBossGerudoThief& owner);
float& getForwardSpeedOnAttack(MiddleBossGerudoThief& owner);
pp::Curve& getBackStepDistanceCurve(MiddleBossGerudoThief& owner);
float& getSituationLockOnTimeAfterDie(MiddleBossGerudoThief& owner);
float& getSearchAfterAttackAngleDegrees(MiddleBossGerudoThief& owner);
float& getSearchAfterAttackAngleRadians(MiddleBossGerudoThief& owner);
pp::Curve& getSpinAttackForwardSpeedCurve(MiddleBossGerudoThief& owner);
float& getMoveAttackStopCheckLOSDistance(MiddleBossGerudoThief& owner);
float& getUseRunAnimDistance(MiddleBossGerudoThief& owner);
float& getAvoidDinFireDistance(MiddleBossGerudoThief& owner);
}  // namespace MiddleBossGerudoThiefFields

pp::VisitResult visitValues(MiddleBossGerudoThief& owner, pp::ValueVisitor& visitor) {
    namespace fields = MiddleBossGerudoThiefFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getJustAvoidNoHitDistance>{fields::kJustAvoidNoHitDistance},
        pp::ResolvedValueField<&fields::getJustAvoidMaxDistance>{fields::kJustAvoidMaxDistance},
        pp::ResolvedValueField<&fields::getAvoidJumpMinDistanceFromTarget>{fields::kAvoidJumpMinDistanceFromTarget},
        pp::ResolvedValueField<&fields::getAvoidJumpMinAngleToTargetDegrees, &fields::getAvoidJumpMinAngleToTargetRadians>{fields::kAvoidJumpMinAngleToTarget},
        pp::ResolvedValueField<&fields::getAvoidJumpMaxAngleToTargetDegrees, &fields::getAvoidJumpMaxAngleToTargetRadians>{fields::kAvoidJumpMaxAngleToTarget},
        pp::ResolvedValueField<&fields::getAvoidJumpDistance>{fields::kAvoidJumpDistance},
        pp::ResolvedValueField<&fields::getAvoidAttackDistanceFromTarget>{fields::kAvoidAttackDistanceFromTarget},
        pp::ResolvedValueField<&fields::getAvoidAttackJumpBacksideDistance>{fields::kAvoidAttackJumpBacksideDistance},
        pp::ResolvedValueField<&fields::getRemainLifeToChangeAction>{fields::kRemainLifeToChangeAction},
        pp::ResolvedValueField<&fields::getAttackChaseDistanceFromTarget>{fields::kAttackChaseDistanceFromTarget},
        pp::ResolvedValueField<&fields::getNoBrakeTime>{fields::kNoBrakeTime},
        pp::ResolvedValueField<&fields::getStrafeMinAcceleration>{fields::kStrafeMinAcceleration},
        pp::ResolvedValueField<&fields::getBrakeStartLinearVelReduceRatio>{fields::kBrakeStartLinearVelReduceRatio},
        pp::ResolvedValueField<&fields::getBrakeAccLinearVelApproachRatio>{fields::kBrakeAccLinearVelApproachRatio},
        pp::ResolvedValueField<&fields::getStrafeApproachRatio>{fields::kStrafeApproachRatio},
        pp::ResolvedValueField<&fields::getStrafeBaseDistance>{fields::kStrafeBaseDistance},
        pp::ResolvedValueField<&fields::getForwardSpeedOnAttack>{fields::kForwardSpeedOnAttack},
        pp::ResolvedValueField<&fields::getBackStepDistanceCurve>{fields::kBackStepDistanceCurve},
        pp::ResolvedValueField<&fields::getSituationLockOnTimeAfterDie>{fields::kSituationLockOnTimeAfterDie},
        pp::ResolvedValueField<&fields::getSearchAfterAttackAngleDegrees, &fields::getSearchAfterAttackAngleRadians>{fields::kSearchAfterAttackAngle},
        pp::ResolvedValueField<&fields::getSpinAttackForwardSpeedCurve>{fields::kSpinAttackForwardSpeedCurve},
        pp::ResolvedValueField<&fields::getMoveAttackStopCheckLOSDistance>{fields::kMoveAttackStopCheckLOSDistance},
        pp::ResolvedValueField<&fields::getUseRunAnimDistance>{fields::kUseRunAnimDistance},
        pp::ResolvedValueField<&fields::getAvoidDinFireDistance>{fields::kAvoidDinFireDistance});
}

namespace [[gnu::visibility("hidden")]] MoblinParamFields {
pp::VisitResult visitBase(MoblinParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIntervalAfterAttack[] = "IntervalAfterAttack";
inline constexpr char kRushStraightXZDistanceToCross[] = "RushStraightXZDistanceToCross";
inline constexpr char kTargetOnRailDistance[] = "TargetOnRailDistance";
inline constexpr char kDesiredBackwardWalkDistance[] = "DesiredBackwardWalkDistance";
inline constexpr char kMaxUpSpearAngle[] = "MaxUpSpearAngle";
inline constexpr char kMaxDownSpearAngle[] = "MaxDownSpearAngle";
inline constexpr char kMaxLeftSpearAngle[] = "MaxLeftSpearAngle";
inline constexpr char kMaxRightSpearAngle[] = "MaxRightSpearAngle";
inline constexpr char kCalcSpearUDAngleOffset[] = "CalcSpearUDAngleOffset";
inline constexpr char kLookAroundOnMidProbability[] = "LookAroundOnMidProbability";
inline constexpr char kGuardAngle[] = "GuardAngle";
inline constexpr char kBackRushAngle[] = "BackRushAngle";
inline constexpr char kTurnDistToEndRailPointAfterRush[] = "TurnDistToEndRailPointAfterRush";
inline constexpr char kFindBeforeRushDistance[] = "FindBeforeRushDistance";

float& getIntervalAfterAttack(MoblinParam& owner);
float& getRushStraightXZDistanceToCross(MoblinParam& owner);
float& getTargetOnRailDistance(MoblinParam& owner);
float& getDesiredBackwardWalkDistance(MoblinParam& owner);
float& getMaxUpSpearAngleDegrees(MoblinParam& owner);
float& getMaxUpSpearAngleRadians(MoblinParam& owner);
float& getMaxDownSpearAngleDegrees(MoblinParam& owner);
float& getMaxDownSpearAngleRadians(MoblinParam& owner);
float& getMaxLeftSpearAngleDegrees(MoblinParam& owner);
float& getMaxLeftSpearAngleRadians(MoblinParam& owner);
float& getMaxRightSpearAngleDegrees(MoblinParam& owner);
float& getMaxRightSpearAngleRadians(MoblinParam& owner);
sead::Vector3f& getCalcSpearUDAngleOffset(MoblinParam& owner);
float& getLookAroundOnMidProbability(MoblinParam& owner);
float& getGuardAngleDegrees(MoblinParam& owner);
float& getGuardAngleRadians(MoblinParam& owner);
float& getBackRushAngle(MoblinParam& owner);
float& getTurnDistToEndRailPointAfterRush(MoblinParam& owner);
float& getFindBeforeRushDistance(MoblinParam& owner);
}  // namespace MoblinParamFields

pp::VisitResult visitValues(MoblinParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MoblinParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getIntervalAfterAttack>{fields::kIntervalAfterAttack},
        pp::ResolvedValueField<&fields::getRushStraightXZDistanceToCross>{fields::kRushStraightXZDistanceToCross},
        pp::ResolvedValueField<&fields::getTargetOnRailDistance>{fields::kTargetOnRailDistance},
        pp::ResolvedValueField<&fields::getDesiredBackwardWalkDistance>{fields::kDesiredBackwardWalkDistance},
        pp::ResolvedValueField<&fields::getMaxUpSpearAngleDegrees, &fields::getMaxUpSpearAngleRadians>{fields::kMaxUpSpearAngle},
        pp::ResolvedValueField<&fields::getMaxDownSpearAngleDegrees, &fields::getMaxDownSpearAngleRadians>{fields::kMaxDownSpearAngle},
        pp::ResolvedValueField<&fields::getMaxLeftSpearAngleDegrees, &fields::getMaxLeftSpearAngleRadians>{fields::kMaxLeftSpearAngle},
        pp::ResolvedValueField<&fields::getMaxRightSpearAngleDegrees, &fields::getMaxRightSpearAngleRadians>{fields::kMaxRightSpearAngle},
        pp::ResolvedValueField<&fields::getCalcSpearUDAngleOffset>{fields::kCalcSpearUDAngleOffset},
        pp::ResolvedValueField<&fields::getLookAroundOnMidProbability>{fields::kLookAroundOnMidProbability},
        pp::ResolvedValueField<&fields::getGuardAngleDegrees, &fields::getGuardAngleRadians>{fields::kGuardAngle},
        pp::ResolvedValueField<&fields::getBackRushAngle>{fields::kBackRushAngle},
        pp::ResolvedValueField<&fields::getTurnDistToEndRailPointAfterRush>{fields::kTurnDistToEndRailPointAfterRush},
        pp::ResolvedValueField<&fields::getFindBeforeRushDistance>{fields::kFindBeforeRushDistance});
}

namespace [[gnu::visibility("hidden")]] MorphaParamFields {
pp::VisitResult visitBase(MorphaParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kStageRadius[] = "StageRadius";
inline constexpr char kSwimMoveSpeed[] = "SwimMoveSpeed";
inline constexpr char kSwimMoveApproachRate[] = "SwimMoveApproachRate";
inline constexpr char kInterruptWaitTime[] = "InterruptWaitTime";
inline constexpr char kInterruptMoveSpeed[] = "InterruptMoveSpeed";
inline constexpr char kInterruptApproachRate[] = "InterruptApproachRate";
inline constexpr char kLandJumpHight[] = "LandJumpHight";
inline constexpr char kInterruptThresholdCount[] = "InterruptThresholdCount";
inline constexpr char kInterruptStrongMoveSpeed[] = "InterruptStrongMoveSpeed";
inline constexpr char kInterruptStrongApproachRate[] = "InterruptStrongApproachRate";
inline constexpr char kLandStrongJumpHight[] = "LandStrongJumpHight";
inline constexpr char kBoneMoveTime[] = "BoneMoveTime";
inline constexpr char kServiceTime[] = "ServiceTime";
inline constexpr char kServiceTimeSpin[] = "ServiceTimeSpin";
inline constexpr char kSwarmServiceTime[] = "SwarmServiceTime";
inline constexpr char kServiceTimeLockLongLange[] = "ServiceTimeLockLongLange";
inline constexpr char kServiceTimeLockDistance[] = "ServiceTimeLockDistance";
inline constexpr char kKnockbackSpeed[] = "KnockbackSpeed";
inline constexpr char kKnockBackJumpHight[] = "KnockBackJumpHight";
inline constexpr char kKnockBackSpeedReduceRatio[] = "KnockBackSpeedReduceRatio";
inline constexpr char kRoundTripCount[] = "RoundTripCount";
inline constexpr char kTargetSwimWaitTime[] = "TargetSwimWaitTime";
inline constexpr char kNormalBattleWaitTime[] = "NormalBattleWaitTime";
inline constexpr char kSecondTentacleWaitTime[] = "SecondTentacleWaitTime";
inline constexpr char kOppositionSubIndex[] = "OppositionSubIndex";
inline constexpr char kTentacleMoveSpeed[] = "TentacleMoveSpeed";
inline constexpr char kAppearOffset[] = "AppearOffset";
inline constexpr char kTentacleSignTime[] = "TentacleSignTime";
inline constexpr char kRideStopSlap1stBoneName[] = "RideStopSlap1stBoneName";
inline constexpr char kRideStopSlap3rdBoneName[] = "RideStopSlap3rdBoneName";
inline constexpr char kSlideStopBoneName[] = "SlideStopBoneName";
inline constexpr char kSpinStopBoneName[] = "SpinStopBoneName";
inline constexpr char kSpinStopBoneSwiping[] = "SpinStopBoneSwiping";
inline constexpr char kSpinStopBoneService[] = "SpinStopBoneService";
inline constexpr char kSwarmStopBone[] = "SwarmStopBone";
inline constexpr char kAttentionStopBoneName[] = "AttentionStopBoneName";
inline constexpr char kSpinRideBoneName[] = "SpinRideBoneName";
inline constexpr char kDefaultWaterDepth[] = "DefaultWaterDepth";
inline constexpr char kMoveTargetPositionTimeOut[] = "MoveTargetPositionTimeOut";
inline constexpr char kMoveTargetPositionNearDist[] = "MoveTargetPositionNearDist";
inline constexpr char kInnnerBoxRadius[] = "InnnerBoxRadius";
inline constexpr char kRandSlamWight[] = "RandSlamWight";
inline constexpr char kRandSwipeWight[] = "RandSwipeWight";
inline constexpr char kRandSideWight[] = "RandSideWight";
inline constexpr char kRandSpinWight[] = "RandSpinWight";
inline constexpr char kSwimHightOffset[] = "SwimHightOffset";
inline constexpr char kSubSummonNum[] = "SubSummonNum";
inline constexpr char kSubSummonFirstTime[] = "SubSummonFirstTime";
inline constexpr char kSubSummonWaitTime[] = "SubSummonWaitTime";
inline constexpr char kHalfPhaseSubSummonNum[] = "HalfPhaseSubSummonNum";
inline constexpr char kHalfPhaseSubSummonFirstTime[] = "HalfPhaseSubSummonFirstTime";
inline constexpr char kHalfPhaseSubSummonWaitTime[] = "HalfPhaseSubSummonWaitTime";
inline constexpr char kHalfPhaseSubTimeOutRange[] = "HalfPhaseSubTimeOutRange";
inline constexpr char kSpinSubAfterWaitTime[] = "SpinSubAfterWaitTime";
inline constexpr char kRushAttackMoveSpeed[] = "RushAttackMoveSpeed";
inline constexpr char kRushAttackApprochRate[] = "RushAttackApprochRate";
inline constexpr char kRushAttackReturnSpeed[] = "RushAttackReturnSpeed";
inline constexpr char kRushAttackReturnApprochRate[] = "RushAttackReturnApprochRate";
inline constexpr char kRushAttackReturnRotMaxSpeed[] = "RushAttackReturnRotMaxSpeed";
inline constexpr char kSlapPreUpSpeed[] = "SlapPreUpSpeed";
inline constexpr char kSlapNextChanceSpeed[] = "SlapNextChanceSpeed";
inline constexpr char kSlapAttackHitedSpeed[] = "SlapAttackHitedSpeed";
inline constexpr char kSlapEndSpeed[] = "SlapEndSpeed";
inline constexpr char kSpinPreUpSpeed[] = "SpinPreUpSpeed";
inline constexpr char kSpinNextSpinSpeed[] = "SpinNextSpinSpeed";
inline constexpr char kSpinNextChanceSpeed[] = "SpinNextChanceSpeed";
inline constexpr char kSpinEndSpeed[] = "SpinEndSpeed";
inline constexpr char kSwarmRotTraceTime[] = "SwarmRotTraceTime";
inline constexpr char kSpinSubRideWaitTime[] = "SpinSubRideWaitTime";
inline constexpr char kSpinSubWakeUpWaitTime[] = "SpinSubWakeUpWaitTime";
inline constexpr char kSpinSubWakeUpRandmTime[] = "SpinSubWakeUpRandmTime";
inline constexpr char kHookShotFirstJumpHight[] = "HookShotFirstJumpHight";
inline constexpr char kEscapeJumpHight[] = "EscapeJumpHight";
inline constexpr char kEscapeJumpLength[] = "EscapeJumpLength";
inline constexpr char kEscapeJumpLongHight[] = "EscapeJumpLongHight";
inline constexpr char kEscapeJumpLongLength[] = "EscapeJumpLongLength";
inline constexpr char kEscapeJumpSmallJumpCnt[] = "EscapeJumpSmallJumpCnt";
inline constexpr char kEscapeJumpGravityScale[] = "EscapeJumpGravityScale";
inline constexpr char kEscapeJumpAvoidJumpAngle[] = "EscapeJumpAvoidJumpAngle";
inline constexpr char kIsUpDownPhaseEnableSlam[] = "IsUpDownPhaseEnableSlam";
inline constexpr char kIsUpDownPhaseEnableSpin[] = "IsUpDownPhaseEnableSpin";
inline constexpr char kIsUpDownPhaseEnableSwarm[] = "IsUpDownPhaseEnableSwarm";
inline constexpr char kIsUpDownPhaseEnableSpinHalf[] = "IsUpDownPhaseEnableSpinHalf";
inline constexpr char kUpDownPhaseBoneName[] = "UpDownPhaseBoneName";
inline constexpr char kUpDownPhaseBoneNameSpin[] = "UpDownPhaseBoneNameSpin";
inline constexpr char kUpDownPhaseMoveSpeed[] = "UpDownPhaseMoveSpeed";
inline constexpr char kUpDownMoveSpeedApproachRate[] = "UpDownMoveSpeedApproachRate";
inline constexpr char kUpDownPhaseMoveSpeedSpin[] = "UpDownPhaseMoveSpeedSpin";
inline constexpr char kUpDownMoveSpeedApproachRateSpin[] = "UpDownMoveSpeedApproachRateSpin";
inline constexpr char kUpDownIntervalTimeFirstSlam[] = "UpDownIntervalTimeFirstSlam";
inline constexpr char kUpDownIntervalTimeFirstSpin[] = "UpDownIntervalTimeFirstSpin";
inline constexpr char kUpDownIntervalTimeFirstSwarm[] = "UpDownIntervalTimeFirstSwarm";
inline constexpr char kUpDownIntervalTimeFirstSpinHalf[] = "UpDownIntervalTimeFirstSpinHalf";
inline constexpr char kUpDownPhaseIntervalTimeSlam[] = "UpDownPhaseIntervalTimeSlam";
inline constexpr char kUpDownPhaseIntervalTimeSpin[] = "UpDownPhaseIntervalTimeSpin";
inline constexpr char kUpDownPhaseIntervalTimeSwarm[] = "UpDownPhaseIntervalTimeSwarm";
inline constexpr char kUpDownPhaseIntervalTimeSpinHalf[] = "UpDownPhaseIntervalTimeSpinHalf";
inline constexpr char kUpDownOverwriteTimeSlam[] = "UpDownOverwriteTimeSlam";
inline constexpr char kUpDownOverwriteTimeSpin[] = "UpDownOverwriteTimeSpin";
inline constexpr char kUpDownOverwriteTimeSwarm[] = "UpDownOverwriteTimeSwarm";
inline constexpr char kUpDownOverwriteTimeSpinHalf[] = "UpDownOverwriteTimeSpinHalf";
inline constexpr char kSwarmRandomSummonEmit[] = "SwarmRandomSummonEmit";
inline constexpr char kSwarmRandomSummonTime[] = "SwarmRandomSummonTime";
inline constexpr char kSwarmRandomSlamWait[] = "SwarmRandomSlamWait";

float& getStageRadius(MorphaParam& owner);
float& getSwimMoveSpeed(MorphaParam& owner);
float& getSwimMoveApproachRate(MorphaParam& owner);
float& getInterruptWaitTime(MorphaParam& owner);
float& getInterruptMoveSpeed(MorphaParam& owner);
float& getInterruptApproachRate(MorphaParam& owner);
float& getLandJumpHight(MorphaParam& owner);
int& getInterruptThresholdCount(MorphaParam& owner);
float& getInterruptStrongMoveSpeed(MorphaParam& owner);
float& getInterruptStrongApproachRate(MorphaParam& owner);
float& getLandStrongJumpHight(MorphaParam& owner);
float& getBoneMoveTime(MorphaParam& owner);
float& getServiceTime(MorphaParam& owner);
float& getServiceTimeSpin(MorphaParam& owner);
float& getSwarmServiceTime(MorphaParam& owner);
float& getServiceTimeLockLongLange(MorphaParam& owner);
float& getServiceTimeLockDistance(MorphaParam& owner);
float& getKnockbackSpeed(MorphaParam& owner);
float& getKnockBackJumpHight(MorphaParam& owner);
float& getKnockBackSpeedReduceRatio(MorphaParam& owner);
int& getRoundTripCount(MorphaParam& owner);
float& getTargetSwimWaitTime(MorphaParam& owner);
float& getNormalBattleWaitTime(MorphaParam& owner);
float& getSecondTentacleWaitTime(MorphaParam& owner);
int& getOppositionSubIndex(MorphaParam& owner);
float& getTentacleMoveSpeed(MorphaParam& owner);
float& getAppearOffset(MorphaParam& owner);
float& getTentacleSignTime(MorphaParam& owner);
sead::SafeString& getRideStopSlap1stBoneName(MorphaParam& owner);
sead::SafeString& getRideStopSlap3rdBoneName(MorphaParam& owner);
sead::SafeString& getSlideStopBoneName(MorphaParam& owner);
sead::SafeString& getSpinStopBoneName(MorphaParam& owner);
sead::SafeString& getSpinStopBoneSwiping(MorphaParam& owner);
sead::SafeString& getSpinStopBoneService(MorphaParam& owner);
sead::SafeString& getSwarmStopBone(MorphaParam& owner);
sead::SafeString& getAttentionStopBoneName(MorphaParam& owner);
sead::SafeString& getSpinRideBoneName(MorphaParam& owner);
float& getDefaultWaterDepth(MorphaParam& owner);
float& getMoveTargetPositionTimeOut(MorphaParam& owner);
float& getMoveTargetPositionNearDist(MorphaParam& owner);
float& getInnnerBoxRadius(MorphaParam& owner);
float& getRandSlamWight(MorphaParam& owner);
float& getRandSwipeWight(MorphaParam& owner);
float& getRandSideWight(MorphaParam& owner);
float& getRandSpinWight(MorphaParam& owner);
float& getSwimHightOffset(MorphaParam& owner);
int& getSubSummonNum(MorphaParam& owner);
float& getSubSummonFirstTime(MorphaParam& owner);
float& getSubSummonWaitTime(MorphaParam& owner);
int& getHalfPhaseSubSummonNum(MorphaParam& owner);
float& getHalfPhaseSubSummonFirstTime(MorphaParam& owner);
float& getHalfPhaseSubSummonWaitTime(MorphaParam& owner);
float& getHalfPhaseSubTimeOutRange(MorphaParam& owner);
float& getSpinSubAfterWaitTime(MorphaParam& owner);
float& getRushAttackMoveSpeed(MorphaParam& owner);
float& getRushAttackApprochRate(MorphaParam& owner);
float& getRushAttackReturnSpeed(MorphaParam& owner);
float& getRushAttackReturnApprochRate(MorphaParam& owner);
float& getRushAttackReturnRotMaxSpeed(MorphaParam& owner);
float& getSlapPreUpSpeed(MorphaParam& owner);
float& getSlapNextChanceSpeed(MorphaParam& owner);
float& getSlapAttackHitedSpeed(MorphaParam& owner);
float& getSlapEndSpeed(MorphaParam& owner);
float& getSpinPreUpSpeed(MorphaParam& owner);
float& getSpinNextSpinSpeed(MorphaParam& owner);
float& getSpinNextChanceSpeed(MorphaParam& owner);
float& getSpinEndSpeed(MorphaParam& owner);
float& getSwarmRotTraceTime(MorphaParam& owner);
float& getSpinSubRideWaitTime(MorphaParam& owner);
float& getSpinSubWakeUpWaitTime(MorphaParam& owner);
float& getSpinSubWakeUpRandmTime(MorphaParam& owner);
float& getHookShotFirstJumpHight(MorphaParam& owner);
float& getEscapeJumpHight(MorphaParam& owner);
float& getEscapeJumpLength(MorphaParam& owner);
float& getEscapeJumpLongHight(MorphaParam& owner);
float& getEscapeJumpLongLength(MorphaParam& owner);
int& getEscapeJumpSmallJumpCnt(MorphaParam& owner);
float& getEscapeJumpGravityScale(MorphaParam& owner);
float& getEscapeJumpAvoidJumpAngle(MorphaParam& owner);
bool& getIsUpDownPhaseEnableSlam(MorphaParam& owner);
bool& getIsUpDownPhaseEnableSpin(MorphaParam& owner);
bool& getIsUpDownPhaseEnableSwarm(MorphaParam& owner);
bool& getIsUpDownPhaseEnableSpinHalf(MorphaParam& owner);
sead::SafeString& getUpDownPhaseBoneName(MorphaParam& owner);
sead::SafeString& getUpDownPhaseBoneNameSpin(MorphaParam& owner);
float& getUpDownPhaseMoveSpeed(MorphaParam& owner);
float& getUpDownMoveSpeedApproachRate(MorphaParam& owner);
float& getUpDownPhaseMoveSpeedSpin(MorphaParam& owner);
float& getUpDownMoveSpeedApproachRateSpin(MorphaParam& owner);
float& getUpDownIntervalTimeFirstSlam(MorphaParam& owner);
float& getUpDownIntervalTimeFirstSpin(MorphaParam& owner);
float& getUpDownIntervalTimeFirstSwarm(MorphaParam& owner);
float& getUpDownIntervalTimeFirstSpinHalf(MorphaParam& owner);
float& getUpDownPhaseIntervalTimeSlam(MorphaParam& owner);
float& getUpDownPhaseIntervalTimeSpin(MorphaParam& owner);
float& getUpDownPhaseIntervalTimeSwarm(MorphaParam& owner);
float& getUpDownPhaseIntervalTimeSpinHalf(MorphaParam& owner);
float& getUpDownOverwriteTimeSlam(MorphaParam& owner);
float& getUpDownOverwriteTimeSpin(MorphaParam& owner);
float& getUpDownOverwriteTimeSwarm(MorphaParam& owner);
float& getUpDownOverwriteTimeSpinHalf(MorphaParam& owner);
float& getSwarmRandomSummonEmit(MorphaParam& owner);
float& getSwarmRandomSummonTime(MorphaParam& owner);
float& getSwarmRandomSlamWait(MorphaParam& owner);
}  // namespace MorphaParamFields

pp::VisitResult visitValues(MorphaParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MorphaParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getStageRadius>{fields::kStageRadius},
        pp::AccessorValueField<&fields::getSwimMoveSpeed>{fields::kSwimMoveSpeed},
        pp::AccessorValueField<&fields::getSwimMoveApproachRate>{fields::kSwimMoveApproachRate},
        pp::AccessorValueField<&fields::getInterruptWaitTime>{fields::kInterruptWaitTime},
        pp::AccessorValueField<&fields::getInterruptMoveSpeed>{fields::kInterruptMoveSpeed},
        pp::AccessorValueField<&fields::getInterruptApproachRate>{fields::kInterruptApproachRate},
        pp::AccessorValueField<&fields::getLandJumpHight>{fields::kLandJumpHight},
        pp::AccessorValueField<&fields::getInterruptThresholdCount>{fields::kInterruptThresholdCount},
        pp::AccessorValueField<&fields::getInterruptStrongMoveSpeed>{fields::kInterruptStrongMoveSpeed},
        pp::AccessorValueField<&fields::getInterruptStrongApproachRate>{fields::kInterruptStrongApproachRate},
        pp::AccessorValueField<&fields::getLandStrongJumpHight>{fields::kLandStrongJumpHight},
        pp::AccessorValueField<&fields::getBoneMoveTime>{fields::kBoneMoveTime},
        pp::AccessorValueField<&fields::getServiceTime>{fields::kServiceTime},
        pp::AccessorValueField<&fields::getServiceTimeSpin>{fields::kServiceTimeSpin},
        pp::AccessorValueField<&fields::getSwarmServiceTime>{fields::kSwarmServiceTime},
        pp::AccessorValueField<&fields::getServiceTimeLockLongLange>{fields::kServiceTimeLockLongLange},
        pp::AccessorValueField<&fields::getServiceTimeLockDistance>{fields::kServiceTimeLockDistance},
        pp::AccessorValueField<&fields::getKnockbackSpeed>{fields::kKnockbackSpeed},
        pp::AccessorValueField<&fields::getKnockBackJumpHight>{fields::kKnockBackJumpHight},
        pp::AccessorValueField<&fields::getKnockBackSpeedReduceRatio>{fields::kKnockBackSpeedReduceRatio},
        pp::AccessorValueField<&fields::getRoundTripCount>{fields::kRoundTripCount},
        pp::AccessorValueField<&fields::getTargetSwimWaitTime>{fields::kTargetSwimWaitTime},
        pp::AccessorValueField<&fields::getNormalBattleWaitTime>{fields::kNormalBattleWaitTime},
        pp::AccessorValueField<&fields::getSecondTentacleWaitTime>{fields::kSecondTentacleWaitTime},
        pp::AccessorValueField<&fields::getOppositionSubIndex>{fields::kOppositionSubIndex},
        pp::AccessorValueField<&fields::getTentacleMoveSpeed>{fields::kTentacleMoveSpeed},
        pp::AccessorValueField<&fields::getAppearOffset>{fields::kAppearOffset},
        pp::AccessorValueField<&fields::getTentacleSignTime>{fields::kTentacleSignTime},
        pp::AccessorValueField<&fields::getRideStopSlap1stBoneName>{fields::kRideStopSlap1stBoneName},
        pp::AccessorValueField<&fields::getRideStopSlap3rdBoneName>{fields::kRideStopSlap3rdBoneName},
        pp::AccessorValueField<&fields::getSlideStopBoneName>{fields::kSlideStopBoneName},
        pp::AccessorValueField<&fields::getSpinStopBoneName>{fields::kSpinStopBoneName},
        pp::AccessorValueField<&fields::getSpinStopBoneSwiping>{fields::kSpinStopBoneSwiping},
        pp::AccessorValueField<&fields::getSpinStopBoneService>{fields::kSpinStopBoneService},
        pp::AccessorValueField<&fields::getSwarmStopBone>{fields::kSwarmStopBone},
        pp::AccessorValueField<&fields::getAttentionStopBoneName>{fields::kAttentionStopBoneName},
        pp::AccessorValueField<&fields::getSpinRideBoneName>{fields::kSpinRideBoneName},
        pp::AccessorValueField<&fields::getDefaultWaterDepth>{fields::kDefaultWaterDepth},
        pp::AccessorValueField<&fields::getMoveTargetPositionTimeOut>{fields::kMoveTargetPositionTimeOut},
        pp::AccessorValueField<&fields::getMoveTargetPositionNearDist>{fields::kMoveTargetPositionNearDist},
        pp::AccessorValueField<&fields::getInnnerBoxRadius>{fields::kInnnerBoxRadius},
        pp::AccessorValueField<&fields::getRandSlamWight>{fields::kRandSlamWight},
        pp::AccessorValueField<&fields::getRandSwipeWight>{fields::kRandSwipeWight},
        pp::AccessorValueField<&fields::getRandSideWight>{fields::kRandSideWight},
        pp::AccessorValueField<&fields::getRandSpinWight>{fields::kRandSpinWight},
        pp::AccessorValueField<&fields::getSwimHightOffset>{fields::kSwimHightOffset},
        pp::AccessorValueField<&fields::getSubSummonNum>{fields::kSubSummonNum},
        pp::AccessorValueField<&fields::getSubSummonFirstTime>{fields::kSubSummonFirstTime},
        pp::AccessorValueField<&fields::getSubSummonWaitTime>{fields::kSubSummonWaitTime},
        pp::AccessorValueField<&fields::getHalfPhaseSubSummonNum>{fields::kHalfPhaseSubSummonNum},
        pp::AccessorValueField<&fields::getHalfPhaseSubSummonFirstTime>{fields::kHalfPhaseSubSummonFirstTime},
        pp::AccessorValueField<&fields::getHalfPhaseSubSummonWaitTime>{fields::kHalfPhaseSubSummonWaitTime},
        pp::AccessorValueField<&fields::getHalfPhaseSubTimeOutRange>{fields::kHalfPhaseSubTimeOutRange},
        pp::AccessorValueField<&fields::getSpinSubAfterWaitTime>{fields::kSpinSubAfterWaitTime},
        pp::AccessorValueField<&fields::getRushAttackMoveSpeed>{fields::kRushAttackMoveSpeed},
        pp::AccessorValueField<&fields::getRushAttackApprochRate>{fields::kRushAttackApprochRate},
        pp::AccessorValueField<&fields::getRushAttackReturnSpeed>{fields::kRushAttackReturnSpeed},
        pp::AccessorValueField<&fields::getRushAttackReturnApprochRate>{fields::kRushAttackReturnApprochRate},
        pp::AccessorValueField<&fields::getRushAttackReturnRotMaxSpeed>{fields::kRushAttackReturnRotMaxSpeed},
        pp::AccessorValueField<&fields::getSlapPreUpSpeed>{fields::kSlapPreUpSpeed},
        pp::AccessorValueField<&fields::getSlapNextChanceSpeed>{fields::kSlapNextChanceSpeed},
        pp::AccessorValueField<&fields::getSlapAttackHitedSpeed>{fields::kSlapAttackHitedSpeed},
        pp::AccessorValueField<&fields::getSlapEndSpeed>{fields::kSlapEndSpeed},
        pp::AccessorValueField<&fields::getSpinPreUpSpeed>{fields::kSpinPreUpSpeed},
        pp::AccessorValueField<&fields::getSpinNextSpinSpeed>{fields::kSpinNextSpinSpeed},
        pp::AccessorValueField<&fields::getSpinNextChanceSpeed>{fields::kSpinNextChanceSpeed},
        pp::AccessorValueField<&fields::getSpinEndSpeed>{fields::kSpinEndSpeed},
        pp::AccessorValueField<&fields::getSwarmRotTraceTime>{fields::kSwarmRotTraceTime},
        pp::AccessorValueField<&fields::getSpinSubRideWaitTime>{fields::kSpinSubRideWaitTime},
        pp::AccessorValueField<&fields::getSpinSubWakeUpWaitTime>{fields::kSpinSubWakeUpWaitTime},
        pp::AccessorValueField<&fields::getSpinSubWakeUpRandmTime>{fields::kSpinSubWakeUpRandmTime},
        pp::AccessorValueField<&fields::getHookShotFirstJumpHight>{fields::kHookShotFirstJumpHight},
        pp::AccessorValueField<&fields::getEscapeJumpHight>{fields::kEscapeJumpHight},
        pp::AccessorValueField<&fields::getEscapeJumpLength>{fields::kEscapeJumpLength},
        pp::AccessorValueField<&fields::getEscapeJumpLongHight>{fields::kEscapeJumpLongHight},
        pp::AccessorValueField<&fields::getEscapeJumpLongLength>{fields::kEscapeJumpLongLength},
        pp::AccessorValueField<&fields::getEscapeJumpSmallJumpCnt>{fields::kEscapeJumpSmallJumpCnt},
        pp::AccessorValueField<&fields::getEscapeJumpGravityScale>{fields::kEscapeJumpGravityScale},
        pp::AccessorValueField<&fields::getEscapeJumpAvoidJumpAngle>{fields::kEscapeJumpAvoidJumpAngle},
        pp::AccessorValueField<&fields::getIsUpDownPhaseEnableSlam>{fields::kIsUpDownPhaseEnableSlam},
        pp::AccessorValueField<&fields::getIsUpDownPhaseEnableSpin>{fields::kIsUpDownPhaseEnableSpin},
        pp::AccessorValueField<&fields::getIsUpDownPhaseEnableSwarm>{fields::kIsUpDownPhaseEnableSwarm},
        pp::AccessorValueField<&fields::getIsUpDownPhaseEnableSpinHalf>{fields::kIsUpDownPhaseEnableSpinHalf},
        pp::AccessorValueField<&fields::getUpDownPhaseBoneName>{fields::kUpDownPhaseBoneName},
        pp::AccessorValueField<&fields::getUpDownPhaseBoneNameSpin>{fields::kUpDownPhaseBoneNameSpin},
        pp::AccessorValueField<&fields::getUpDownPhaseMoveSpeed>{fields::kUpDownPhaseMoveSpeed},
        pp::AccessorValueField<&fields::getUpDownMoveSpeedApproachRate>{fields::kUpDownMoveSpeedApproachRate},
        pp::AccessorValueField<&fields::getUpDownPhaseMoveSpeedSpin>{fields::kUpDownPhaseMoveSpeedSpin},
        pp::AccessorValueField<&fields::getUpDownMoveSpeedApproachRateSpin>{fields::kUpDownMoveSpeedApproachRateSpin},
        pp::AccessorValueField<&fields::getUpDownIntervalTimeFirstSlam>{fields::kUpDownIntervalTimeFirstSlam},
        pp::AccessorValueField<&fields::getUpDownIntervalTimeFirstSpin>{fields::kUpDownIntervalTimeFirstSpin},
        pp::AccessorValueField<&fields::getUpDownIntervalTimeFirstSwarm>{fields::kUpDownIntervalTimeFirstSwarm},
        pp::AccessorValueField<&fields::getUpDownIntervalTimeFirstSpinHalf>{fields::kUpDownIntervalTimeFirstSpinHalf},
        pp::AccessorValueField<&fields::getUpDownPhaseIntervalTimeSlam>{fields::kUpDownPhaseIntervalTimeSlam},
        pp::AccessorValueField<&fields::getUpDownPhaseIntervalTimeSpin>{fields::kUpDownPhaseIntervalTimeSpin},
        pp::AccessorValueField<&fields::getUpDownPhaseIntervalTimeSwarm>{fields::kUpDownPhaseIntervalTimeSwarm},
        pp::AccessorValueField<&fields::getUpDownPhaseIntervalTimeSpinHalf>{fields::kUpDownPhaseIntervalTimeSpinHalf},
        pp::AccessorValueField<&fields::getUpDownOverwriteTimeSlam>{fields::kUpDownOverwriteTimeSlam},
        pp::AccessorValueField<&fields::getUpDownOverwriteTimeSpin>{fields::kUpDownOverwriteTimeSpin},
        pp::AccessorValueField<&fields::getUpDownOverwriteTimeSwarm>{fields::kUpDownOverwriteTimeSwarm},
        pp::AccessorValueField<&fields::getUpDownOverwriteTimeSpinHalf>{fields::kUpDownOverwriteTimeSpinHalf},
        pp::AccessorValueField<&fields::getSwarmRandomSummonEmit>{fields::kSwarmRandomSummonEmit},
        pp::AccessorValueField<&fields::getSwarmRandomSummonTime>{fields::kSwarmRandomSummonTime},
        pp::AccessorValueField<&fields::getSwarmRandomSlamWait>{fields::kSwarmRandomSlamWait});
}

namespace [[gnu::visibility("hidden")]] MorphaTentacleParamFields {
pp::VisitResult visitBase(MorphaTentacleParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kAttackWaitTime[] = "AttackWaitTime";
inline constexpr char kAttackWaitTimeSlapSub[] = "AttackWaitTimeSlapSub";
inline constexpr char kHalfPhaseAttackWaitTimeSlapSub[] = "HalfPhaseAttackWaitTimeSlapSub";
inline constexpr char kWaitMinTime[] = "WaitMinTime";
inline constexpr char kRotateRate[] = "RotateRate";
inline constexpr char kExtendCheckRange[] = "ExtendCheckRange";
inline constexpr char kCellPreparationEndWaitTime[] = "CellPreparationEndWaitTime";
inline constexpr char kShrinkRatio[] = "ShrinkRatio";
inline constexpr char kClampShrinkRatio[] = "ClampShrinkRatio";
inline constexpr char kClampShrinkRatioInnner[] = "ClampShrinkRatioInnner";
inline constexpr char kGachaReleaseCount[] = "GachaReleaseCount";
inline constexpr char kShrinkEndWaitTime[] = "ShrinkEndWaitTime";
inline constexpr char kRideChaseSpeed[] = "RideChaseSpeed";
inline constexpr char kSpinWaitTime[] = "SpinWaitTime";
inline constexpr char kSpinMoveTime[] = "SpinMoveTime";
inline constexpr char kSpinMoveTimeHalf[] = "SpinMoveTimeHalf";
inline constexpr char kSpinMoveSpeed[] = "SpinMoveSpeed";
inline constexpr char kSpinMoveSpeedApprochRate[] = "SpinMoveSpeedApprochRate";
inline constexpr char kSpinNearLength[] = "SpinNearLength";
inline constexpr char kSpinNearSpeed[] = "SpinNearSpeed";
inline constexpr char kSpinFarLength[] = "SpinFarLength";
inline constexpr char kSpinFarSpeed[] = "SpinFarSpeed";
inline constexpr char kEasySpinMoveSpeed[] = "EasySpinMoveSpeed";
inline constexpr char kEasySpinMoveSpeedApprochRate[] = "EasySpinMoveSpeedApprochRate";
inline constexpr char kEasySpinNearLength[] = "EasySpinNearLength";
inline constexpr char kEasySpinNearSpeed[] = "EasySpinNearSpeed";
inline constexpr char kEasySpinFarLength[] = "EasySpinFarLength";
inline constexpr char kEasySpinFarSpeed[] = "EasySpinFarSpeed";
inline constexpr char kSpinStopTime[] = "SpinStopTime";
inline constexpr char kSpinStopSpeed[] = "SpinStopSpeed";
inline constexpr char kSpinRotInitSpeed[] = "SpinRotInitSpeed";
inline constexpr char kSpinRotSpeed[] = "SpinRotSpeed";
inline constexpr char kSpinRotChaseStep[] = "SpinRotChaseStep";
inline constexpr char kSpinRotStopStep[] = "SpinRotStopStep";
inline constexpr char kSpinShrinkWaitTime[] = "SpinShrinkWaitTime";
inline constexpr char kSpinShrinkTime[] = "SpinShrinkTime";
inline constexpr char kSpinShrinkRatioMin[] = "SpinShrinkRatioMin";
inline constexpr char kSpinShrinkRatioMax[] = "SpinShrinkRatioMax";
inline constexpr char kSipnChanTime[] = "SipnChanTime";
inline constexpr char kSpinShrinkRatioExtend[] = "SpinShrinkRatioExtend";
inline constexpr char kSpinShrinkRatioExtendTime[] = "SpinShrinkRatioExtendTime";
inline constexpr char kSubShrinkRate[] = "SubShrinkRate";
inline constexpr char kSwarmPreWaitTime[] = "SwarmPreWaitTime";
inline constexpr char kSwarmPreWaitTimeInBox[] = "SwarmPreWaitTimeInBox";
inline constexpr char kSwarmPreWaitTimeRandom[] = "SwarmPreWaitTimeRandom";
inline constexpr char kSwarmPreWaitAttackLength[] = "SwarmPreWaitAttackLength";
inline constexpr char kSwarmRotAngleMax[] = "SwarmRotAngleMax";
inline constexpr char kSpinSubAttackAfterWaitTime[] = "SpinSubAttackAfterWaitTime";
inline constexpr char kTakeBackTime[] = "TakeBackTime";
inline constexpr char kTakeBackSpeed[] = "TakeBackSpeed";
inline constexpr char kTakeBackApproach[] = "TakeBackApproach";
inline constexpr char kFirstMoveTime[] = "FirstMoveTime";
inline constexpr char kFirstMoveSpeed[] = "FirstMoveSpeed";
inline constexpr char kFirstMoveApproachSpeed[] = "FirstMoveApproachSpeed";
inline constexpr char kFirstWaitTime[] = "FirstWaitTime";
inline constexpr char kSpinGiveUpRange[] = "SpinGiveUpRange";
inline constexpr char kSpinGiveUpRangeHalf[] = "SpinGiveUpRangeHalf";
inline constexpr char kSpinGiveUpWaitTime[] = "SpinGiveUpWaitTime";
inline constexpr char kSpinGiveUpWaitTimeHalf[] = "SpinGiveUpWaitTimeHalf";
inline constexpr char kSubSpinWaitTime[] = "SubSpinWaitTime";
inline constexpr char kSwarmCoreRideWaitTime[] = "SwarmCoreRideWaitTime";
inline constexpr char kSpinUpDownMoveWaitTime[] = "SpinUpDownMoveWaitTime";
inline constexpr char kSwarmUpDownMoveWaitTime[] = "SwarmUpDownMoveWaitTime";

float& getAttackWaitTime(MorphaTentacleParam& owner);
float& getAttackWaitTimeSlapSub(MorphaTentacleParam& owner);
float& getHalfPhaseAttackWaitTimeSlapSub(MorphaTentacleParam& owner);
float& getWaitMinTime(MorphaTentacleParam& owner);
float& getRotateRate(MorphaTentacleParam& owner);
float& getExtendCheckRange(MorphaTentacleParam& owner);
float& getCellPreparationEndWaitTime(MorphaTentacleParam& owner);
float& getShrinkRatio(MorphaTentacleParam& owner);
float& getClampShrinkRatio(MorphaTentacleParam& owner);
float& getClampShrinkRatioInnner(MorphaTentacleParam& owner);
int& getGachaReleaseCount(MorphaTentacleParam& owner);
float& getShrinkEndWaitTime(MorphaTentacleParam& owner);
float& getRideChaseSpeed(MorphaTentacleParam& owner);
float& getSpinWaitTime(MorphaTentacleParam& owner);
float& getSpinMoveTime(MorphaTentacleParam& owner);
float& getSpinMoveTimeHalf(MorphaTentacleParam& owner);
float& getSpinMoveSpeed(MorphaTentacleParam& owner);
float& getSpinMoveSpeedApprochRate(MorphaTentacleParam& owner);
float& getSpinNearLength(MorphaTentacleParam& owner);
float& getSpinNearSpeed(MorphaTentacleParam& owner);
float& getSpinFarLength(MorphaTentacleParam& owner);
float& getSpinFarSpeed(MorphaTentacleParam& owner);
float& getEasySpinMoveSpeed(MorphaTentacleParam& owner);
float& getEasySpinMoveSpeedApprochRate(MorphaTentacleParam& owner);
float& getEasySpinNearLength(MorphaTentacleParam& owner);
float& getEasySpinNearSpeed(MorphaTentacleParam& owner);
float& getEasySpinFarLength(MorphaTentacleParam& owner);
float& getEasySpinFarSpeed(MorphaTentacleParam& owner);
float& getSpinStopTime(MorphaTentacleParam& owner);
float& getSpinStopSpeed(MorphaTentacleParam& owner);
float& getSpinRotInitSpeed(MorphaTentacleParam& owner);
float& getSpinRotSpeed(MorphaTentacleParam& owner);
float& getSpinRotChaseStep(MorphaTentacleParam& owner);
float& getSpinRotStopStep(MorphaTentacleParam& owner);
float& getSpinShrinkWaitTime(MorphaTentacleParam& owner);
float& getSpinShrinkTime(MorphaTentacleParam& owner);
float& getSpinShrinkRatioMin(MorphaTentacleParam& owner);
float& getSpinShrinkRatioMax(MorphaTentacleParam& owner);
float& getSipnChanTime(MorphaTentacleParam& owner);
float& getSpinShrinkRatioExtend(MorphaTentacleParam& owner);
float& getSpinShrinkRatioExtendTime(MorphaTentacleParam& owner);
float& getSubShrinkRate(MorphaTentacleParam& owner);
float& getSwarmPreWaitTime(MorphaTentacleParam& owner);
float& getSwarmPreWaitTimeInBox(MorphaTentacleParam& owner);
float& getSwarmPreWaitTimeRandom(MorphaTentacleParam& owner);
float& getSwarmPreWaitAttackLength(MorphaTentacleParam& owner);
float& getSwarmRotAngleMax(MorphaTentacleParam& owner);
float& getSpinSubAttackAfterWaitTime(MorphaTentacleParam& owner);
float& getTakeBackTime(MorphaTentacleParam& owner);
float& getTakeBackSpeed(MorphaTentacleParam& owner);
float& getTakeBackApproach(MorphaTentacleParam& owner);
float& getFirstMoveTime(MorphaTentacleParam& owner);
float& getFirstMoveSpeed(MorphaTentacleParam& owner);
float& getFirstMoveApproachSpeed(MorphaTentacleParam& owner);
float& getFirstWaitTime(MorphaTentacleParam& owner);
float& getSpinGiveUpRange(MorphaTentacleParam& owner);
float& getSpinGiveUpRangeHalf(MorphaTentacleParam& owner);
float& getSpinGiveUpWaitTime(MorphaTentacleParam& owner);
float& getSpinGiveUpWaitTimeHalf(MorphaTentacleParam& owner);
float& getSubSpinWaitTime(MorphaTentacleParam& owner);
float& getSwarmCoreRideWaitTime(MorphaTentacleParam& owner);
float& getSpinUpDownMoveWaitTime(MorphaTentacleParam& owner);
float& getSwarmUpDownMoveWaitTime(MorphaTentacleParam& owner);
}  // namespace MorphaTentacleParamFields

pp::VisitResult visitValues(MorphaTentacleParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MorphaTentacleParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAttackWaitTime>{fields::kAttackWaitTime},
        pp::AccessorValueField<&fields::getAttackWaitTimeSlapSub>{fields::kAttackWaitTimeSlapSub},
        pp::AccessorValueField<&fields::getHalfPhaseAttackWaitTimeSlapSub>{fields::kHalfPhaseAttackWaitTimeSlapSub},
        pp::AccessorValueField<&fields::getWaitMinTime>{fields::kWaitMinTime},
        pp::AccessorValueField<&fields::getRotateRate>{fields::kRotateRate},
        pp::AccessorValueField<&fields::getExtendCheckRange>{fields::kExtendCheckRange},
        pp::AccessorValueField<&fields::getCellPreparationEndWaitTime>{fields::kCellPreparationEndWaitTime},
        pp::AccessorValueField<&fields::getShrinkRatio>{fields::kShrinkRatio},
        pp::AccessorValueField<&fields::getClampShrinkRatio>{fields::kClampShrinkRatio},
        pp::AccessorValueField<&fields::getClampShrinkRatioInnner>{fields::kClampShrinkRatioInnner},
        pp::AccessorValueField<&fields::getGachaReleaseCount>{fields::kGachaReleaseCount},
        pp::AccessorValueField<&fields::getShrinkEndWaitTime>{fields::kShrinkEndWaitTime},
        pp::AccessorValueField<&fields::getRideChaseSpeed>{fields::kRideChaseSpeed},
        pp::AccessorValueField<&fields::getSpinWaitTime>{fields::kSpinWaitTime},
        pp::AccessorValueField<&fields::getSpinMoveTime>{fields::kSpinMoveTime},
        pp::AccessorValueField<&fields::getSpinMoveTimeHalf>{fields::kSpinMoveTimeHalf},
        pp::AccessorValueField<&fields::getSpinMoveSpeed>{fields::kSpinMoveSpeed},
        pp::AccessorValueField<&fields::getSpinMoveSpeedApprochRate>{fields::kSpinMoveSpeedApprochRate},
        pp::AccessorValueField<&fields::getSpinNearLength>{fields::kSpinNearLength},
        pp::AccessorValueField<&fields::getSpinNearSpeed>{fields::kSpinNearSpeed},
        pp::AccessorValueField<&fields::getSpinFarLength>{fields::kSpinFarLength},
        pp::AccessorValueField<&fields::getSpinFarSpeed>{fields::kSpinFarSpeed},
        pp::AccessorValueField<&fields::getEasySpinMoveSpeed>{fields::kEasySpinMoveSpeed},
        pp::AccessorValueField<&fields::getEasySpinMoveSpeedApprochRate>{fields::kEasySpinMoveSpeedApprochRate},
        pp::AccessorValueField<&fields::getEasySpinNearLength>{fields::kEasySpinNearLength},
        pp::AccessorValueField<&fields::getEasySpinNearSpeed>{fields::kEasySpinNearSpeed},
        pp::AccessorValueField<&fields::getEasySpinFarLength>{fields::kEasySpinFarLength},
        pp::AccessorValueField<&fields::getEasySpinFarSpeed>{fields::kEasySpinFarSpeed},
        pp::AccessorValueField<&fields::getSpinStopTime>{fields::kSpinStopTime},
        pp::AccessorValueField<&fields::getSpinStopSpeed>{fields::kSpinStopSpeed},
        pp::AccessorValueField<&fields::getSpinRotInitSpeed>{fields::kSpinRotInitSpeed},
        pp::AccessorValueField<&fields::getSpinRotSpeed>{fields::kSpinRotSpeed},
        pp::AccessorValueField<&fields::getSpinRotChaseStep>{fields::kSpinRotChaseStep},
        pp::AccessorValueField<&fields::getSpinRotStopStep>{fields::kSpinRotStopStep},
        pp::AccessorValueField<&fields::getSpinShrinkWaitTime>{fields::kSpinShrinkWaitTime},
        pp::AccessorValueField<&fields::getSpinShrinkTime>{fields::kSpinShrinkTime},
        pp::AccessorValueField<&fields::getSpinShrinkRatioMin>{fields::kSpinShrinkRatioMin},
        pp::AccessorValueField<&fields::getSpinShrinkRatioMax>{fields::kSpinShrinkRatioMax},
        pp::AccessorValueField<&fields::getSipnChanTime>{fields::kSipnChanTime},
        pp::AccessorValueField<&fields::getSpinShrinkRatioExtend>{fields::kSpinShrinkRatioExtend},
        pp::AccessorValueField<&fields::getSpinShrinkRatioExtendTime>{fields::kSpinShrinkRatioExtendTime},
        pp::AccessorValueField<&fields::getSubShrinkRate>{fields::kSubShrinkRate},
        pp::AccessorValueField<&fields::getSwarmPreWaitTime>{fields::kSwarmPreWaitTime},
        pp::AccessorValueField<&fields::getSwarmPreWaitTimeInBox>{fields::kSwarmPreWaitTimeInBox},
        pp::AccessorValueField<&fields::getSwarmPreWaitTimeRandom>{fields::kSwarmPreWaitTimeRandom},
        pp::AccessorValueField<&fields::getSwarmPreWaitAttackLength>{fields::kSwarmPreWaitAttackLength},
        pp::AccessorValueField<&fields::getSwarmRotAngleMax>{fields::kSwarmRotAngleMax},
        pp::AccessorValueField<&fields::getSpinSubAttackAfterWaitTime>{fields::kSpinSubAttackAfterWaitTime},
        pp::AccessorValueField<&fields::getTakeBackTime>{fields::kTakeBackTime},
        pp::AccessorValueField<&fields::getTakeBackSpeed>{fields::kTakeBackSpeed},
        pp::AccessorValueField<&fields::getTakeBackApproach>{fields::kTakeBackApproach},
        pp::AccessorValueField<&fields::getFirstMoveTime>{fields::kFirstMoveTime},
        pp::AccessorValueField<&fields::getFirstMoveSpeed>{fields::kFirstMoveSpeed},
        pp::AccessorValueField<&fields::getFirstMoveApproachSpeed>{fields::kFirstMoveApproachSpeed},
        pp::AccessorValueField<&fields::getFirstWaitTime>{fields::kFirstWaitTime},
        pp::AccessorValueField<&fields::getSpinGiveUpRange>{fields::kSpinGiveUpRange},
        pp::AccessorValueField<&fields::getSpinGiveUpRangeHalf>{fields::kSpinGiveUpRangeHalf},
        pp::AccessorValueField<&fields::getSpinGiveUpWaitTime>{fields::kSpinGiveUpWaitTime},
        pp::AccessorValueField<&fields::getSpinGiveUpWaitTimeHalf>{fields::kSpinGiveUpWaitTimeHalf},
        pp::AccessorValueField<&fields::getSubSpinWaitTime>{fields::kSubSpinWaitTime},
        pp::AccessorValueField<&fields::getSwarmCoreRideWaitTime>{fields::kSwarmCoreRideWaitTime},
        pp::AccessorValueField<&fields::getSpinUpDownMoveWaitTime>{fields::kSpinUpDownMoveWaitTime},
        pp::AccessorValueField<&fields::getSwarmUpDownMoveWaitTime>{fields::kSwarmUpDownMoveWaitTime});
}

namespace [[gnu::visibility("hidden")]] PoeParamFields {
pp::VisitResult visitBase(PoeParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kChargeAttackTime[] = "ChargeAttackTime";
inline constexpr char kChargeAttackMoveSpeed[] = "ChargeAttackMoveSpeed";
inline constexpr char kChargeAttackSpeedApproachRate[] = "ChargeAttackSpeedApproachRate";
inline constexpr char kChargeAttackChargeTime[] = "ChargeAttackChargeTime";
inline constexpr char kChargeAttackChargeTurnSpeed[] = "ChargeAttackChargeTurnSpeed";
inline constexpr char kBackwardsWalkMinSpeed[] = "BackwardsWalkMinSpeed";
inline constexpr char kBackwardsWalkMaxSpeed[] = "BackwardsWalkMaxSpeed";
inline constexpr char kWarpDistToTarget[] = "WarpDistToTarget";
inline constexpr char kVanishTime[] = "VanishTime";
inline constexpr char kVanishDistToBattleTarget[] = "VanishDistToBattleTarget";
inline constexpr char kRangedAttackKeepDist[] = "RangedAttackKeepDist";
inline constexpr char kRangedAttackInterval[] = "RangedAttackInterval";
inline constexpr char kMoveSpeedContactToForbid[] = "MoveSpeedContactToForbid";
inline constexpr char kKnockBackAfterAttackVelocity[] = "KnockBackAfterAttackVelocity";
inline constexpr char kKnockBackReduceLinearVelRate[] = "KnockBackReduceLinearVelRate";
inline constexpr char kGetUpFadeInFrame[] = "GetUpFadeInFrame";
inline constexpr char kAppearFadeInFrame[] = "AppearFadeInFrame";
inline constexpr char kDisappearFadeOutFrame[] = "DisappearFadeOutFrame";
inline constexpr char kRangedAttackInitSpeed[] = "RangedAttackInitSpeed";
inline constexpr char kChargeAttackRotApproachRate[] = "ChargeAttackRotApproachRate";
inline constexpr char kRushAttackMaxContineNum[] = "RushAttackMaxContineNum";
inline constexpr char kModelAlpha[] = "ModelAlpha";
inline constexpr char kBattleTargetFacingAngleAtAppear[] = "BattleTargetFacingAngleAtAppear";
inline constexpr char kGetUpFadeInCurve[] = "GetUpFadeInCurve";
inline constexpr char kAppearFadeInCurve[] = "AppearFadeInCurve";
inline constexpr char kDisappearFadeOutCurve[] = "DisappearFadeOutCurve";
inline constexpr char kChargeAttackGuardableAngle[] = "ChargeAttackGuardableAngle";
inline constexpr char kRushAttackStartDist[] = "RushAttackStartDist";
inline constexpr char kAppearAfterAttackFadeInCurve[] = "AppearAfterAttackFadeInCurve";
inline constexpr char kRushAttackEndSpeedApproachRate[] = "RushAttackEndSpeedApproachRate";
inline constexpr char kRushAttackMidSpeedApproachRate[] = "RushAttackMidSpeedApproachRate";
inline constexpr char kDisappearShortStartFrame[] = "DisappearShortStartFrame";
inline constexpr char kIsChangeHintOnVisibility[] = "IsChangeHintOnVisibility";
inline constexpr char kStartMoveApproachRatio[] = "StartMoveApproachRatio";
inline constexpr char kStopMoveCurve[] = "StopMoveCurve";
inline constexpr char kBasicAttackHeightOffset[] = "BasicAttackHeightOffset";
inline constexpr char kModelAlphaZeroDistFromCamera[] = "ModelAlphaZeroDistFromCamera";
inline constexpr char kKeepDistance[] = "KeepDistance";
inline constexpr char kRandomWalkStartFrameMin[] = "RandomWalkStartFrameMin";
inline constexpr char kRandomWalkStartFrameMax[] = "RandomWalkStartFrameMax";
inline constexpr char kIsGuardableForBomb[] = "IsGuardableForBomb";

float& getChargeAttackTime(PoeParam& owner);
float& getChargeAttackMoveSpeed(PoeParam& owner);
float& getChargeAttackSpeedApproachRate(PoeParam& owner);
float& getChargeAttackChargeTime(PoeParam& owner);
float& getChargeAttackChargeTurnSpeedDegrees(PoeParam& owner);
float& getChargeAttackChargeTurnSpeedRadians(PoeParam& owner);
float& getBackwardsWalkMinSpeed(PoeParam& owner);
float& getBackwardsWalkMaxSpeed(PoeParam& owner);
float& getWarpDistToTarget(PoeParam& owner);
float& getVanishTime(PoeParam& owner);
float& getVanishDistToBattleTarget(PoeParam& owner);
float& getRangedAttackKeepDist(PoeParam& owner);
float& getRangedAttackInterval(PoeParam& owner);
float& getMoveSpeedContactToForbid(PoeParam& owner);
float& getKnockBackAfterAttackVelocity(PoeParam& owner);
float& getKnockBackReduceLinearVelRate(PoeParam& owner);
int& getGetUpFadeInFrame(PoeParam& owner);
int& getAppearFadeInFrame(PoeParam& owner);
int& getDisappearFadeOutFrame(PoeParam& owner);
float& getRangedAttackInitSpeed(PoeParam& owner);
float& getChargeAttackRotApproachRate(PoeParam& owner);
int& getRushAttackMaxContineNum(PoeParam& owner);
float& getModelAlpha(PoeParam& owner);
float& getBattleTargetFacingAngleAtAppear(PoeParam& owner);
pp::Curve& getGetUpFadeInCurve(PoeParam& owner);
pp::Curve& getAppearFadeInCurve(PoeParam& owner);
pp::Curve& getDisappearFadeOutCurve(PoeParam& owner);
float& getChargeAttackGuardableAngleDegrees(PoeParam& owner);
float& getChargeAttackGuardableAngleRadians(PoeParam& owner);
float& getRushAttackStartDist(PoeParam& owner);
pp::Curve& getAppearAfterAttackFadeInCurve(PoeParam& owner);
float& getRushAttackEndSpeedApproachRate(PoeParam& owner);
float& getRushAttackMidSpeedApproachRate(PoeParam& owner);
float& getDisappearShortStartFrame(PoeParam& owner);
bool& getIsChangeHintOnVisibility(PoeParam& owner);
float& getStartMoveApproachRatio(PoeParam& owner);
pp::Curve& getStopMoveCurve(PoeParam& owner);
float& getBasicAttackHeightOffset(PoeParam& owner);
float& getModelAlphaZeroDistFromCamera(PoeParam& owner);
float& getKeepDistance(PoeParam& owner);
int& getRandomWalkStartFrameMin(PoeParam& owner);
int& getRandomWalkStartFrameMax(PoeParam& owner);
bool& getIsGuardableForBomb(PoeParam& owner);
}  // namespace PoeParamFields

pp::VisitResult visitValues(PoeParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PoeParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getChargeAttackTime>{fields::kChargeAttackTime},
        pp::ResolvedValueField<&fields::getChargeAttackMoveSpeed>{fields::kChargeAttackMoveSpeed},
        pp::ResolvedValueField<&fields::getChargeAttackSpeedApproachRate>{fields::kChargeAttackSpeedApproachRate},
        pp::ResolvedValueField<&fields::getChargeAttackChargeTime>{fields::kChargeAttackChargeTime},
        pp::ResolvedValueField<&fields::getChargeAttackChargeTurnSpeedDegrees, &fields::getChargeAttackChargeTurnSpeedRadians>{fields::kChargeAttackChargeTurnSpeed},
        pp::ResolvedValueField<&fields::getBackwardsWalkMinSpeed>{fields::kBackwardsWalkMinSpeed},
        pp::ResolvedValueField<&fields::getBackwardsWalkMaxSpeed>{fields::kBackwardsWalkMaxSpeed},
        pp::ResolvedValueField<&fields::getWarpDistToTarget>{fields::kWarpDistToTarget},
        pp::ResolvedValueField<&fields::getVanishTime>{fields::kVanishTime},
        pp::ResolvedValueField<&fields::getVanishDistToBattleTarget>{fields::kVanishDistToBattleTarget},
        pp::ResolvedValueField<&fields::getRangedAttackKeepDist>{fields::kRangedAttackKeepDist},
        pp::ResolvedValueField<&fields::getRangedAttackInterval>{fields::kRangedAttackInterval},
        pp::ResolvedValueField<&fields::getMoveSpeedContactToForbid>{fields::kMoveSpeedContactToForbid},
        pp::ResolvedValueField<&fields::getKnockBackAfterAttackVelocity>{fields::kKnockBackAfterAttackVelocity},
        pp::ResolvedValueField<&fields::getKnockBackReduceLinearVelRate>{fields::kKnockBackReduceLinearVelRate},
        pp::ResolvedValueField<&fields::getGetUpFadeInFrame>{fields::kGetUpFadeInFrame},
        pp::ResolvedValueField<&fields::getAppearFadeInFrame>{fields::kAppearFadeInFrame},
        pp::ResolvedValueField<&fields::getDisappearFadeOutFrame>{fields::kDisappearFadeOutFrame},
        pp::ResolvedValueField<&fields::getRangedAttackInitSpeed>{fields::kRangedAttackInitSpeed},
        pp::ResolvedValueField<&fields::getChargeAttackRotApproachRate>{fields::kChargeAttackRotApproachRate},
        pp::ResolvedValueField<&fields::getRushAttackMaxContineNum>{fields::kRushAttackMaxContineNum},
        pp::ResolvedValueField<&fields::getModelAlpha>{fields::kModelAlpha},
        pp::ResolvedValueField<&fields::getBattleTargetFacingAngleAtAppear>{fields::kBattleTargetFacingAngleAtAppear},
        pp::ResolvedValueField<&fields::getGetUpFadeInCurve>{fields::kGetUpFadeInCurve},
        pp::ResolvedValueField<&fields::getAppearFadeInCurve>{fields::kAppearFadeInCurve},
        pp::ResolvedValueField<&fields::getDisappearFadeOutCurve>{fields::kDisappearFadeOutCurve},
        pp::ResolvedValueField<&fields::getChargeAttackGuardableAngleDegrees, &fields::getChargeAttackGuardableAngleRadians>{fields::kChargeAttackGuardableAngle},
        pp::ResolvedValueField<&fields::getRushAttackStartDist>{fields::kRushAttackStartDist},
        pp::ResolvedValueField<&fields::getAppearAfterAttackFadeInCurve>{fields::kAppearAfterAttackFadeInCurve},
        pp::ResolvedValueField<&fields::getRushAttackEndSpeedApproachRate>{fields::kRushAttackEndSpeedApproachRate},
        pp::ResolvedValueField<&fields::getRushAttackMidSpeedApproachRate>{fields::kRushAttackMidSpeedApproachRate},
        pp::ResolvedValueField<&fields::getDisappearShortStartFrame>{fields::kDisappearShortStartFrame},
        pp::ResolvedValueField<&fields::getIsChangeHintOnVisibility>{fields::kIsChangeHintOnVisibility},
        pp::ResolvedValueField<&fields::getStartMoveApproachRatio>{fields::kStartMoveApproachRatio},
        pp::ResolvedValueField<&fields::getStopMoveCurve>{fields::kStopMoveCurve},
        pp::ResolvedValueField<&fields::getBasicAttackHeightOffset>{fields::kBasicAttackHeightOffset},
        pp::ResolvedValueField<&fields::getModelAlphaZeroDistFromCamera>{fields::kModelAlphaZeroDistFromCamera},
        pp::ResolvedValueField<&fields::getKeepDistance>{fields::kKeepDistance},
        pp::ResolvedValueField<&fields::getRandomWalkStartFrameMin>{fields::kRandomWalkStartFrameMin},
        pp::ResolvedValueField<&fields::getRandomWalkStartFrameMax>{fields::kRandomWalkStartFrameMax},
        pp::ResolvedValueField<&fields::getIsGuardableForBomb>{fields::kIsGuardableForBomb});
}

namespace [[gnu::visibility("hidden")]] ScrubForestStageManagerParamFields {
pp::VisitResult visitBase(ScrubForestStageManagerParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kSelectBestEventWeight[] = "SelectBestEventWeight";
inline constexpr char kSelectHighEventWeight[] = "SelectHighEventWeight";
inline constexpr char kSelectMiddleOneEventWeight[] = "SelectMiddleOneEventWeight";
inline constexpr char kSelectMiddleTwoEventWeight[] = "SelectMiddleTwoEventWeight";
inline constexpr char kSelectLowEventWeight[] = "SelectLowEventWeight";
inline constexpr char kAttackInterval[] = "AttackInterval";
inline constexpr char kAttackWaitInterval[] = "AttackWaitInterval";
inline constexpr char kAttackStartInterval[] = "AttackStartInterval";
inline constexpr char kEnableAttackDistance[] = "EnableAttackDistance";
inline constexpr char kSelectBestEventModest[] = "SelectBestEventModest";
inline constexpr char kSelectHighEventModest[] = "SelectHighEventModest";
inline constexpr char kSelectMiddleOneEventModest[] = "SelectMiddleOneEventModest";
inline constexpr char kSelectMiddleTwoEventModest[] = "SelectMiddleTwoEventModest";
inline constexpr char kSelectLowEventModest[] = "SelectLowEventModest";

int& getSelectBestEventWeight(ScrubForestStageManagerParam& owner);
int& getSelectHighEventWeight(ScrubForestStageManagerParam& owner);
int& getSelectMiddleOneEventWeight(ScrubForestStageManagerParam& owner);
int& getSelectMiddleTwoEventWeight(ScrubForestStageManagerParam& owner);
int& getSelectLowEventWeight(ScrubForestStageManagerParam& owner);
float& getAttackInterval(ScrubForestStageManagerParam& owner);
float& getAttackWaitInterval(ScrubForestStageManagerParam& owner);
float& getAttackStartInterval(ScrubForestStageManagerParam& owner);
float& getEnableAttackDistance(ScrubForestStageManagerParam& owner);
int& getSelectBestEventModest(ScrubForestStageManagerParam& owner);
int& getSelectHighEventModest(ScrubForestStageManagerParam& owner);
int& getSelectMiddleOneEventModest(ScrubForestStageManagerParam& owner);
int& getSelectMiddleTwoEventModest(ScrubForestStageManagerParam& owner);
int& getSelectLowEventModest(ScrubForestStageManagerParam& owner);
}  // namespace ScrubForestStageManagerParamFields

pp::VisitResult visitValues(ScrubForestStageManagerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ScrubForestStageManagerParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getSelectBestEventWeight>{fields::kSelectBestEventWeight},
        pp::AccessorValueField<&fields::getSelectHighEventWeight>{fields::kSelectHighEventWeight},
        pp::AccessorValueField<&fields::getSelectMiddleOneEventWeight>{fields::kSelectMiddleOneEventWeight},
        pp::AccessorValueField<&fields::getSelectMiddleTwoEventWeight>{fields::kSelectMiddleTwoEventWeight},
        pp::AccessorValueField<&fields::getSelectLowEventWeight>{fields::kSelectLowEventWeight},
        pp::AccessorValueField<&fields::getAttackInterval>{fields::kAttackInterval},
        pp::AccessorValueField<&fields::getAttackWaitInterval>{fields::kAttackWaitInterval},
        pp::AccessorValueField<&fields::getAttackStartInterval>{fields::kAttackStartInterval},
        pp::AccessorValueField<&fields::getEnableAttackDistance>{fields::kEnableAttackDistance},
        pp::AccessorValueField<&fields::getSelectBestEventModest>{fields::kSelectBestEventModest},
        pp::AccessorValueField<&fields::getSelectHighEventModest>{fields::kSelectHighEventModest},
        pp::AccessorValueField<&fields::getSelectMiddleOneEventModest>{fields::kSelectMiddleOneEventModest},
        pp::AccessorValueField<&fields::getSelectMiddleTwoEventModest>{fields::kSelectMiddleTwoEventModest},
        pp::AccessorValueField<&fields::getSelectLowEventModest>{fields::kSelectLowEventModest});
}

namespace [[gnu::visibility("hidden")]] ShellBladeParamFields {
pp::VisitResult visitBase(ShellBladeParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kAttackSpeed[] = "AttackSpeed";
inline constexpr char kAttackSpeedInWater[] = "AttackSpeedInWater";
inline constexpr char kAttackSpeedDampeningInWater[] = "AttackSpeedDampeningInWater";
inline constexpr char kGravityScale[] = "GravityScale";
inline constexpr char kGetAngryTime[] = "GetAngryTime";
inline constexpr char kGetAngryTimeInWater[] = "GetAngryTimeInWater";
inline constexpr char kAttackDistance[] = "AttackDistance";
inline constexpr char kAnticipationTime[] = "AnticipationTime";
inline constexpr char kAnticipationTimeRand[] = "AnticipationTimeRand";
inline constexpr char kFeintInterval[] = "FeintInterval";
inline constexpr char kFeintIntervalRand[] = "FeintIntervalRand";
inline constexpr char kSwimUpTime[] = "SwimUpTime";
inline constexpr char kSwimUpVelocity[] = "SwimUpVelocity";
inline constexpr char kRepelledSpeed[] = "RepelledSpeed";
inline constexpr char kRepelledSpeedInWater[] = "RepelledSpeedInWater";
inline constexpr char kReactionChangeThresholdSpeed[] = "ReactionChangeThresholdSpeed";

float& getAttackSpeed(ShellBladeParam& owner);
float& getAttackSpeedInWater(ShellBladeParam& owner);
float& getAttackSpeedDampeningInWater(ShellBladeParam& owner);
float& getGravityScale(ShellBladeParam& owner);
float& getGetAngryTime(ShellBladeParam& owner);
float& getGetAngryTimeInWater(ShellBladeParam& owner);
float& getAttackDistance(ShellBladeParam& owner);
float& getAnticipationTime(ShellBladeParam& owner);
float& getAnticipationTimeRand(ShellBladeParam& owner);
float& getFeintInterval(ShellBladeParam& owner);
float& getFeintIntervalRand(ShellBladeParam& owner);
float& getSwimUpTime(ShellBladeParam& owner);
sead::Vector3f& getSwimUpVelocity(ShellBladeParam& owner);
float& getRepelledSpeed(ShellBladeParam& owner);
float& getRepelledSpeedInWater(ShellBladeParam& owner);
float& getReactionChangeThresholdSpeed(ShellBladeParam& owner);
}  // namespace ShellBladeParamFields

pp::VisitResult visitValues(ShellBladeParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShellBladeParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAttackSpeed>{fields::kAttackSpeed},
        pp::AccessorValueField<&fields::getAttackSpeedInWater>{fields::kAttackSpeedInWater},
        pp::AccessorValueField<&fields::getAttackSpeedDampeningInWater>{fields::kAttackSpeedDampeningInWater},
        pp::AccessorValueField<&fields::getGravityScale>{fields::kGravityScale},
        pp::AccessorValueField<&fields::getGetAngryTime>{fields::kGetAngryTime},
        pp::AccessorValueField<&fields::getGetAngryTimeInWater>{fields::kGetAngryTimeInWater},
        pp::AccessorValueField<&fields::getAttackDistance>{fields::kAttackDistance},
        pp::AccessorValueField<&fields::getAnticipationTime>{fields::kAnticipationTime},
        pp::AccessorValueField<&fields::getAnticipationTimeRand>{fields::kAnticipationTimeRand},
        pp::AccessorValueField<&fields::getFeintInterval>{fields::kFeintInterval},
        pp::AccessorValueField<&fields::getFeintIntervalRand>{fields::kFeintIntervalRand},
        pp::AccessorValueField<&fields::getSwimUpTime>{fields::kSwimUpTime},
        pp::AccessorValueField<&fields::getSwimUpVelocity>{fields::kSwimUpVelocity},
        pp::AccessorValueField<&fields::getRepelledSpeed>{fields::kRepelledSpeed},
        pp::AccessorValueField<&fields::getRepelledSpeedInWater>{fields::kRepelledSpeedInWater},
        pp::AccessorValueField<&fields::getReactionChangeThresholdSpeed>{fields::kReactionChangeThresholdSpeed});
}

namespace [[gnu::visibility("hidden")]] SkullKidParamFields {
pp::VisitResult visitBase(SkullKidParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBalloonMessageTime[] = "BalloonMessageTime";
inline constexpr char kBulletSpeed[] = "BulletSpeed";
inline constexpr char kBulletRecastTime[] = "BulletRecastTime";
inline constexpr char kShotBulletBoneName[] = "ShotBulletBoneName";
inline constexpr char kWalkAnimRate[] = "WalkAnimRate";
inline constexpr char kJumpInitSpeed[] = "JumpInitSpeed";
inline constexpr char kJumpInitHeight[] = "JumpInitHeight";
inline constexpr char kEscapeRotateLerpRate[] = "EscapeRotateLerpRate";
inline constexpr char kEscapeSpeedApproachRate[] = "EscapeSpeedApproachRate";
inline constexpr char kEnableAttackDistance[] = "EnableAttackDistance";
inline constexpr char kEscapeStartDistanceToTarget[] = "EscapeStartDistanceToTarget";
inline constexpr char kEscapeKeepDistanceToTarget[] = "EscapeKeepDistanceToTarget";
inline constexpr char kStalemateTime[] = "StalemateTime";
inline constexpr char kStalemateTimeOffset[] = "StalemateTimeOffset";
inline constexpr char kSpeedStopAction[] = "SpeedStopAction";
inline constexpr char kSideMoveReachDistance[] = "SideMoveReachDistance";
inline constexpr char kSideMoveDistance[] = "SideMoveDistance";
inline constexpr char kDodgeVelocityReduceRate[] = "DodgeVelocityReduceRate";
inline constexpr char kDodgeShootableAngle[] = "DodgeShootableAngle";
inline constexpr char kDisappearTargetDistance[] = "DisappearTargetDistance";
inline constexpr char kDisappearAttackNum[] = "DisappearAttackNum";
inline constexpr char kDisappearFadeOutFrame[] = "DisappearFadeOutFrame";
inline constexpr char kWalkBreakVelocityReduceRate[] = "WalkBreakVelocityReduceRate";
inline constexpr char kAttackVelocityReduceRate[] = "AttackVelocityReduceRate";
inline constexpr char kBattleWaitVelocityReduceRate[] = "BattleWaitVelocityReduceRate";
inline constexpr char kDirectionAngleLerpSpeed[] = "DirectionAngleLerpSpeed";
inline constexpr char kKnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char kKnockbackVelocityReduceRate[] = "KnockbackVelocityReduceRate";
inline constexpr char kDieKnockBackSpeed[] = "DieKnockBackSpeed";
inline constexpr char kDieKnockbackVelocityReduceRate[] = "DieKnockbackVelocityReduceRate";
inline constexpr char kMinDodgeNum[] = "MinDodgeNum";
inline constexpr char kMaxDodgeNum[] = "MaxDodgeNum";
inline constexpr char kLeaveDistance[] = "LeaveDistance";
inline constexpr char kEnableDodgeSubsAngle[] = "EnableDodgeSubsAngle";
inline constexpr char kShapeCastDistBeforeDodge[] = "ShapeCastDistBeforeDodge";

float& getBalloonMessageTime(SkullKidParam& owner);
float& getBulletSpeed(SkullKidParam& owner);
float& getBulletRecastTime(SkullKidParam& owner);
sead::SafeString& getShotBulletBoneName(SkullKidParam& owner);
pp::Curve& getWalkAnimRate(SkullKidParam& owner);
float& getJumpInitSpeed(SkullKidParam& owner);
float& getJumpInitHeight(SkullKidParam& owner);
float& getEscapeRotateLerpRate(SkullKidParam& owner);
float& getEscapeSpeedApproachRate(SkullKidParam& owner);
float& getEnableAttackDistance(SkullKidParam& owner);
float& getEscapeStartDistanceToTarget(SkullKidParam& owner);
float& getEscapeKeepDistanceToTarget(SkullKidParam& owner);
float& getStalemateTime(SkullKidParam& owner);
float& getStalemateTimeOffset(SkullKidParam& owner);
float& getSpeedStopAction(SkullKidParam& owner);
float& getSideMoveReachDistance(SkullKidParam& owner);
float& getSideMoveDistance(SkullKidParam& owner);
float& getDodgeVelocityReduceRate(SkullKidParam& owner);
float& getDodgeShootableAngleDegrees(SkullKidParam& owner);
float& getDodgeShootableAngleRadians(SkullKidParam& owner);
float& getDisappearTargetDistance(SkullKidParam& owner);
int& getDisappearAttackNum(SkullKidParam& owner);
int& getDisappearFadeOutFrame(SkullKidParam& owner);
float& getWalkBreakVelocityReduceRate(SkullKidParam& owner);
float& getAttackVelocityReduceRate(SkullKidParam& owner);
float& getBattleWaitVelocityReduceRate(SkullKidParam& owner);
float& getDirectionAngleLerpSpeed(SkullKidParam& owner);
float& getKnockBackSpeed(SkullKidParam& owner);
float& getKnockbackVelocityReduceRate(SkullKidParam& owner);
float& getDieKnockBackSpeed(SkullKidParam& owner);
float& getDieKnockbackVelocityReduceRate(SkullKidParam& owner);
int& getMinDodgeNum(SkullKidParam& owner);
int& getMaxDodgeNum(SkullKidParam& owner);
float& getLeaveDistance(SkullKidParam& owner);
float& getEnableDodgeSubsAngle(SkullKidParam& owner);
float& getShapeCastDistBeforeDodge(SkullKidParam& owner);
}  // namespace SkullKidParamFields

pp::VisitResult visitValues(SkullKidParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SkullKidParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getBalloonMessageTime>{fields::kBalloonMessageTime},
        pp::ResolvedValueField<&fields::getBulletSpeed>{fields::kBulletSpeed},
        pp::ResolvedValueField<&fields::getBulletRecastTime>{fields::kBulletRecastTime},
        pp::ResolvedValueField<&fields::getShotBulletBoneName>{fields::kShotBulletBoneName},
        pp::ResolvedValueField<&fields::getWalkAnimRate>{fields::kWalkAnimRate},
        pp::ResolvedValueField<&fields::getJumpInitSpeed>{fields::kJumpInitSpeed},
        pp::ResolvedValueField<&fields::getJumpInitHeight>{fields::kJumpInitHeight},
        pp::ResolvedValueField<&fields::getEscapeRotateLerpRate>{fields::kEscapeRotateLerpRate},
        pp::ResolvedValueField<&fields::getEscapeSpeedApproachRate>{fields::kEscapeSpeedApproachRate},
        pp::ResolvedValueField<&fields::getEnableAttackDistance>{fields::kEnableAttackDistance},
        pp::ResolvedValueField<&fields::getEscapeStartDistanceToTarget>{fields::kEscapeStartDistanceToTarget},
        pp::ResolvedValueField<&fields::getEscapeKeepDistanceToTarget>{fields::kEscapeKeepDistanceToTarget},
        pp::ResolvedValueField<&fields::getStalemateTime>{fields::kStalemateTime},
        pp::ResolvedValueField<&fields::getStalemateTimeOffset>{fields::kStalemateTimeOffset},
        pp::ResolvedValueField<&fields::getSpeedStopAction>{fields::kSpeedStopAction},
        pp::ResolvedValueField<&fields::getSideMoveReachDistance>{fields::kSideMoveReachDistance},
        pp::ResolvedValueField<&fields::getSideMoveDistance>{fields::kSideMoveDistance},
        pp::ResolvedValueField<&fields::getDodgeVelocityReduceRate>{fields::kDodgeVelocityReduceRate},
        pp::ResolvedValueField<&fields::getDodgeShootableAngleDegrees, &fields::getDodgeShootableAngleRadians>{fields::kDodgeShootableAngle},
        pp::ResolvedValueField<&fields::getDisappearTargetDistance>{fields::kDisappearTargetDistance},
        pp::ResolvedValueField<&fields::getDisappearAttackNum>{fields::kDisappearAttackNum},
        pp::ResolvedValueField<&fields::getDisappearFadeOutFrame>{fields::kDisappearFadeOutFrame},
        pp::ResolvedValueField<&fields::getWalkBreakVelocityReduceRate>{fields::kWalkBreakVelocityReduceRate},
        pp::ResolvedValueField<&fields::getAttackVelocityReduceRate>{fields::kAttackVelocityReduceRate},
        pp::ResolvedValueField<&fields::getBattleWaitVelocityReduceRate>{fields::kBattleWaitVelocityReduceRate},
        pp::ResolvedValueField<&fields::getDirectionAngleLerpSpeed>{fields::kDirectionAngleLerpSpeed},
        pp::ResolvedValueField<&fields::getKnockBackSpeed>{fields::kKnockBackSpeed},
        pp::ResolvedValueField<&fields::getKnockbackVelocityReduceRate>{fields::kKnockbackVelocityReduceRate},
        pp::ResolvedValueField<&fields::getDieKnockBackSpeed>{fields::kDieKnockBackSpeed},
        pp::ResolvedValueField<&fields::getDieKnockbackVelocityReduceRate>{fields::kDieKnockbackVelocityReduceRate},
        pp::ResolvedValueField<&fields::getMinDodgeNum>{fields::kMinDodgeNum},
        pp::ResolvedValueField<&fields::getMaxDodgeNum>{fields::kMaxDodgeNum},
        pp::ResolvedValueField<&fields::getLeaveDistance>{fields::kLeaveDistance},
        pp::ResolvedValueField<&fields::getEnableDodgeSubsAngle>{fields::kEnableDodgeSubsAngle},
        pp::ResolvedValueField<&fields::getShapeCastDistBeforeDodge>{fields::kShapeCastDistBeforeDodge});
}

namespace [[gnu::visibility("hidden")]] TailpasaranParamFields {
pp::VisitResult visitBase(TailpasaranParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kFirstRotTime[] = "FirstRotTime";
inline constexpr char kFirstRotInitAngFreq[] = "FirstRotInitAngFreq";
inline constexpr char kFirstRotAngAccAbsValue[] = "FirstRotAngAccAbsValue";
inline constexpr char kFirstRotTargetAngFreq[] = "FirstRotTargetAngFreq";
inline constexpr char kRotAngFreq[] = "RotAngFreq";
inline constexpr char kFlipAngFreq[] = "FlipAngFreq";
inline constexpr char kRotAmplitude[] = "RotAmplitude";
inline constexpr char kRotInitPhase[] = "RotInitPhase";
inline constexpr char kWaitAfterFind[] = "WaitAfterFind";
inline constexpr char kAfterDiveWaitTime[] = "AfterDiveWaitTime";
inline constexpr char kAimBoneOffsetOnWait[] = "AimBoneOffsetOnWait";

float& getFirstRotTime(TailpasaranParam& owner);
float& getFirstRotInitAngFreqDegrees(TailpasaranParam& owner);
float& getFirstRotInitAngFreqRadians(TailpasaranParam& owner);
float& getFirstRotAngAccAbsValueDegrees(TailpasaranParam& owner);
float& getFirstRotAngAccAbsValueRadians(TailpasaranParam& owner);
float& getFirstRotTargetAngFreqDegrees(TailpasaranParam& owner);
float& getFirstRotTargetAngFreqRadians(TailpasaranParam& owner);
float& getRotAngFreqDegrees(TailpasaranParam& owner);
float& getRotAngFreqRadians(TailpasaranParam& owner);
float& getFlipAngFreqDegrees(TailpasaranParam& owner);
float& getFlipAngFreqRadians(TailpasaranParam& owner);
float& getRotAmplitude(TailpasaranParam& owner);
float& getRotInitPhaseDegrees(TailpasaranParam& owner);
float& getRotInitPhaseRadians(TailpasaranParam& owner);
float& getWaitAfterFind(TailpasaranParam& owner);
float& getAfterDiveWaitTime(TailpasaranParam& owner);
sead::Vector3f& getAimBoneOffsetOnWait(TailpasaranParam& owner);
}  // namespace TailpasaranParamFields

pp::VisitResult visitValues(TailpasaranParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = TailpasaranParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getFirstRotTime>{fields::kFirstRotTime},
        pp::ResolvedValueField<&fields::getFirstRotInitAngFreqDegrees, &fields::getFirstRotInitAngFreqRadians>{fields::kFirstRotInitAngFreq},
        pp::ResolvedValueField<&fields::getFirstRotAngAccAbsValueDegrees, &fields::getFirstRotAngAccAbsValueRadians>{fields::kFirstRotAngAccAbsValue},
        pp::ResolvedValueField<&fields::getFirstRotTargetAngFreqDegrees, &fields::getFirstRotTargetAngFreqRadians>{fields::kFirstRotTargetAngFreq},
        pp::ResolvedValueField<&fields::getRotAngFreqDegrees, &fields::getRotAngFreqRadians>{fields::kRotAngFreq},
        pp::ResolvedValueField<&fields::getFlipAngFreqDegrees, &fields::getFlipAngFreqRadians>{fields::kFlipAngFreq},
        pp::ResolvedValueField<&fields::getRotAmplitude>{fields::kRotAmplitude},
        pp::ResolvedValueField<&fields::getRotInitPhaseDegrees, &fields::getRotInitPhaseRadians>{fields::kRotInitPhase},
        pp::ResolvedValueField<&fields::getWaitAfterFind>{fields::kWaitAfterFind},
        pp::ResolvedValueField<&fields::getAfterDiveWaitTime>{fields::kAfterDiveWaitTime},
        pp::ResolvedValueField<&fields::getAimBoneOffsetOnWait>{fields::kAimBoneOffsetOnWait});
}

namespace [[gnu::visibility("hidden")]] TektiteParamFields {
pp::VisitResult visitBase(TektiteParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kLowJumpHight[] = "LowJumpHight";
inline constexpr char kLowJumpSpeed[] = "LowJumpSpeed";
inline constexpr char kLowJumpHoldTime[] = "LowJumpHoldTime";
inline constexpr char kLowJumpSpeedApproachRate[] = "LowJumpSpeedApproachRate";
inline constexpr char kLowJumpAttackHitApproachRate[] = "LowJumpAttackHitApproachRate";
inline constexpr char kLowJumpFallSpeed[] = "LowJumpFallSpeed";
inline constexpr char kHiJumpHight[] = "HiJumpHight";
inline constexpr char kHiJumpSpeed[] = "HiJumpSpeed";
inline constexpr char kNearRange[] = "NearRange";
inline constexpr char kNearRangeYHight[] = "NearRangeYHight";
inline constexpr char kPreNearJumpTime[] = "PreNearJumpTime";
inline constexpr char kHammerJumpHight[] = "HammerJumpHight";
inline constexpr char kKnockBackLength[] = "KnockBackLength";
inline constexpr char kKnockBackJumpHight[] = "KnockBackJumpHight";
inline constexpr char kKnockBackSpeed[] = "KnockBackSpeed";
inline constexpr char kKnockBackReduceRatio[] = "KnockBackReduceRatio";
inline constexpr char kKnockBackTime[] = "KnockBackTime";
inline constexpr char kGuardKnockBackLength[] = "GuardKnockBackLength";
inline constexpr char kGuardKnockBackJumpHight[] = "GuardKnockBackJumpHight";
inline constexpr char kGuardKnockBackSpeed[] = "GuardKnockBackSpeed";
inline constexpr char kGuardKnockBackReduceRatio[] = "GuardKnockBackReduceRatio";
inline constexpr char kGuardKnockBackTime[] = "GuardKnockBackTime";
inline constexpr char kAlignedSpeed[] = "AlignedSpeed";
inline constexpr char kAttackRotTime[] = "AttackRotTime";
inline constexpr char kAttackRotSpeed[] = "AttackRotSpeed";
inline constexpr char kPreAttackKnockBackLength[] = "PreAttackKnockBackLength";
inline constexpr char kPreAttackKnockBackJumpHight[] = "PreAttackKnockBackJumpHight";
inline constexpr char kPreAttackKnockBackSpeed[] = "PreAttackKnockBackSpeed";
inline constexpr char kPreAttackKnockBackReduceRatio[] = "PreAttackKnockBackReduceRatio";
inline constexpr char kPreAttackKnockBackTime[] = "PreAttackKnockBackTime";
inline constexpr char kSmallDamageKnockBackLength[] = "SmallDamageKnockBackLength";
inline constexpr char kSmallDamageKnockBackJumpHight[] = "SmallDamageKnockBackJumpHight";
inline constexpr char kSmallDamageKnockBackSpeed[] = "SmallDamageKnockBackSpeed";
inline constexpr char kSmallDamageKnockBackReduceRatio[] = "SmallDamageKnockBackReduceRatio";
inline constexpr char kSmallDamageKnockBackTime[] = "SmallDamageKnockBackTime";
inline constexpr char kFirstJumpMoveSpeed[] = "FirstJumpMoveSpeed";
inline constexpr char kFirstJumpStartWaitTime[] = "FirstJumpStartWaitTime";
inline constexpr char kWaitTimeMin[] = "WaitTimeMin";
inline constexpr char kWaitTimeMax[] = "WaitTimeMax";
inline constexpr char kWaitAngleMin[] = "WaitAngleMin";
inline constexpr char kWaitAngleMax[] = "WaitAngleMax";
inline constexpr char kIsEnableVolPathFind[] = "IsEnableVolPathFind";
inline constexpr char kReturnHomeNearLength[] = "ReturnHomeNearLength";
inline constexpr char kReturnHomeGiveUpXZ[] = "ReturnHomeGiveUpXZ";
inline constexpr char kReturnHomeHightMax[] = "ReturnHomeHightMax";
inline constexpr char kWaterWaitHight[] = "WaterWaitHight";
inline constexpr char kFindRotSpeed[] = "FindRotSpeed";
inline constexpr char kFindRotSpeedRate[] = "FindRotSpeedRate";
inline constexpr char kWaitJumpAroundWaitBaseTime[] = "WaitJumpAroundWaitBaseTime";
inline constexpr char kWaitJumpAroundWaitAddTime[] = "WaitJumpAroundWaitAddTime";

float& getLowJumpHight(TektiteParam& owner);
float& getLowJumpSpeed(TektiteParam& owner);
float& getLowJumpHoldTime(TektiteParam& owner);
float& getLowJumpSpeedApproachRate(TektiteParam& owner);
float& getLowJumpAttackHitApproachRate(TektiteParam& owner);
float& getLowJumpFallSpeed(TektiteParam& owner);
float& getHiJumpHight(TektiteParam& owner);
float& getHiJumpSpeed(TektiteParam& owner);
float& getNearRange(TektiteParam& owner);
float& getNearRangeYHight(TektiteParam& owner);
float& getPreNearJumpTime(TektiteParam& owner);
float& getHammerJumpHight(TektiteParam& owner);
float& getKnockBackLength(TektiteParam& owner);
float& getKnockBackJumpHight(TektiteParam& owner);
float& getKnockBackSpeed(TektiteParam& owner);
float& getKnockBackReduceRatio(TektiteParam& owner);
float& getKnockBackTime(TektiteParam& owner);
float& getGuardKnockBackLength(TektiteParam& owner);
float& getGuardKnockBackJumpHight(TektiteParam& owner);
float& getGuardKnockBackSpeed(TektiteParam& owner);
float& getGuardKnockBackReduceRatio(TektiteParam& owner);
float& getGuardKnockBackTime(TektiteParam& owner);
float& getAlignedSpeed(TektiteParam& owner);
float& getAttackRotTime(TektiteParam& owner);
float& getAttackRotSpeedDegrees(TektiteParam& owner);
float& getAttackRotSpeedRadians(TektiteParam& owner);
float& getPreAttackKnockBackLength(TektiteParam& owner);
float& getPreAttackKnockBackJumpHight(TektiteParam& owner);
float& getPreAttackKnockBackSpeed(TektiteParam& owner);
float& getPreAttackKnockBackReduceRatio(TektiteParam& owner);
float& getPreAttackKnockBackTime(TektiteParam& owner);
float& getSmallDamageKnockBackLength(TektiteParam& owner);
float& getSmallDamageKnockBackJumpHight(TektiteParam& owner);
float& getSmallDamageKnockBackSpeed(TektiteParam& owner);
float& getSmallDamageKnockBackReduceRatio(TektiteParam& owner);
float& getSmallDamageKnockBackTime(TektiteParam& owner);
float& getFirstJumpMoveSpeed(TektiteParam& owner);
float& getFirstJumpStartWaitTime(TektiteParam& owner);
float& getWaitTimeMin(TektiteParam& owner);
float& getWaitTimeMax(TektiteParam& owner);
float& getWaitAngleMin(TektiteParam& owner);
float& getWaitAngleMax(TektiteParam& owner);
bool& getIsEnableVolPathFind(TektiteParam& owner);
float& getReturnHomeNearLength(TektiteParam& owner);
float& getReturnHomeGiveUpXZ(TektiteParam& owner);
float& getReturnHomeHightMax(TektiteParam& owner);
float& getWaterWaitHight(TektiteParam& owner);
float& getFindRotSpeedDegrees(TektiteParam& owner);
float& getFindRotSpeedRadians(TektiteParam& owner);
float& getFindRotSpeedRate(TektiteParam& owner);
float& getWaitJumpAroundWaitBaseTime(TektiteParam& owner);
float& getWaitJumpAroundWaitAddTime(TektiteParam& owner);
}  // namespace TektiteParamFields

pp::VisitResult visitValues(TektiteParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = TektiteParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getLowJumpHight>{fields::kLowJumpHight},
        pp::ResolvedValueField<&fields::getLowJumpSpeed>{fields::kLowJumpSpeed},
        pp::ResolvedValueField<&fields::getLowJumpHoldTime>{fields::kLowJumpHoldTime},
        pp::ResolvedValueField<&fields::getLowJumpSpeedApproachRate>{fields::kLowJumpSpeedApproachRate},
        pp::ResolvedValueField<&fields::getLowJumpAttackHitApproachRate>{fields::kLowJumpAttackHitApproachRate},
        pp::ResolvedValueField<&fields::getLowJumpFallSpeed>{fields::kLowJumpFallSpeed},
        pp::ResolvedValueField<&fields::getHiJumpHight>{fields::kHiJumpHight},
        pp::ResolvedValueField<&fields::getHiJumpSpeed>{fields::kHiJumpSpeed},
        pp::ResolvedValueField<&fields::getNearRange>{fields::kNearRange},
        pp::ResolvedValueField<&fields::getNearRangeYHight>{fields::kNearRangeYHight},
        pp::ResolvedValueField<&fields::getPreNearJumpTime>{fields::kPreNearJumpTime},
        pp::ResolvedValueField<&fields::getHammerJumpHight>{fields::kHammerJumpHight},
        pp::ResolvedValueField<&fields::getKnockBackLength>{fields::kKnockBackLength},
        pp::ResolvedValueField<&fields::getKnockBackJumpHight>{fields::kKnockBackJumpHight},
        pp::ResolvedValueField<&fields::getKnockBackSpeed>{fields::kKnockBackSpeed},
        pp::ResolvedValueField<&fields::getKnockBackReduceRatio>{fields::kKnockBackReduceRatio},
        pp::ResolvedValueField<&fields::getKnockBackTime>{fields::kKnockBackTime},
        pp::ResolvedValueField<&fields::getGuardKnockBackLength>{fields::kGuardKnockBackLength},
        pp::ResolvedValueField<&fields::getGuardKnockBackJumpHight>{fields::kGuardKnockBackJumpHight},
        pp::ResolvedValueField<&fields::getGuardKnockBackSpeed>{fields::kGuardKnockBackSpeed},
        pp::ResolvedValueField<&fields::getGuardKnockBackReduceRatio>{fields::kGuardKnockBackReduceRatio},
        pp::ResolvedValueField<&fields::getGuardKnockBackTime>{fields::kGuardKnockBackTime},
        pp::ResolvedValueField<&fields::getAlignedSpeed>{fields::kAlignedSpeed},
        pp::ResolvedValueField<&fields::getAttackRotTime>{fields::kAttackRotTime},
        pp::ResolvedValueField<&fields::getAttackRotSpeedDegrees, &fields::getAttackRotSpeedRadians>{fields::kAttackRotSpeed},
        pp::ResolvedValueField<&fields::getPreAttackKnockBackLength>{fields::kPreAttackKnockBackLength},
        pp::ResolvedValueField<&fields::getPreAttackKnockBackJumpHight>{fields::kPreAttackKnockBackJumpHight},
        pp::ResolvedValueField<&fields::getPreAttackKnockBackSpeed>{fields::kPreAttackKnockBackSpeed},
        pp::ResolvedValueField<&fields::getPreAttackKnockBackReduceRatio>{fields::kPreAttackKnockBackReduceRatio},
        pp::ResolvedValueField<&fields::getPreAttackKnockBackTime>{fields::kPreAttackKnockBackTime},
        pp::ResolvedValueField<&fields::getSmallDamageKnockBackLength>{fields::kSmallDamageKnockBackLength},
        pp::ResolvedValueField<&fields::getSmallDamageKnockBackJumpHight>{fields::kSmallDamageKnockBackJumpHight},
        pp::ResolvedValueField<&fields::getSmallDamageKnockBackSpeed>{fields::kSmallDamageKnockBackSpeed},
        pp::ResolvedValueField<&fields::getSmallDamageKnockBackReduceRatio>{fields::kSmallDamageKnockBackReduceRatio},
        pp::ResolvedValueField<&fields::getSmallDamageKnockBackTime>{fields::kSmallDamageKnockBackTime},
        pp::ResolvedValueField<&fields::getFirstJumpMoveSpeed>{fields::kFirstJumpMoveSpeed},
        pp::ResolvedValueField<&fields::getFirstJumpStartWaitTime>{fields::kFirstJumpStartWaitTime},
        pp::ResolvedValueField<&fields::getWaitTimeMin>{fields::kWaitTimeMin},
        pp::ResolvedValueField<&fields::getWaitTimeMax>{fields::kWaitTimeMax},
        pp::ResolvedValueField<&fields::getWaitAngleMin>{fields::kWaitAngleMin},
        pp::ResolvedValueField<&fields::getWaitAngleMax>{fields::kWaitAngleMax},
        pp::ResolvedValueField<&fields::getIsEnableVolPathFind>{fields::kIsEnableVolPathFind},
        pp::ResolvedValueField<&fields::getReturnHomeNearLength>{fields::kReturnHomeNearLength},
        pp::ResolvedValueField<&fields::getReturnHomeGiveUpXZ>{fields::kReturnHomeGiveUpXZ},
        pp::ResolvedValueField<&fields::getReturnHomeHightMax>{fields::kReturnHomeHightMax},
        pp::ResolvedValueField<&fields::getWaterWaitHight>{fields::kWaterWaitHight},
        pp::ResolvedValueField<&fields::getFindRotSpeedDegrees, &fields::getFindRotSpeedRadians>{fields::kFindRotSpeed},
        pp::ResolvedValueField<&fields::getFindRotSpeedRate>{fields::kFindRotSpeedRate},
        pp::ResolvedValueField<&fields::getWaitJumpAroundWaitBaseTime>{fields::kWaitJumpAroundWaitBaseTime},
        pp::ResolvedValueField<&fields::getWaitJumpAroundWaitAddTime>{fields::kWaitJumpAroundWaitAddTime});
}

namespace [[gnu::visibility("hidden")]] TentacleParamFields {
pp::VisitResult visitBase(TentacleParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDifficultLevel[] = "DifficultLevel";
inline constexpr char kTargetApproachRatio[] = "TargetApproachRatio";
inline constexpr char kBasicAttackNumMin[] = "BasicAttackNum_Min";
inline constexpr char kBasicAttackNumMax[] = "BasicAttackNum_Max";
inline constexpr char kBasicAttackChanceTime[] = "BasicAttackChanceTime";
inline constexpr char kJumpOutMove[] = "JumpOutMove";
inline constexpr char kDiveMove[] = "DiveMove";
inline constexpr char kDiveHeight[] = "DiveHeight";
inline constexpr char kDiveMoveAfterStump[] = "DiveMoveAfterStump";
inline constexpr char kStumpXZRange[] = "StumpXZRange";
inline constexpr char kPreStumpTime[] = "PreStumpTime";
inline constexpr char kPreStumpTimeLarge[] = "PreStumpTimeLarge";
inline constexpr char kPostStumpTime[] = "PostStumpTime";
inline constexpr char kStumpHeightOffset[] = "StumpHeightOffset";
inline constexpr char kStumpPostHeightOffset[] = "StumpPostHeightOffset";
inline constexpr char kStumpFirstRotateTime[] = "StumpFirstRotateTime";
inline constexpr char kStumpFirstRotateSpeed[] = "StumpFirstRotateSpeed";
inline constexpr char kStumpSecondRotateSpeed[] = "StumpSecondRotateSpeed";
inline constexpr char kStumpFirstApproachRate[] = "StumpFirstApproachRate";
inline constexpr char kStumpSecondApproachRate[] = "StumpSecondApproachRate";
inline constexpr char kTargetUpdateLimitAngle[] = "TargetUpdateLimitAngle";
inline constexpr char kAttentionDisableAngle[] = "AttentionDisableAngle";
inline constexpr char kOverwriteNaviPosDistPlayer[] = "Overwrite_NaviPosDistPlayer";
inline constexpr char kOverwriteNaviPosYOffset[] = "Overwrite_NaviPosYOffset";

int& getDifficultLevel(TentacleParam& owner);
float& getTargetApproachRatio(TentacleParam& owner);
int& getBasicAttackNumMin(TentacleParam& owner);
int& getBasicAttackNumMax(TentacleParam& owner);
float& getBasicAttackChanceTime(TentacleParam& owner);
pp::Curve& getJumpOutMove(TentacleParam& owner);
pp::Curve& getDiveMove(TentacleParam& owner);
float& getDiveHeight(TentacleParam& owner);
pp::Curve& getDiveMoveAfterStump(TentacleParam& owner);
float& getStumpXZRange(TentacleParam& owner);
float& getPreStumpTime(TentacleParam& owner);
float& getPreStumpTimeLarge(TentacleParam& owner);
float& getPostStumpTime(TentacleParam& owner);
pp::Curve& getStumpHeightOffset(TentacleParam& owner);
pp::Curve& getStumpPostHeightOffset(TentacleParam& owner);
float& getStumpFirstRotateTime(TentacleParam& owner);
float& getStumpFirstRotateSpeed(TentacleParam& owner);
float& getStumpSecondRotateSpeed(TentacleParam& owner);
float& getStumpFirstApproachRate(TentacleParam& owner);
float& getStumpSecondApproachRate(TentacleParam& owner);
float& getTargetUpdateLimitAngleDegrees(TentacleParam& owner);
float& getTargetUpdateLimitAngleRadians(TentacleParam& owner);
float& getAttentionDisableAngleDegrees(TentacleParam& owner);
float& getAttentionDisableAngleRadians(TentacleParam& owner);
float& getOverwriteNaviPosDistPlayer(TentacleParam& owner);
float& getOverwriteNaviPosYOffset(TentacleParam& owner);
}  // namespace TentacleParamFields

pp::VisitResult visitValues(TentacleParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = TentacleParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getDifficultLevel>{fields::kDifficultLevel},
        pp::ResolvedValueField<&fields::getTargetApproachRatio>{fields::kTargetApproachRatio},
        pp::ResolvedValueField<&fields::getBasicAttackNumMin>{fields::kBasicAttackNumMin},
        pp::ResolvedValueField<&fields::getBasicAttackNumMax>{fields::kBasicAttackNumMax},
        pp::ResolvedValueField<&fields::getBasicAttackChanceTime>{fields::kBasicAttackChanceTime},
        pp::ResolvedValueField<&fields::getJumpOutMove>{fields::kJumpOutMove},
        pp::ResolvedValueField<&fields::getDiveMove>{fields::kDiveMove},
        pp::ResolvedValueField<&fields::getDiveHeight>{fields::kDiveHeight},
        pp::ResolvedValueField<&fields::getDiveMoveAfterStump>{fields::kDiveMoveAfterStump},
        pp::ResolvedValueField<&fields::getStumpXZRange>{fields::kStumpXZRange},
        pp::ResolvedValueField<&fields::getPreStumpTime>{fields::kPreStumpTime},
        pp::ResolvedValueField<&fields::getPreStumpTimeLarge>{fields::kPreStumpTimeLarge},
        pp::ResolvedValueField<&fields::getPostStumpTime>{fields::kPostStumpTime},
        pp::ResolvedValueField<&fields::getStumpHeightOffset>{fields::kStumpHeightOffset},
        pp::ResolvedValueField<&fields::getStumpPostHeightOffset>{fields::kStumpPostHeightOffset},
        pp::ResolvedValueField<&fields::getStumpFirstRotateTime>{fields::kStumpFirstRotateTime},
        pp::ResolvedValueField<&fields::getStumpFirstRotateSpeed>{fields::kStumpFirstRotateSpeed},
        pp::ResolvedValueField<&fields::getStumpSecondRotateSpeed>{fields::kStumpSecondRotateSpeed},
        pp::ResolvedValueField<&fields::getStumpFirstApproachRate>{fields::kStumpFirstApproachRate},
        pp::ResolvedValueField<&fields::getStumpSecondApproachRate>{fields::kStumpSecondApproachRate},
        pp::ResolvedValueField<&fields::getTargetUpdateLimitAngleDegrees, &fields::getTargetUpdateLimitAngleRadians>{fields::kTargetUpdateLimitAngle},
        pp::ResolvedValueField<&fields::getAttentionDisableAngleDegrees, &fields::getAttentionDisableAngleRadians>{fields::kAttentionDisableAngle},
        pp::ResolvedValueField<&fields::getOverwriteNaviPosDistPlayer>{fields::kOverwriteNaviPosDistPlayer},
        pp::ResolvedValueField<&fields::getOverwriteNaviPosYOffset>{fields::kOverwriteNaviPosYOffset});
}

namespace [[gnu::visibility("hidden")]] WallmasterParamFields {
pp::VisitResult visitBase(WallmasterParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBeforeFallFrame[] = "BeforeFallFrame";
inline constexpr char kSmallDamageFrame[] = "SmallDamageFrame";
inline constexpr char kShadowAlphaLerpValue[] = "ShadowAlphaLerpValue";
inline constexpr char kLockOnWaitFrameFirst[] = "LockOnWaitFrameFirst";
inline constexpr char kLockOnWaitFrame[] = "LockOnWaitFrame";
inline constexpr char kAppearFadeFrame[] = "AppearFadeFrame";
inline constexpr char kRotateRate[] = "RotateRate";
inline constexpr char kMinRotateSpeed[] = "MinRotateSpeed";
inline constexpr char kDisableAttackDistanceChild[] = "DisableAttackDistanceChild";
inline constexpr char kDisableAttackDistanceAdult[] = "DisableAttackDistanceAdult";
inline constexpr char kAttackSignEffectOffset[] = "AttackSignEffectOffset";
inline constexpr char kIsEscape[] = "IsEscape";
inline constexpr char kEscapeFrame[] = "EscapeFrame";
inline constexpr char kEscapeSpeed[] = "EscapeSpeed";
inline constexpr char kNotEscapeGroundAngle[] = "NotEscapeGroundAngle";
inline constexpr char kWaitFrameAfterEvent[] = "WaitFrameAfterEvent";
inline constexpr char kFadeStartCeilingDistance[] = "FadeStartCeilingDistance";
inline constexpr char kDisappearFadeOutFrame[] = "DisappearFadeOutFrame";
inline constexpr char kDisappearMoveCurve[] = "DisappearMoveCurve";
inline constexpr char kIsEnableGrabClimbPlayer[] = "IsEnableGrabClimbPlayer";
inline constexpr char kBootEventFrame[] = "BootEventFrame";
inline constexpr char kRestraintOffsetCurve[] = "RestraintOffsetCurve";
inline constexpr char kSaddleOffsetChildCurve[] = "SaddleOffsetChildCurve";
inline constexpr char kSaddleOffsetAdultCurve[] = "SaddleOffsetAdultCurve";
inline constexpr char kRisingMoveCurve[] = "RisingMoveCurve";
inline constexpr char kRisingMoveFrame[] = "RisingMoveFrame";

float& getBeforeFallFrame(WallmasterParam& owner);
float& getSmallDamageFrame(WallmasterParam& owner);
float& getShadowAlphaLerpValue(WallmasterParam& owner);
float& getLockOnWaitFrameFirst(WallmasterParam& owner);
float& getLockOnWaitFrame(WallmasterParam& owner);
int& getAppearFadeFrame(WallmasterParam& owner);
float& getRotateRate(WallmasterParam& owner);
float& getMinRotateSpeed(WallmasterParam& owner);
float& getDisableAttackDistanceChild(WallmasterParam& owner);
float& getDisableAttackDistanceAdult(WallmasterParam& owner);
sead::Vector3f& getAttackSignEffectOffset(WallmasterParam& owner);
bool& getIsEscape(WallmasterParam& owner);
float& getEscapeFrame(WallmasterParam& owner);
float& getEscapeSpeed(WallmasterParam& owner);
float& getNotEscapeGroundAngleDegrees(WallmasterParam& owner);
float& getNotEscapeGroundAngleRadians(WallmasterParam& owner);
float& getWaitFrameAfterEvent(WallmasterParam& owner);
float& getFadeStartCeilingDistance(WallmasterParam& owner);
int& getDisappearFadeOutFrame(WallmasterParam& owner);
pp::Curve& getDisappearMoveCurve(WallmasterParam& owner);
bool& getIsEnableGrabClimbPlayer(WallmasterParam& owner);
float& getBootEventFrame(WallmasterParam& owner);
pp::Curve& getRestraintOffsetCurve(WallmasterParam& owner);
pp::Curve& getSaddleOffsetChildCurve(WallmasterParam& owner);
pp::Curve& getSaddleOffsetAdultCurve(WallmasterParam& owner);
pp::Curve& getRisingMoveCurve(WallmasterParam& owner);
float& getRisingMoveFrame(WallmasterParam& owner);
}  // namespace WallmasterParamFields

pp::VisitResult visitValues(WallmasterParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = WallmasterParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::ResolvedValueField<&fields::getBeforeFallFrame>{fields::kBeforeFallFrame},
        pp::ResolvedValueField<&fields::getSmallDamageFrame>{fields::kSmallDamageFrame},
        pp::ResolvedValueField<&fields::getShadowAlphaLerpValue>{fields::kShadowAlphaLerpValue},
        pp::ResolvedValueField<&fields::getLockOnWaitFrameFirst>{fields::kLockOnWaitFrameFirst},
        pp::ResolvedValueField<&fields::getLockOnWaitFrame>{fields::kLockOnWaitFrame},
        pp::ResolvedValueField<&fields::getAppearFadeFrame>{fields::kAppearFadeFrame},
        pp::ResolvedValueField<&fields::getRotateRate>{fields::kRotateRate},
        pp::ResolvedValueField<&fields::getMinRotateSpeed>{fields::kMinRotateSpeed},
        pp::ResolvedValueField<&fields::getDisableAttackDistanceChild>{fields::kDisableAttackDistanceChild},
        pp::ResolvedValueField<&fields::getDisableAttackDistanceAdult>{fields::kDisableAttackDistanceAdult},
        pp::ResolvedValueField<&fields::getAttackSignEffectOffset>{fields::kAttackSignEffectOffset},
        pp::ResolvedValueField<&fields::getIsEscape>{fields::kIsEscape},
        pp::ResolvedValueField<&fields::getEscapeFrame>{fields::kEscapeFrame},
        pp::ResolvedValueField<&fields::getEscapeSpeed>{fields::kEscapeSpeed},
        pp::ResolvedValueField<&fields::getNotEscapeGroundAngleDegrees, &fields::getNotEscapeGroundAngleRadians>{fields::kNotEscapeGroundAngle},
        pp::ResolvedValueField<&fields::getWaitFrameAfterEvent>{fields::kWaitFrameAfterEvent},
        pp::ResolvedValueField<&fields::getFadeStartCeilingDistance>{fields::kFadeStartCeilingDistance},
        pp::ResolvedValueField<&fields::getDisappearFadeOutFrame>{fields::kDisappearFadeOutFrame},
        pp::ResolvedValueField<&fields::getDisappearMoveCurve>{fields::kDisappearMoveCurve},
        pp::ResolvedValueField<&fields::getIsEnableGrabClimbPlayer>{fields::kIsEnableGrabClimbPlayer},
        pp::ResolvedValueField<&fields::getBootEventFrame>{fields::kBootEventFrame},
        pp::ResolvedValueField<&fields::getRestraintOffsetCurve>{fields::kRestraintOffsetCurve},
        pp::ResolvedValueField<&fields::getSaddleOffsetChildCurve>{fields::kSaddleOffsetChildCurve},
        pp::ResolvedValueField<&fields::getSaddleOffsetAdultCurve>{fields::kSaddleOffsetAdultCurve},
        pp::ResolvedValueField<&fields::getRisingMoveCurve>{fields::kRisingMoveCurve},
        pp::ResolvedValueField<&fields::getRisingMoveFrame>{fields::kRisingMoveFrame});
}

}  // namespace game::enemy
