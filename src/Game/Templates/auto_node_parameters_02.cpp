#include "game/ai/gameAutoNodeParameters02.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AllowEmotionChangedOff[] = "AllowEmotionChangedOff";
inline constexpr char Angle[] = "Angle";
inline constexpr char AngleDeg[] = "AngleDeg";
inline constexpr char AngleRad[] = "AngleRad";
inline constexpr char AngleXZ[] = "AngleXZ";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char Axis[] = "Axis";
inline constexpr char BlurLevel[] = "BlurLevel";
inline constexpr char Bool[] = "Bool";
inline constexpr char CalcOnXZPlane[] = "CalcOnXZPlane";
inline constexpr char CanUpdateLabel[] = "CanUpdateLabel";
inline constexpr char CheckReachedToTarget[] = "CheckReachedToTarget";
inline constexpr char Current[] = "Current";
inline constexpr char DeactivateMode[] = "DeactivateMode";
inline constexpr char DesiredApproachRate[] = "DesiredApproachRate";
inline constexpr char DesiredSpeed[] = "DesiredSpeed";
inline constexpr char Dir[] = "Dir";
inline constexpr char Distance[] = "Distance";
inline constexpr char DistanceToTarget[] = "DistanceToTarget";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char Dot[] = "Dot";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char ExecuteSetSpeedZeroEveryFrame[] = "ExecuteSetSpeedZeroEveryFrame";
inline constexpr char F32[] = "F32";
inline constexpr char FNumber[] = "FNumber";
inline constexpr char FlagType[] = "FlagType";
inline constexpr char FocalDist[] = "FocalDist";
inline constexpr char Frame[] = "Frame";
inline constexpr char From[] = "From";
inline constexpr char FromVector[] = "FromVector";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char IndoorDist[] = "IndoorDist";
inline constexpr char Input[] = "Input";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char IsActFaceOnly[] = "IsActFaceOnly";
inline constexpr char IsCalcXZDistance[] = "IsCalcXZDistance";
inline constexpr char IsDirZeroWhenLeave[] = "IsDirZeroWhenLeave";
inline constexpr char IsDirectInputSetEmotionChangedFlag[] = "IsDirectInputSetEmotionChangedFlag";
inline constexpr char IsForceAllPostureType[] = "IsForceAllPostureType";
inline constexpr char IsFromEvent[] = "IsFromEvent";
inline constexpr char IsInDoor[] = "IsInDoor";
inline constexpr char IsNeedSlowDown[] = "IsNeedSlowDown";
inline constexpr char IsNormalized[] = "IsNormalized";
inline constexpr char IsOverrideStyle[] = "IsOverrideStyle";
inline constexpr char IsRandomSelect[] = "IsRandomSelect";
inline constexpr char IsRidingTargetGoOffstage[] = "IsRidingTargetGoOffstage";
inline constexpr char IsSetEmotionChangedFlag[] = "IsSetEmotionChangedFlag";
inline constexpr char IsSetYUpWhenLeave[] = "IsSetYUpWhenLeave";
inline constexpr char IsSleepXLink[] = "IsSleepXLink";
inline constexpr char IsXZ[] = "IsXZ";
inline constexpr char Key[] = "Key";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char LookingControllerName[] = "LookingControllerName";
inline constexpr char OffsetReceivePos[] = "OffsetReceivePos";
inline constexpr char Output[] = "Output";
inline constexpr char OverrideStyle[] = "OverrideStyle";
inline constexpr char PathFindingDistance[] = "PathFindingDistance";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Rad[] = "Rad";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char Result[] = "Result";
inline constexpr char RotY[] = "RotY";
inline constexpr char SignedAngleRad[] = "SignedAngleRad";
inline constexpr char Slot[] = "Slot";
inline constexpr char String[] = "String";
inline constexpr char SubsAngle[] = "SubsAngle";
inline constexpr char SubsAngleSigned[] = "SubsAngleSigned";
inline constexpr char Target[] = "Target";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TerrorEmitPos[] = "TerrorEmitPos";
inline constexpr char To[] = "To";
inline constexpr char ToVector[] = "ToVector";
inline constexpr char TurnEndThreshold[] = "TurnEndThreshold";
inline constexpr char UseEqualsEpsilon[] = "UseEqualsEpsilon";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char Vec1[] = "Vec1";
inline constexpr char Vec2[] = "Vec2";
inline constexpr char Vector[] = "Vector";
inline constexpr char leaveSetZero[] = "leaveSetZero";
inline constexpr char mIsAutoFocalDist[] = "mIsAutoFocalDist";
inline constexpr char mIsEnableDofFarCancel[] = "mIsEnableDofFarCancel";
inline constexpr char mIsEnableNear[] = "mIsEnableNear";
inline constexpr char mIsFinalBlur[] = "mIsFinalBlur";
inline constexpr char mpf[] = "mpf";
inline constexpr char mps[] = "mps";
}  // namespace parameterKeys

