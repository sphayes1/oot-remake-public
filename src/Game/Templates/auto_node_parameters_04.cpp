#include "game/ai/gameAutoNodeParameters04.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVerbStatus[] = "ActionVerbStatus";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AttackerPos[] = "AttackerPos";
inline constexpr char BoneIndex[] = "BoneIndex";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainVerb[] = "BrainVerb";
inline constexpr char BrainVerbStatus[] = "BrainVerbStatus";
inline constexpr char CalcRateRange[] = "CalcRateRange";
inline constexpr char ChoiceNo[] = "ChoiceNo";
inline constexpr char ChoiceNum[] = "ChoiceNum";
inline constexpr char CurrentGear[] = "CurrentGear";
inline constexpr char CurrentGearType[] = "CurrentGearType";
inline constexpr char DIrZ[] = "DIrZ";
inline constexpr char DeathReason[] = "DeathReason";
inline constexpr char DeltaPos[] = "DeltaPos";
inline constexpr char DeltaRot[] = "DeltaRot";
inline constexpr char DesiredCenterDir[] = "DesiredCenterDir";
inline constexpr char DirRandomRatio[] = "DirRandomRatio";
inline constexpr char DirRangeDeg[] = "DirRangeDeg";
inline constexpr char F32[] = "F32";
inline constexpr char FallResponseTime[] = "FallResponseTime";
inline constexpr char FalseResult[] = "FalseResult";
inline constexpr char ForwardDirDistCoefficient[] = "ForwardDirDistCoefficient";
inline constexpr char ForwardSpeedRate[] = "ForwardSpeedRate";
inline constexpr char FromVec3f[] = "FromVec3f";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char Input[] = "Input";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsAttackedFromOnlyUnTargetAffiliation[] = "IsAttackedFromOnlyUnTargetAffiliation";
inline constexpr char IsChild[] = "IsChild";
inline constexpr char IsDead[] = "IsDead";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsFound[] = "IsFound";
inline constexpr char IsNewBrainVerbThisFrame[] = "IsNewBrainVerbThisFrame";
inline constexpr char IsReset[] = "IsReset";
inline constexpr char IsRiding[] = "IsRiding";
inline constexpr char IsTransMeterPerSec[] = "IsTransMeterPerSec";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidRail[] = "IsValidRail";
inline constexpr char IsValidRailNoError[] = "IsValidRailNoError";
inline constexpr char Key[] = "Key";
inline constexpr char LastAngularVelocity[] = "LastAngularVelocity";
inline constexpr char LastLinearVelocity[] = "LastLinearVelocity";
inline constexpr char LastPosition[] = "LastPosition";
inline constexpr char LastRailPointIndex[] = "LastRailPointIndex";
inline constexpr char LastRotation[] = "LastRotation";
inline constexpr char Layer[] = "Layer";
inline constexpr char LengthBreak[] = "LengthBreak";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char Max[] = "Max";
inline constexpr char Now[] = "Now";
inline constexpr char Num[] = "Num";
inline constexpr char OtherSurfacePos[] = "OtherSurfacePos";
inline constexpr char Output[] = "Output";
inline constexpr char Partial[] = "Partial";
inline constexpr char PartialName[] = "PartialName";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char PouchCategory[] = "PouchCategory";
inline constexpr char RadiusLimit[] = "RadiusLimit";
inline constexpr char RailIndex[] = "RailIndex";
inline constexpr char Rate[] = "Rate";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char RayDistance[] = "RayDistance";
inline constexpr char RejectDistRatio[] = "RejectDistRatio";
inline constexpr char RemainingPercent[] = "RemainingPercent";
inline constexpr char Result[] = "Result";
inline constexpr char ResultPolicy[] = "ResultPolicy";
inline constexpr char RidingMode[] = "RidingMode";
inline constexpr char RidingTargetType[] = "RidingTargetType";
inline constexpr char RotLimit[] = "RotLimit";
inline constexpr char SearchRadius[] = "SearchRadius";
inline constexpr char SideSpeedRate[] = "SideSpeedRate";
inline constexpr char Slot[] = "Slot";
inline constexpr char SlotIdx[] = "SlotIdx";
inline constexpr char Speed[] = "Speed";
inline constexpr char StackTriggerResult[] = "StackTriggerResult";
inline constexpr char SubDeathReason[] = "SubDeathReason";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char ToVec3f[] = "ToVec3f";
inline constexpr char TrueResult[] = "TrueResult";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char isValid[] = "isValid";
}  // namespace parameterKeys

