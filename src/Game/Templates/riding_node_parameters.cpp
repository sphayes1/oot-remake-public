#include "game/ai/gameRidingNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char AreaThreshold[] = "AreaThreshold";
inline constexpr char AutoStopAndTurnMode[] = "AutoStopAndTurnMode";
inline constexpr char CalmDownInput[] = "CalmDownInput";
inline constexpr char CanUseHorseGearInput[] = "CanUseHorseGearInput";
inline constexpr char CanUseRiderGearInput[] = "CanUseRiderGearInput";
inline constexpr char ChaseTargetSlot[] = "ChaseTargetSlot";
inline constexpr char CheckEnableAccess[] = "CheckEnableAccess";
inline constexpr char CheckRidableRider[] = "CheckRidableRider";
inline constexpr char ContainEscapeDistance[] = "ContainEscapeDistance";
inline constexpr char CurrentDistance[] = "CurrentDistance";
inline constexpr char DelayFrames[] = "DelayFrames";
inline constexpr char DesiredDistance[] = "DesiredDistance";
inline constexpr char DesiredGear[] = "DesiredGear";
inline constexpr char DesiredHeight[] = "DesiredHeight";
inline constexpr char DesiredVelocity[] = "DesiredVelocity";
inline constexpr char Destination[] = "Destination";
inline constexpr char DistanceFactorAtGearDown[] = "DistanceFactorAtGearDown";
inline constexpr char EdgeAdosorptionDis[] = "EdgeAdosorptionDis";
inline constexpr char ExecuteActionVerb[] = "ExecuteActionVerb";
inline constexpr char FinishAngleRange[] = "FinishAngleRange";
inline constexpr char ForwardInput[] = "ForwardInput";
inline constexpr char ForwardOffset[] = "ForwardOffset";
inline constexpr char Gear0Level[] = "Gear0Level";
inline constexpr char Gear1DistanceToTarget[] = "Gear1DistanceToTarget";
inline constexpr char Gear1Level[] = "Gear1Level";
inline constexpr char Gear2DistanceToTarget[] = "Gear2DistanceToTarget";
inline constexpr char Gear2Level[] = "Gear2Level";
inline constexpr char Gear3DistanceToTarget[] = "Gear3DistanceToTarget";
inline constexpr char Gear3Level[] = "Gear3Level";
inline constexpr char Gear4Level[] = "Gear4Level";
inline constexpr char GoalDistanceTolerance[] = "GoalDistanceTolerance";
inline constexpr char HasSeenPlayerCarryBox[] = "HasSeenPlayerCarryBox";
inline constexpr char HasToDecelerateNearGoal[] = "HasToDecelerateNearGoal";
inline constexpr char IsAutoGearDownEnabled[] = "IsAutoGearDownEnabled";
inline constexpr char IsCalcXZ[] = "IsCalcXZ";
inline constexpr char IsCheckRiderType[] = "IsCheckRiderType";
inline constexpr char IsCheckSwitchingInGetSwitchableGear[] = "IsCheckSwitchingInGetSwitchableGear";
inline constexpr char IsClearTargetOnFinish[] = "IsClearTargetOnFinish";
inline constexpr char IsCutGrass[] = "IsCutGrass";
inline constexpr char IsDamageRotating[] = "IsDamageRotating";
inline constexpr char IsDisableAvoidance[] = "IsDisableAvoidance";
inline constexpr char IsEmitTerrorWhenEscape[] = "IsEmitTerrorWhenEscape";
inline constexpr char IsEnableGearDown[] = "IsEnableGearDown";
inline constexpr char IsEnableNavMeshCharacterOffset[] = "IsEnableNavMeshCharacterOffset";
inline constexpr char IsEnableStopAndTurnMode[] = "IsEnableStopAndTurnMode";
inline constexpr char IsFailed[] = "IsFailed";
inline constexpr char IsFinded[] = "IsFinded";
inline constexpr char IsFoodValid[] = "IsFoodValid";
inline constexpr char IsKeepGearLimit[] = "IsKeepGearLimit";
inline constexpr char IsKeepGearLimitByHorsePower[] = "IsKeepGearLimitByHorsePower";
inline constexpr char IsPrioritizeTargetFront[] = "IsPrioritizeTargetFront";
inline constexpr char IsRequestPath[] = "IsRequestPath";
inline constexpr char IsRidden[] = "IsRidden";
inline constexpr char IsTargetPosEqualToLeaderPos[] = "IsTargetPosEqualToLeaderPos";
inline constexpr char IsUseBeforeAction[] = "IsUseBeforeAction";
inline constexpr char IsValidCalmDownInput[] = "IsValidCalmDownInput";
inline constexpr char IsValidChaseTargetSlot[] = "IsValidChaseTargetSlot";
inline constexpr char IsValidDesiredDistance[] = "IsValidDesiredDistance";
inline constexpr char IsValidDesiredGear[] = "IsValidDesiredGear";
inline constexpr char IsValidDesiredHeight[] = "IsValidDesiredHeight";
inline constexpr char IsValidForwardInput[] = "IsValidForwardInput";
inline constexpr char IsValidMoveShiftInput[] = "IsValidMoveShiftInput";
inline constexpr char IsValidSteeringInput[] = "IsValidSteeringInput";
inline constexpr char IsValidTargetPos[] = "IsValidTargetPos";
inline constexpr char IsValidTargetRail[] = "IsValidTargetRail";
inline constexpr char IsWaitAsyncQuery[] = "IsWaitAsyncQuery";
inline constexpr char Length[] = "Length";
inline constexpr char MaxStickXForEat[] = "MaxStickXForEat";
inline constexpr char MaxStickYForEat[] = "MaxStickYForEat";
inline constexpr char MaxUseGear[] = "MaxUseGear";
inline constexpr char MinGearAtAutoGearDown[] = "MinGearAtAutoGearDown";
inline constexpr char MinGearAtGearDown[] = "MinGearAtGearDown";
inline constexpr char MinUseGear[] = "MinUseGear";
inline constexpr char MoveShiftInput[] = "MoveShiftInput";
inline constexpr char MoveShiftLevel[] = "MoveShiftLevel";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MovementActionVerb[] = "MovementActionVerb";
inline constexpr char NavMeshCharLocalSteeringScale[] = "NavMeshCharLocalSteeringScale";
inline constexpr char NavMeshCharacterRadiusScale[] = "NavMeshCharacterRadiusScale";
inline constexpr char NoiseCourbette[] = "NoiseCourbette";
inline constexpr char NoiseDamage[] = "NoiseDamage";
inline constexpr char NoiseGear1[] = "NoiseGear1";
inline constexpr char NoiseGear2[] = "NoiseGear2";
inline constexpr char NoiseGear3[] = "NoiseGear3";
inline constexpr char NoiseGear4[] = "NoiseGear4";
inline constexpr char NoiseMoveBack[] = "NoiseMoveBack";
inline constexpr char NoiseMoveShift[] = "NoiseMoveShift";
inline constexpr char NoiseWait[] = "NoiseWait";
inline constexpr char Offset[] = "Offset";
inline constexpr char OffsetDistanceSec[] = "OffsetDistanceSec";
inline constexpr char Radius[] = "Radius";
inline constexpr char ReactionEndPos[] = "ReactionEndPos";
inline constexpr char ReactionHorizontalRotateSpeed[] = "ReactionHorizontalRotateSpeed";
inline constexpr char ResolvePenetrationRadiusScale[] = "ResolvePenetrationRadiusScale";
inline constexpr char ResolvePenetrationSearchRadius[] = "ResolvePenetrationSearchRadius";
inline constexpr char ResultPolicy[] = "ResultPolicy";
inline constexpr char RidableIsAllSeat[] = "RidableIsAllSeat";
inline constexpr char RidableSeatIndex[] = "RidableSeatIndex";
inline constexpr char RiderType[] = "RiderType";
inline constexpr char RotAnglePerFrame[] = "RotAnglePerFrame";
inline constexpr char SearchRadius[] = "SearchRadius";
inline constexpr char SelfPositionOffsetLocal[] = "SelfPositionOffsetLocal";
inline constexpr char SetEndIfCurrentFaceIsSafe[] = "SetEndIfCurrentFaceIsSafe";
inline constexpr char ShouldEscapeDistance[] = "ShouldEscapeDistance";
inline constexpr char ShouldEscapeDistanceRand[] = "ShouldEscapeDistanceRand";
inline constexpr char SideOffset[] = "SideOffset";
inline constexpr char SlopeRotateAngularVel[] = "SlopeRotateAngularVel";
inline constexpr char SteeringInput[] = "SteeringInput";
inline constexpr char Target[] = "Target";
inline constexpr char TargetDirToStickX[] = "TargetDirToStickX";
inline constexpr char TargetDistOffset[] = "TargetDistOffset";
inline constexpr char TargetDistToStickY[] = "TargetDistToStickY";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TargetSpeed[] = "TargetSpeed";
inline constexpr char UseGear[] = "UseGear";
inline constexpr char UseGearBeforeGearDown[] = "UseGearBeforeGearDown";
inline constexpr char UseGearType[] = "UseGearType";
inline constexpr char UseNavMeshCharacterAvoidance[] = "UseNavMeshCharacterAvoidance";
inline constexpr char UsePathFinding[] = "UsePathFinding";
inline constexpr char UsePerceptionAvoidance[] = "UsePerceptionAvoidance";
inline constexpr char UseTargetDistance[] = "UseTargetDistance";
inline constexpr char UseTargetPos[] = "UseTargetPos";
inline constexpr char Variation[] = "Variation";
inline constexpr char VelocityOffsetSec[] = "VelocityOffsetSec";
inline constexpr char WaitDistanceIncreaseDistance[] = "WaitDistanceIncreaseDistance";
inline constexpr char WaitDistanceIncreasePerFrame[] = "WaitDistanceIncreasePerFrame";
inline constexpr char WaitDistanceToTarget[] = "WaitDistanceToTarget";
inline constexpr char WaitUntilPathSucceed[] = "WaitUntilPathSucceed";
inline constexpr char WalkRange[] = "WalkRange";
inline constexpr char WindSpeedGear1[] = "WindSpeedGear1";
inline constexpr char WindSpeedGear2[] = "WindSpeedGear2";
inline constexpr char WindSpeedGear3[] = "WindSpeedGear3";
inline constexpr char WindSpeedGear4[] = "WindSpeedGear4";
}  // namespace parameterKeys

