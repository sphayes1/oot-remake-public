#include "game/ai/gameAutoNodeParameters57.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ActionVerbAttribute[] = "ActionVerbAttribute";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorId[] = "ActorId";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorLinkBase[] = "ActorLinkBase";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ActorPosition[] = "ActorPosition";
inline constexpr char Affordance[] = "Affordance";
inline constexpr char AngleDegree[] = "AngleDegree";
inline constexpr char ArriveThreshold[] = "ArriveThreshold";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainVerbAttr[] = "BrainVerbAttr";
inline constexpr char CalcDivision[] = "CalcDivision";
inline constexpr char ChangeBoneTiming[] = "ChangeBoneTiming";
inline constexpr char ControllerIndex[] = "ControllerIndex";
inline constexpr char ControllerUserName[] = "ControllerUserName";
inline constexpr char CurrentMovedAngle[] = "CurrentMovedAngle";
inline constexpr char CurrentRot[] = "CurrentRot";
inline constexpr char Curvef[] = "Curvef";
inline constexpr char Dir[] = "Dir";
inline constexpr char Distance[] = "Distance";
inline constexpr char EnableLoopWait[] = "EnableLoopWait";
inline constexpr char Forward[] = "Forward";
inline constexpr char GroundHitPos[] = "GroundHitPos";
inline constexpr char HasAffordance[] = "HasAffordance";
inline constexpr char HitMaterial[] = "HitMaterial";
inline constexpr char Index[] = "Index";
inline constexpr char InstanceID[] = "InstanceID";
inline constexpr char InstanceIDString[] = "InstanceIDString";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char InterpolationType[] = "InterpolationType";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsAlive[] = "IsAlive";
inline constexpr char IsArrive[] = "IsArrive";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEndlessRailPointWaitAS[] = "IsEndlessRailPointWaitAS";
inline constexpr char IsEqual[] = "IsEqual";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsHitGround[] = "IsHitGround";
inline constexpr char IsInMtx[] = "IsInMtx";
inline constexpr char IsInVerticalRangeToTarget[] = "IsInVerticalRangeToTarget";
inline constexpr char IsOK[] = "IsOK";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsRatioX[] = "IsRatioX";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char LeftStick[] = "LeftStick";
inline constexpr char LinkName[] = "LinkName";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char Matrix[] = "Matrix";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveSpeedCurvf[] = "MoveSpeedCurvf";
inline constexpr char Partial[] = "Partial";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveLevel[] = "PerceiveLevel";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char Position[] = "Position";
inline constexpr char PositionsEnum[] = "PositionsEnum";
inline constexpr char PushPerLap[] = "PushPerLap";
inline constexpr char Rad[] = "Rad";
inline constexpr char RailIndex[] = "RailIndex";
inline constexpr char RailPos[] = "RailPos";
inline constexpr char RandAng[] = "RandAng";
inline constexpr char ReachToPlayerDistance[] = "ReachToPlayerDistance";
inline constexpr char RightStick[] = "RightStick";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char SearchRescueAnchorMaxNum[] = "SearchRescueAnchorMaxNum";
inline constexpr char Slot[] = "Slot";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char SumLength[] = "SumLength";
inline constexpr char TargetDirIndex[] = "TargetDirIndex";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetRot[] = "TargetRot";
inline constexpr char TotalMoveAngle[] = "TotalMoveAngle";
inline constexpr char Trans[] = "Trans";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char Value[] = "Value";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char begin[] = "begin";
inline constexpr char end[] = "end";
inline constexpr char result[] = "result";
}  // namespace parameterKeys

void QueryAIScheduleGetRailDirectionAngle::bindParameters() {
    bindIntInput(parameterKeys::RailIndex, mRailIndex);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindFloatOutput(parameterKeys::AngleDegree, mAngleDegree);
    bindVectorOutput(parameterKeys::RailPos, mRailPos);
}

void QueryAIScheduleGetRailIndex::bindParameters() {
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindIntOutput(parameterKeys::RailIndex, mRailIndex);
}

void QueryAIScheduleGetRescueWarpAnchor::bindParameters() {
    bindIntSetting(parameterKeys::SearchRescueAnchorMaxNum, mSearchRescueAnchorMaxNum);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryAIScheduleIsOverCurrentPointWaitFrame::bindParameters() {
    bindBoolSetting(parameterKeys::EnableLoopWait, mEnableLoopWait);
    bindFloatSetting(parameterKeys::ReachToPlayerDistance, mReachToPlayerDistance);
    bindBoolInput(parameterKeys::IsEndlessRailPointWaitAS, mIsEndlessRailPointWaitAS);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryAIScheduleTryGetGatherActorLink::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::Index, mIndex);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindStringOutput(parameterKeys::ActorName, mActorName);
    bindVectorOutput(parameterKeys::ActorPosition, mActorPosition);
}

void QueryAIScheduleTryGetRailTraceRatePos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryASGetCurrentCommandFromActorLink::bindParameters() {
    bindIntSetting(parameterKeys::Slot, mSlot);
    bindObjectInput(parameterKeys::Actor, mActor);
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
}

void QueryASGetCurrentModelMorphType::bindParameters() {
    bindStringInput(parameterKeys::Partial, mPartial);
    bindIntOutput(parameterKeys::InterpolationType, mInterpolationType);
}

void QueryASGetHoldEventAcceleration::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryActorGetActorRadianXZ::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindFloatOutput(parameterKeys::Rad, mRad);
}

void QueryActorGetNearestReferenceLinkDstActor::bindParameters() {
    bindStringInput(parameterKeys::LinkName, mLinkName);
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindObjectOutput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryActorGetPerceptionID::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindObjectOutput(parameterKeys::PerceptionID, mPerceptionID);
}