void SelectorStackNode::bindParameters() {
    bindIntSetting(parameterKeys::StackTriggerResult, mStackTriggerResult);
    bindIntSetting(parameterKeys::ResultPolicy, mResultPolicy);
}

void ExecuteGenericBoolForceResult::bindParameters() {
    bindIntSetting(parameterKeys::TrueResult, mTrueResult);
    bindIntSetting(parameterKeys::FalseResult, mFalseResult);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void QueryGetDamagePos::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindBoolOutput(parameterKeys::isValid, misValid);
}

void QueryDamageCalculatorIsAttackedFromOnlyUnTargetAffiliation::bindParameters() {
    bindBoolOutput(parameterKeys::IsAttackedFromOnlyUnTargetAffiliation, mIsAttackedFromOnlyUnTargetAffiliation);
    bindVectorOutput(parameterKeys::AttackerPos, mAttackerPos);
}

void QueryPhysicsIsAnyHitSensorCheckLayer::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::OtherSurfacePos, mOtherSurfacePos);
    bindIntInput(parameterKeys::Layer, mLayer);
}

void QueryNpcCheckPlayerNearDoor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryAIScheduleGetGatherLookTargetPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryCameraGetGameCameraWorldPosition::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::DIrZ, mDIrZ);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryAIScheduleGetRailTraceTargetPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValidRail, mIsValidRail);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryPhysicsGetActorVelocity::bindParameters() {
    bindVectorOutput(parameterKeys::AngularVelocity, mAngularVelocity);
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
}

void QueryGetGetDemoItemOffsetPos::bindParameters() {
    bindBoolInput(parameterKeys::IsChild, mIsChild);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryASCalcAnimeDrivenDeltaPosAndRot::bindParameters() {
    bindIntInput(parameterKeys::SlotIdx, mSlotIdx);
    bindStringInput(parameterKeys::PartialName, mPartialName);
    bindBoolInput(parameterKeys::IsTransMeterPerSec, mIsTransMeterPerSec);
    bindVectorOutput(parameterKeys::DeltaPos, mDeltaPos);
    bindVectorOutput(parameterKeys::DeltaRot, mDeltaRot);
}

void QueryRiderGetRidingTargetInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsRiding, mIsRiding);
    bindIntOutput(parameterKeys::RidingTargetType, mRidingTargetType);
    bindIntOutput(parameterKeys::RidingMode, mRidingMode);
    bindVectorOutput(parameterKeys::LastLinearVelocity, mLastLinearVelocity);
    bindVectorOutput(parameterKeys::LastAngularVelocity, mLastAngularVelocity);
    bindVectorOutput(parameterKeys::LastPosition, mLastPosition);
    bindVectorOutput(parameterKeys::LastRotation, mLastRotation);
}

void QueryXYZVectorToXZVector::bindParameters() {
    bindVectorInput(parameterKeys::Input, mInput);
    bindVectorOutput(parameterKeys::Output, mOutput);
}

void QueryBSAGetActionVerb::bindParameters() {
    bindIntInput(parameterKeys::ActionSlot, mActionSlot);
    bindIntOutput(parameterKeys::ActionVerb, mActionVerb);
}

void QueryASCheckEnableAndSearchPartialSlot::bindParameters() {
    bindStringInput(parameterKeys::PartialName, mPartialName);
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
    bindIntOutput(parameterKeys::Slot, mSlot);
}

void QueryASSearchPartialSlot::bindParameters() {
    bindStringInput(parameterKeys::Partial, mPartial);
    bindIntOutput(parameterKeys::Slot, mSlot);
}

void QueryBSAGetActionVerbStatus::bindParameters() {
    bindIntInput(parameterKeys::ActionSlot, mActionSlot);
    bindIntOutput(parameterKeys::ActionVerb, mActionVerb);
    bindIntOutput(parameterKeys::ActionVerbStatus, mActionVerbStatus);
}

void QueryModelSearchBoneIndex::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindIntOutput(parameterKeys::BoneIndex, mBoneIndex);
}

void QueryBSAGetBrainVerb::bindParameters() {
    bindIntOutput(parameterKeys::BrainVerb, mBrainVerb);
    bindBoolOutput(parameterKeys::IsNewBrainVerbThisFrame, mIsNewBrainVerbThisFrame);
    bindIntOutput(parameterKeys::BrainVerbStatus, mBrainVerbStatus);
}