void QueryRidableIsRidden::bindParameters() {
    bindBoolInput(parameterKeys::RidableIsAllSeat, mRidableIsAllSeat);
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
    bindBoolInput(parameterKeys::CheckEnableAccess, mCheckEnableAccess);
    bindBoolInput(parameterKeys::CheckRidableRider, mCheckRidableRider);
    bindBoolInput(parameterKeys::IsCheckRiderType, mIsCheckRiderType);
    bindIntInput(parameterKeys::RiderType, mRiderType);
    bindBoolOutput(parameterKeys::IsRidden, mIsRidden);
}

void QuadrupedCommon_MoveToModule::bindParameters() {
    bindBoolSetting(parameterKeys::IsRequestPath, mIsRequestPath);
    bindBoolSetting(parameterKeys::IsWaitAsyncQuery, mIsWaitAsyncQuery);
    bindIntSetting(parameterKeys::MinUseGear, mMinUseGear);
    bindIntSetting(parameterKeys::MaxUseGear, mMaxUseGear);
    bindIntSetting(parameterKeys::UseGearType, mUseGearType);
    bindIntSetting(parameterKeys::AutoStopAndTurnMode, mAutoStopAndTurnMode);
    bindIntSetting(parameterKeys::MinGearAtAutoGearDown, mMinGearAtAutoGearDown);
    bindFloatSetting(parameterKeys::GoalDistanceTolerance, mGoalDistanceTolerance);
    bindBoolSetting(parameterKeys::CanUseRiderGearInput, mCanUseRiderGearInput);
    bindBoolSetting(parameterKeys::IsAutoGearDownEnabled, mIsAutoGearDownEnabled);
    bindBoolSetting(parameterKeys::HasToDecelerateNearGoal, mHasToDecelerateNearGoal);
    bindBoolSetting(parameterKeys::WaitUntilPathSucceed, mWaitUntilPathSucceed);
    bindBoolSetting(parameterKeys::IsKeepGearLimit, mIsKeepGearLimit);
    bindBoolSetting(parameterKeys::IsCheckSwitchingInGetSwitchableGear, mIsCheckSwitchingInGetSwitchableGear);
    bindVectorInput(parameterKeys::Destination, mDestination);
    bindBoolInput(parameterKeys::IsDisableAvoidance, mIsDisableAvoidance);
}