void ExecuteGoOffstage::bindParameters() {
    bindBoolInput(parameterKeys::IsSleepXLink, mIsSleepXLink);
    bindBoolInput(parameterKeys::ExecuteSetSpeedZeroEveryFrame, mExecuteSetSpeedZeroEveryFrame);
    bindBoolInput(parameterKeys::IsRidingTargetGoOffstage, mIsRidingTargetGoOffstage);
}

void OneShotAIScheduleSetAIScheduleFlag::bindParameters() {
    bindBoolInput(parameterKeys::Value, mValue);
    bindIntInput(parameterKeys::FlagType, mFlagType);
}

void QueryLogicalDisjunction::bindParameters() {
    bindBoolInput(parameterKeys::ValueA, mValueA);
    bindBoolInput(parameterKeys::ValueB, mValueB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void OneShotChangeEmotion::bindParameters() {
    bindIntInput(parameterKeys::EmotionType, mEmotionType);
    bindBoolInput(parameterKeys::IsActFaceOnly, mIsActFaceOnly);
    bindBoolInput(parameterKeys::IsDirectInputSetEmotionChangedFlag, mIsDirectInputSetEmotionChangedFlag);
    bindBoolInput(parameterKeys::IsSetEmotionChangedFlag, mIsSetEmotionChangedFlag);
    bindBoolInput(parameterKeys::AllowEmotionChangedOff, mAllowEmotionChangedOff);
}

void OneShotAttentionSenderChangeClientValid::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
}

void QueryNpcCommonBalloonMessageParamGetMstxtLabel::bindParameters() {
    bindBoolSetting(parameterKeys::IsRandomSelect, mIsRandomSelect);
    bindBoolInput(parameterKeys::CanUpdateLabel, mCanUpdateLabel);
    bindStringOutput(parameterKeys::String, mString);
    bindStringInput(parameterKeys::Key, mKey);
}

void OneshotLookIKArbiterDeactivate::bindParameters() {
    bindStringInput(parameterKeys::LookingControllerName, mLookingControllerName);
    bindBoolInput(parameterKeys::IsFromEvent, mIsFromEvent);
    bindIntInput(parameterKeys::DeactivateMode, mDeactivateMode);
}

void OneShotSetNonStructGameDataBool::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::Value, mValue);
}

void ExecuteWaitAutoCloseMessageDialog::bindParameters() {
    bindBoolInput(parameterKeys::IsOverrideStyle, mIsOverrideStyle);
    bindIntInput(parameterKeys::OverrideStyle, mOverrideStyle);
}

void OneShotSetIsGreetToNpcFriend::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void _LocalModule_a1d8167f7541Module::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsNeedSlowDown, mIsNeedSlowDown);
    bindFloatOutput(parameterKeys::DesiredSpeed, mDesiredSpeed);
    bindFloatOutput(parameterKeys::DesiredApproachRate, mDesiredApproachRate);
}

void QueryWorldInfoGetIsIndoor::bindParameters() {
    bindBoolOutput(parameterKeys::IsInDoor, mIsInDoor);
    bindFloatOutput(parameterKeys::IndoorDist, mIndoorDist);
}

void OneShotDropSetForceDropPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsForceAllPostureType, mIsForceAllPostureType);
    bindVectorInput(parameterKeys::Pos, mPos);
}

void OneShotASSetTerrorReceivePosition::bindParameters() {
    bindVectorInput(parameterKeys::TerrorEmitPos, mTerrorEmitPos);
    bindVectorInput(parameterKeys::OffsetReceivePos, mOffsetReceivePos);
}

void QueryASGetCurrentFrame::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindFloatOutput(parameterKeys::Frame, mFrame);
    bindFloatOutput(parameterKeys::Ratio, mRatio);
}

void QueryGetCurrentDofGuussian::bindParameters() {
    bindFloatOutput(parameterKeys::FNumber, mFNumber);
    bindFloatOutput(parameterKeys::FocalDist, mFocalDist);
    bindFloatOutput(parameterKeys::BlurLevel, mBlurLevel);
    bindBoolOutput(parameterKeys::mIsAutoFocalDist, mmIsAutoFocalDist);
    bindBoolOutput(parameterKeys::mIsEnableNear, mmIsEnableNear);
    bindBoolOutput(parameterKeys::mIsFinalBlur, mmIsFinalBlur);
    bindBoolOutput(parameterKeys::mIsEnableDofFarCancel, mmIsEnableDofFarCancel);
}