void QueryGetPouchContentCategoryByName::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntOutput(parameterKeys::PouchCategory, mPouchCategory);
}

void QueryGetBundleActorNum::bindParameters() {
    bindStringInput(parameterKeys::Actor, mActor);
    bindIntOutput(parameterKeys::Num, mNum);
}

void QueryDeathIsDead::bindParameters() {
    bindBoolOutput(parameterKeys::IsDead, mIsDead);
    bindIntOutput(parameterKeys::DeathReason, mDeathReason);
    bindIntOutput(parameterKeys::SubDeathReason, mSubDeathReason);
}

void QueryQuadrupedGetCurrentGear::bindParameters() {
    bindIntOutput(parameterKeys::CurrentGear, mCurrentGear);
    bindIntOutput(parameterKeys::CurrentGearType, mCurrentGearType);
}

void QueryMathAddS32::bindParameters() {
    bindIntInput(parameterKeys::InputA, mInputA);
    bindIntInput(parameterKeys::InputB, mInputB);
    bindIntOutput(parameterKeys::Result, mResult);
}

void QueryAvoidDuplicationRandomChoice::bindParameters() {
    bindIntSetting(parameterKeys::ChoiceNum, mChoiceNum);
    bindIntOutput(parameterKeys::ChoiceNo, mChoiceNo);
}

void QueryActorLife::bindParameters() {
    bindIntOutput(parameterKeys::Now, mNow);
    bindIntOutput(parameterKeys::Max, mMax);
    bindFloatOutput(parameterKeys::RemainingPercent, mRemainingPercent);
}

void QueryAIScheduleGetLastRailPointIndex::bindParameters() {
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindIntOutput(parameterKeys::LastRailPointIndex, mLastRailPointIndex);
}

void QueryMathLerpVectorByPlug::bindParameters() {
    bindVectorInput(parameterKeys::FromVec3f, mFromVec3f);
    bindVectorInput(parameterKeys::ToVec3f, mToVec3f);
    bindFloatInput(parameterKeys::Rate, mRate);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void ExecutePhysicsCctSetForwardAndSideRate::bindParameters() {
    bindFloatInput(parameterKeys::ForwardSpeedRate, mForwardSpeedRate);
    bindFloatInput(parameterKeys::SideSpeedRate, mSideSpeedRate);
}

void ExecuteMenuActorRotate::bindParameters() {
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindBoolInput(parameterKeys::IsReset, mIsReset);
}

void OneshotXLinkSetPropertyF32::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindFloatInput(parameterKeys::Value, mValue);
}

void ExecutePhysicsCctReduceVerticalGravityPositionVelocity::bindParameters() {
    bindFloatInput(parameterKeys::Ratio, mRatio);
    bindVectorInput(parameterKeys::Gravity, mGravity);
}

void EnemyCommonPatrolModule::bindParameters() {
    bindBoolSetting(parameterKeys::IsValidRailNoError, mIsValidRailNoError);
    bindIntInput(parameterKeys::RailIndex, mRailIndex);
    bindFloatInput(parameterKeys::CalcRateRange, mCalcRateRange);
}

void QueryPhysicsCctIsFalling::bindParameters() {
    bindFloatInput(parameterKeys::FallResponseTime, mFallResponseTime);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPathFindingCalcPathLength::bindParameters() {
    bindFloatInput(parameterKeys::LengthBreak, mLengthBreak);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void OneShotPathfindingRequestPathWithLimitedAngle::bindParameters() {
    bindVectorInput(parameterKeys::DesiredCenterDir, mDesiredCenterDir);
    bindFloatInput(parameterKeys::DirRangeDeg, mDirRangeDeg);
    bindFloatInput(parameterKeys::RadiusLimit, mRadiusLimit);
    bindFloatInput(parameterKeys::DirRandomRatio, mDirRandomRatio);
    bindFloatInput(parameterKeys::ForwardDirDistCoefficient, mForwardDirDistCoefficient);
    bindFloatInput(parameterKeys::RejectDistRatio, mRejectDistRatio);
}

void ExecuteSetStrafeDir::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindFloatInput(parameterKeys::RotLimit, mRotLimit);
}

void QueryGetNavMeshPosByTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::RayDistance, mRayDistance);
    bindFloatInput(parameterKeys::SearchRadius, mSearchRadius);
    bindBoolOutput(parameterKeys::IsFound, mIsFound);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryMathCosF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

}  // namespace game::ai