void ExecuteBSAInvokeActionVerbForQuadrupedRunWithPath::bindParameters() {
    bindIntSetting(parameterKeys::ResultPolicy, mResultPolicy);
    bindIntSetting(parameterKeys::ActionSlot, mActionSlot);
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
    bindStringInput(parameterKeys::Variation, mVariation);
    bindIntInput(parameterKeys::UseGearType, mUseGearType);
    bindIntInput(parameterKeys::UseGear, mUseGear);
    bindBoolInput(parameterKeys::IsEnableGearDown, mIsEnableGearDown);
    bindIntInput(parameterKeys::MinGearAtGearDown, mMinGearAtGearDown);
    bindBoolInput(parameterKeys::IsEnableStopAndTurnMode, mIsEnableStopAndTurnMode);
    bindBoolInput(parameterKeys::IsDisableAvoidance, mIsDisableAvoidance);
}

void QueryRidableGetRiderInput::bindParameters() {
    bindIntInput(parameterKeys::RidableSeatIndex, mRidableSeatIndex);
    bindBoolOutput(parameterKeys::IsValidForwardInput, mIsValidForwardInput);
    bindFloatOutput(parameterKeys::ForwardInput, mForwardInput);
    bindBoolOutput(parameterKeys::IsValidSteeringInput, mIsValidSteeringInput);
    bindFloatOutput(parameterKeys::SteeringInput, mSteeringInput);
    bindBoolOutput(parameterKeys::IsValidTargetPos, mIsValidTargetPos);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsValidDesiredGear, mIsValidDesiredGear);
    bindIntOutput(parameterKeys::DesiredGear, mDesiredGear);
    bindBoolOutput(parameterKeys::IsValidChaseTargetSlot, mIsValidChaseTargetSlot);
    bindIntOutput(parameterKeys::ChaseTargetSlot, mChaseTargetSlot);
    bindBoolOutput(parameterKeys::IsValidDesiredDistance, mIsValidDesiredDistance);
    bindFloatOutput(parameterKeys::DesiredDistance, mDesiredDistance);
    bindBoolOutput(parameterKeys::IsValidDesiredHeight, mIsValidDesiredHeight);
    bindFloatOutput(parameterKeys::DesiredHeight, mDesiredHeight);
    bindBoolOutput(parameterKeys::IsValidCalmDownInput, mIsValidCalmDownInput);
    bindFloatOutput(parameterKeys::CalmDownInput, mCalmDownInput);
    bindBoolOutput(parameterKeys::IsValidTargetRail, mIsValidTargetRail);
    bindBoolOutput(parameterKeys::IsValidMoveShiftInput, mIsValidMoveShiftInput);
    bindVectorOutput(parameterKeys::MoveShiftInput, mMoveShiftInput);
}