void QueryMathGetVectorLengthXZ::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void ExecuteCctSetVelocityToMove::bindParameters() {
    bindBoolSetting(parameterKeys::leaveSetZero, mleaveSetZero);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecutePhysicsRigidBodySetVelocityMps::bindParameters() {
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindVectorInput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void QueryCalcTargetAngleSubs::bindParameters() {
    bindBoolSetting(parameterKeys::IsXZ, mIsXZ);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatOutput(parameterKeys::AngleRad, mAngleRad);
    bindFloatOutput(parameterKeys::AngleDeg, mAngleDeg);
}

void QueryActorGetDotForwardAndDirToTarget::bindParameters() {
    bindBoolSetting(parameterKeys::CalcOnXZPlane, mCalcOnXZPlane);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatOutput(parameterKeys::Dot, mDot);
    bindFloatOutput(parameterKeys::DistanceToTarget, mDistanceToTarget);
}

void QueryGenericCastS32ToF32::bindParameters() {
    bindIntInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Output, mOutput);
}

void QueryMathRotateVectorAboutAxis::bindParameters() {
    bindVectorInput(parameterKeys::Input, mInput);
    bindVectorInput(parameterKeys::Axis, mAxis);
    bindFloatInput(parameterKeys::SignedAngleRad, mSignedAngleRad);
    bindVectorOutput(parameterKeys::Output, mOutput);
}

void QueryMathDotVector::bindParameters() {
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryAIScheduleJudgeEndTurn::bindParameters() {
    bindFloatSetting(parameterKeys::TurnEndThreshold, mTurnEndThreshold);
    bindBoolSetting(parameterKeys::CheckReachedToTarget, mCheckReachedToTarget);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::RotY, mRotY);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryCalcSubsTwoVecAngleXZ::bindParameters() {
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindFloatOutput(parameterKeys::SubsAngle, mSubsAngle);
    bindIntOutput(parameterKeys::Dir, mDir);
    bindFloatOutput(parameterKeys::SubsAngleSigned, mSubsAngleSigned);
}

void ExecutePhysicsSetForwardDirY::bindParameters() {
    bindBoolSetting(parameterKeys::IsSetYUpWhenLeave, mIsSetYUpWhenLeave);
    bindVectorInput(parameterKeys::Vector, mVector);
}

void QueryMathVector3fIsZero::bindParameters() {
    bindBoolSetting(parameterKeys::UseEqualsEpsilon, mUseEqualsEpsilon);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMathCrossVector::bindParameters() {
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryMathCalcVectorAngle::bindParameters() {
    bindBoolSetting(parameterKeys::IsCalcXZDistance, mIsCalcXZDistance);
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryAIScheduleGetVectorDegree180::bindParameters() {
    bindVectorInput(parameterKeys::Vec1, mVec1);
    bindVectorInput(parameterKeys::Vec2, mVec2);
    bindFloatOutput(parameterKeys::Rad, mRad);
}

void QueryMathVectorToAngle::bindParameters() {
    bindVectorInput(parameterKeys::From, mFrom);
    bindVectorInput(parameterKeys::To, mTo);
    bindFloatOutput(parameterKeys::Angle, mAngle);
}

void OneshotWarpToTargetPosAndYRot::bindParameters() {
    bindFloatInput(parameterKeys::AngleXZ, mAngleXZ);
    bindVectorInput(parameterKeys::Position, mPosition);
}

void OneShotPhysicsRigidBodySetVelocityMps::bindParameters() {
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindVectorInput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void ExecutePhysicsSetForwardDir::bindParameters() {
    bindBoolSetting(parameterKeys::IsDirZeroWhenLeave, mIsDirZeroWhenLeave);
    bindVectorInput(parameterKeys::Vector, mVector);
}

void QueryMathSubVector3f::bindParameters() {
    bindVectorInput(parameterKeys::InputA, mInputA);
    bindVectorInput(parameterKeys::InputB, mInputB);
    bindVectorOutput(parameterKeys::Result, mResult);
}

void QueryMathAddVector3f::bindParameters() {
    bindVectorInput(parameterKeys::InputA, mInputA);
    bindVectorInput(parameterKeys::InputB, mInputB);
    bindVectorOutput(parameterKeys::Result, mResult);
}

void QueryMathApproachVector3::bindParameters() {
    bindFloatSetting(parameterKeys::Ratio, mRatio);
    bindBoolSetting(parameterKeys::IsNormalized, mIsNormalized);
    bindVectorInput(parameterKeys::Current, mCurrent);
    bindVectorInput(parameterKeys::Target, mTarget);
    bindVectorOutput(parameterKeys::Result, mResult);
}

void QueryMathSpeedMpf2SpeedMps::bindParameters() {
    bindFloatInput(parameterKeys::mpf, mmpf);
    bindFloatOutput(parameterKeys::mps, mmps);
}

void QueryAIScheduleGetDistanceConsideredAsArrival::bindParameters() {
    bindFloatOutput(parameterKeys::Distance, mDistance);
    bindFloatOutput(parameterKeys::PathFindingDistance, mPathFindingDistance);
}

}  // namespace game::ai