void QueryActorGetRailSumLength::bindParameters() {
    bindIntInput(parameterKeys::RailIndex, mRailIndex);
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindFloatOutput(parameterKeys::SumLength, mSumLength);
}

void QueryActorInputLinkIsAlive::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsAlive, mIsAlive);
}

void QueryActorInputLinkIsSecurityMode::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorInputLinkIsSleep::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorIsInVerticalRangeToTarget::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindBoolOutput(parameterKeys::IsInVerticalRangeToTarget, mIsInVerticalRangeToTarget);
}

void QueryActorIsSuspiciousFlagOn::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryActorLinkAffordance::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindIntInput(parameterKeys::Affordance, mAffordance);
    bindBoolOutput(parameterKeys::HasAffordance, mHasAffordance);
}

void QueryActorPositionCalculatorPosByActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::PositionsEnum, mPositionsEnum);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryAttentionGetDoActionActorLinkWithActorId::bindParameters() {
    bindObjectInput(parameterKeys::ActorId, mActorId);
    bindObjectOutput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryBSAIsLastActionVerbAttributeOnFromGameActorLink::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindIntInput(parameterKeys::ActionVerbAttribute, mActionVerbAttribute);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAIsLastFrameActionVerbAttributeOn::bindParameters() {
    bindObjectInput(parameterKeys::ActorLinkBase, mActorLinkBase);
    bindIntInput(parameterKeys::ActionVerbAttribute, mActionVerbAttribute);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBSAIsLastFrameBrainVerbAttributeOn::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::BrainVerbAttr, mBrainVerbAttr);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBigOctoShabomShoot::bindParameters() {
    bindFloatInput(parameterKeys::RandAng, mRandAng);
    bindObjectOutput(parameterKeys::Dir, mDir);
    bindVectorOutput(parameterKeys::Trans, mTrans);
}

void QueryBlueFireHitGround::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindBoolOutput(parameterKeys::IsHitGround, mIsHitGround);
    bindVectorOutput(parameterKeys::GroundHitPos, mGroundHitPos);
    bindIntOutput(parameterKeys::HitMaterial, mHitMaterial);
}

void QueryBombFlowerRespawnSensorCheck::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindBoolOutput(parameterKeys::IsOK, mIsOK);
}

void QueryBongoBongoHandGetWaitPos::bindParameters() {
    bindBoolInput(parameterKeys::IsInMtx, mIsInMtx);
    bindObjectInput(parameterKeys::Matrix, mMatrix);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Forward, mForward);
}

void QueryCalcCapstanMoveSpeed::bindParameters() {
    bindObjectInput(parameterKeys::MoveSpeedCurvf, mMoveSpeedCurvf);
    bindFloatInput(parameterKeys::TotalMoveAngle, mTotalMoveAngle);
    bindFloatInput(parameterKeys::CurrentMovedAngle, mCurrentMovedAngle);
    bindFloatOutput(parameterKeys::MoveSpeed, mMoveSpeed);
}

void QueryCalcMathTargetRotAndSpeedToVelocity::bindParameters() {
    bindObjectInput(parameterKeys::TargetRot, mTargetRot);
    bindObjectInput(parameterKeys::CurrentRot, mCurrentRot);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatInput(parameterKeys::ArriveThreshold, mArriveThreshold);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
    bindBoolOutput(parameterKeys::IsArrive, mIsArrive);
}

void QueryCalcVertivalVector::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindObjectInput(parameterKeys::TargetRot, mTargetRot);
    bindVectorOutput(parameterKeys::Dir, mDir);
}

void QueryCameraGetCameraWorldMatrix::bindParameters() {
    bindObjectOutput(parameterKeys::Matrix, mMatrix);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryCapstanCalcTargetDirIndexMtx::bindParameters() {
    bindIntInput(parameterKeys::TargetDirIndex, mTargetDirIndex);
    bindIntInput(parameterKeys::PushPerLap, mPushPerLap);
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
}

void QueryCapstanGetGrabBoneLocalMatrix::bindParameters() {
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
    bindBoolOutput(parameterKeys::ChangeBoneTiming, mChangeBoneTiming);
}

void QueryCheckPerceiveLevel::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindIntInput(parameterKeys::PerceiveLevel, mPerceiveLevel);
    bindBoolOutput(parameterKeys::IsEqual, mIsEqual);
}

void QueryControllerGetStick::bindParameters() {
    bindIntInput(parameterKeys::ControllerIndex, mControllerIndex);
    bindStringInput(parameterKeys::ControllerUserName, mControllerUserName);
    bindObjectOutput(parameterKeys::LeftStick, mLeftStick);
    bindObjectOutput(parameterKeys::RightStick, mRightStick);
}

void QueryCurveCalcIntegral::bindParameters() {
    bindBoolSetting(parameterKeys::IsRatioX, mIsRatioX);
    bindObjectInput(parameterKeys::Curvef, mCurvef);
    bindFloatInput(parameterKeys::begin, mbegin);
    bindFloatInput(parameterKeys::end, mend);
    bindIntInput(parameterKeys::CalcDivision, mCalcDivision);
    bindFloatOutput(parameterKeys::result, mresult);
}

void QueryDoorChainLockGetControllerInstanceId::bindParameters() {
    bindObjectOutput(parameterKeys::InstanceID, mInstanceID);
    bindStringOutput(parameterKeys::InstanceIDString, mInstanceIDString);
}

void QueryDoorShutterSearchActorLink::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
}

void QueryDungeonTryGetEventProxyRequestActorTransceiverId::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
    bindObjectOutput(parameterKeys::TransceiverID, mTransceiverID);
}

}  // namespace game::ai