void QueryQuadrupedCalcFollowTargetPos::bindParameters() {
    bindFloatSetting(parameterKeys::SideOffset, mSideOffset);
    bindFloatSetting(parameterKeys::ForwardOffset, mForwardOffset);
    bindBoolSetting(parameterKeys::IsTargetPosEqualToLeaderPos, mIsTargetPosEqualToLeaderPos);
    bindBoolSetting(parameterKeys::IsPrioritizeTargetFront, mIsPrioritizeTargetFront);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindVectorInput(parameterKeys::SelfPositionOffsetLocal, mSelfPositionOffsetLocal);
    bindFloatInput(parameterKeys::VelocityOffsetSec, mVelocityOffsetSec);
    bindVectorOutput(parameterKeys::UseTargetPos, mUseTargetPos);
    bindFloatOutput(parameterKeys::UseTargetDistance, mUseTargetDistance);
    bindFloatOutput(parameterKeys::TargetSpeed, mTargetSpeed);
}

void ExecuteQuadrupedUpdateWindAgainst::bindParameters() {
    bindFloatSetting(parameterKeys::Length, mLength);
    bindFloatSetting(parameterKeys::Radius, mRadius);
    bindVectorSetting(parameterKeys::Offset, mOffset);
    bindFloatSetting(parameterKeys::WindSpeedGear1, mWindSpeedGear1);
    bindFloatSetting(parameterKeys::WindSpeedGear2, mWindSpeedGear2);
    bindFloatSetting(parameterKeys::WindSpeedGear3, mWindSpeedGear3);
    bindFloatSetting(parameterKeys::WindSpeedGear4, mWindSpeedGear4);
}

void QueryHorseCalcUseGearForFollow::bindParameters() {
    bindFloatSetting(parameterKeys::WaitDistanceToTarget, mWaitDistanceToTarget);
    bindFloatSetting(parameterKeys::Gear1DistanceToTarget, mGear1DistanceToTarget);
    bindFloatSetting(parameterKeys::Gear2DistanceToTarget, mGear2DistanceToTarget);
    bindFloatSetting(parameterKeys::Gear3DistanceToTarget, mGear3DistanceToTarget);
    bindFloatSetting(parameterKeys::DistanceFactorAtGearDown, mDistanceFactorAtGearDown);
    bindFloatSetting(parameterKeys::WaitDistanceIncreaseDistance, mWaitDistanceIncreaseDistance);
    bindFloatSetting(parameterKeys::WaitDistanceIncreasePerFrame, mWaitDistanceIncreasePerFrame);
    bindIntSetting(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolSetting(parameterKeys::IsTargetPosEqualToLeaderPos, mIsTargetPosEqualToLeaderPos);
    bindBoolSetting(parameterKeys::CanUseHorseGearInput, mCanUseHorseGearInput);
    bindBoolSetting(parameterKeys::IsAutoGearDownEnabled, mIsAutoGearDownEnabled);
    bindBoolSetting(parameterKeys::IsKeepGearLimitByHorsePower, mIsKeepGearLimitByHorsePower);
    bindFloatInput(parameterKeys::CurrentDistance, mCurrentDistance);
    bindFloatInput(parameterKeys::TargetSpeed, mTargetSpeed);
    bindIntOutput(parameterKeys::UseGear, mUseGear);
    bindIntOutput(parameterKeys::UseGearBeforeGearDown, mUseGearBeforeGearDown);
}

void KokkoRunandwalkmovetotargetModule::bindParameters() {
    bindFloatInput(parameterKeys::WalkRange, mWalkRange);
    bindFloatInput(parameterKeys::Target, mTarget);
    bindBoolInput(parameterKeys::UsePathFinding, mUsePathFinding);
    bindBoolInput(parameterKeys::UsePerceptionAvoidance, mUsePerceptionAvoidance);
    bindBoolInput(parameterKeys::UseNavMeshCharacterAvoidance, mUseNavMeshCharacterAvoidance);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::DesiredVelocity, mDesiredVelocity);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void ExecuteHorseFindSafePos::bindParameters() {
    bindFloatSetting(parameterKeys::SearchRadius, mSearchRadius);
    bindFloatSetting(parameterKeys::AreaThreshold, mAreaThreshold);
    bindFloatSetting(parameterKeys::ResolvePenetrationRadiusScale, mResolvePenetrationRadiusScale);
    bindFloatSetting(parameterKeys::ResolvePenetrationSearchRadius, mResolvePenetrationSearchRadius);
    bindBoolSetting(parameterKeys::SetEndIfCurrentFaceIsSafe, mSetEndIfCurrentFaceIsSafe);
    bindVectorOutput(parameterKeys::Destination, mDestination);
    bindBoolOutput(parameterKeys::IsFinded, mIsFinded);
    bindBoolOutput(parameterKeys::IsFailed, mIsFailed);
}

void ExecuteHorseEmitTerror::bindParameters() {
    bindIntSetting(parameterKeys::Gear0Level, mGear0Level);
    bindIntSetting(parameterKeys::Gear1Level, mGear1Level);
    bindIntSetting(parameterKeys::Gear2Level, mGear2Level);
    bindIntSetting(parameterKeys::Gear3Level, mGear3Level);
    bindIntSetting(parameterKeys::Gear4Level, mGear4Level);
    bindIntSetting(parameterKeys::MoveShiftLevel, mMoveShiftLevel);
    bindFloatSetting(parameterKeys::OffsetDistanceSec, mOffsetDistanceSec);
    bindFloatSetting(parameterKeys::Radius, mRadius);
}

void ExecuteFakeCuccoMove::bindParameters() {
    bindBoolSetting(parameterKeys::IsCalcXZ, mIsCalcXZ);
    bindFloatSetting(parameterKeys::SlopeRotateAngularVel, mSlopeRotateAngularVel);
    bindFloatSetting(parameterKeys::EdgeAdosorptionDis, mEdgeAdosorptionDis);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatInput(parameterKeys::ReactionHorizontalRotateSpeed, mReactionHorizontalRotateSpeed);
    bindBoolInput(parameterKeys::IsDamageRotating, mIsDamageRotating);
    bindVectorInput(parameterKeys::ReactionEndPos, mReactionEndPos);
}

void ExecuteHorseEatAction::bindParameters() {
    bindFloatSetting(parameterKeys::TargetDirToStickX, mTargetDirToStickX);
    bindFloatSetting(parameterKeys::TargetDistOffset, mTargetDistOffset);
    bindFloatSetting(parameterKeys::TargetDistToStickY, mTargetDistToStickY);
    bindFloatSetting(parameterKeys::MaxStickXForEat, mMaxStickXForEat);
    bindFloatSetting(parameterKeys::MaxStickYForEat, mMaxStickYForEat);
    bindFloatSetting(parameterKeys::DelayFrames, mDelayFrames);
    bindBoolInput(parameterKeys::HasSeenPlayerCarryBox, mHasSeenPlayerCarryBox);
    bindBoolInput(parameterKeys::IsFoodValid, mIsFoodValid);
}

void ExecuteHorseEmitNoise::bindParameters() {
    bindFloatSetting(parameterKeys::NoiseWait, mNoiseWait);
    bindFloatSetting(parameterKeys::NoiseCourbette, mNoiseCourbette);
    bindFloatSetting(parameterKeys::NoiseDamage, mNoiseDamage);
    bindFloatSetting(parameterKeys::NoiseMoveShift, mNoiseMoveShift);
    bindFloatSetting(parameterKeys::NoiseMoveBack, mNoiseMoveBack);
    bindFloatSetting(parameterKeys::NoiseGear1, mNoiseGear1);
    bindFloatSetting(parameterKeys::NoiseGear2, mNoiseGear2);
    bindFloatSetting(parameterKeys::NoiseGear3, mNoiseGear3);
    bindFloatSetting(parameterKeys::NoiseGear4, mNoiseGear4);
}

void ExecuteQuadrupedMoveToStraight::bindParameters() {
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
    bindStringInput(parameterKeys::Variation, mVariation);
    bindIntInput(parameterKeys::UseGearType, mUseGearType);
    bindIntInput(parameterKeys::MinUseGear, mMinUseGear);
    bindIntInput(parameterKeys::MaxUseGear, mMaxUseGear);
    bindIntInput(parameterKeys::MinGearAtAutoGearDown, mMinGearAtAutoGearDown);
    bindFloatInput(parameterKeys::GoalDistanceTolerance, mGoalDistanceTolerance);
    bindBoolInput(parameterKeys::CanUseRiderGearInput, mCanUseRiderGearInput);
    bindBoolInput(parameterKeys::HasToDecelerateNearGoal, mHasToDecelerateNearGoal);
    bindVectorInput(parameterKeys::Destination, mDestination);
    bindBoolInput(parameterKeys::IsAutoGearDownEnabled, mIsAutoGearDownEnabled);
    bindFloatInput(parameterKeys::RotAnglePerFrame, mRotAnglePerFrame);
}

void ExecuteQuadrupedMoveToTarget::bindParameters() {
    bindBoolSetting(parameterKeys::IsWaitAsyncQuery, mIsWaitAsyncQuery);
    bindIntInput(parameterKeys::MovementActionVerb, mMovementActionVerb);
    bindBoolInput(parameterKeys::IsRequestPath, mIsRequestPath);
    bindIntInput(parameterKeys::MinUseGear, mMinUseGear);
    bindIntInput(parameterKeys::MaxUseGear, mMaxUseGear);
    bindIntInput(parameterKeys::UseGearType, mUseGearType);
    bindIntInput(parameterKeys::MinGearAtAutoGearDown, mMinGearAtAutoGearDown);
    bindFloatInput(parameterKeys::GoalDistanceTolerance, mGoalDistanceTolerance);
    bindBoolInput(parameterKeys::CanUseRiderGearInput, mCanUseRiderGearInput);
    bindBoolInput(parameterKeys::IsAutoGearDownEnabled, mIsAutoGearDownEnabled);
    bindBoolInput(parameterKeys::HasToDecelerateNearGoal, mHasToDecelerateNearGoal);
    bindBoolInput(parameterKeys::WaitUntilPathSucceed, mWaitUntilPathSucceed);
    bindVectorInput(parameterKeys::Destination, mDestination);
    bindBoolInput(parameterKeys::IsKeepGearLimit, mIsKeepGearLimit);
    bindIntOutput(parameterKeys::ExecuteActionVerb, mExecuteActionVerb);
    bindIntOutput(parameterKeys::UseGear, mUseGear);
}

void QuadrupedCommon_EscapeActionseqModule::bindParameters() {
    bindBoolSetting(parameterKeys::IsUseBeforeAction, mIsUseBeforeAction);
    bindFloatSetting(parameterKeys::ShouldEscapeDistance, mShouldEscapeDistance);
    bindFloatSetting(parameterKeys::ShouldEscapeDistanceRand, mShouldEscapeDistanceRand);
    bindFloatSetting(parameterKeys::ContainEscapeDistance, mContainEscapeDistance);
    bindIntSetting(parameterKeys::MinUseGear, mMinUseGear);
    bindIntSetting(parameterKeys::MaxUseGear, mMaxUseGear);
    bindFloatSetting(parameterKeys::FinishAngleRange, mFinishAngleRange);
    bindBoolSetting(parameterKeys::IsClearTargetOnFinish, mIsClearTargetOnFinish);
    bindBoolSetting(parameterKeys::IsCutGrass, mIsCutGrass);
    bindFloatSetting(parameterKeys::NavMeshCharacterRadiusScale, mNavMeshCharacterRadiusScale);
    bindFloatSetting(parameterKeys::NavMeshCharLocalSteeringScale, mNavMeshCharLocalSteeringScale);
    bindBoolSetting(parameterKeys::IsEnableNavMeshCharacterOffset, mIsEnableNavMeshCharacterOffset);
    bindBoolSetting(parameterKeys::IsEmitTerrorWhenEscape, mIsEmitTerrorWhenEscape);
    bindIntSetting(parameterKeys::AutoStopAndTurnMode, mAutoStopAndTurnMode);
}

}  // namespace game::ai
