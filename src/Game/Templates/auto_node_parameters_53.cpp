#include "game/ai/gameAutoNodeParameters53.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AbyssType[] = "AbyssType";
inline constexpr char AbyssTypeNormal[] = "AbyssTypeNormal";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ActorNameHash[] = "ActorNameHash";
inline constexpr char ArrivedThreshold[] = "ArrivedThreshold";
inline constexpr char AtTargetActor[] = "AtTargetActor";
inline constexpr char AtTargetActorOffset[] = "AtTargetActorOffset";
inline constexpr char AtTargetActorOffsetAsToPose[] = "AtTargetActorOffsetAsToPose";
inline constexpr char Azimuth[] = "Azimuth";
inline constexpr char BasePointActorLink[] = "BasePointActorLink";
inline constexpr char Bool[] = "Bool";
inline constexpr char BoomerangCatch[] = "BoomerangCatch";
inline constexpr char BreakFrozen[] = "BreakFrozen";
inline constexpr char CameraCollisionMode[] = "CameraCollisionMode";
inline constexpr char CameraEntity[] = "CameraEntity";
inline constexpr char CameraID[] = "CameraID";
inline constexpr char DebugMove[] = "DebugMove";
inline constexpr char Do[] = "Do";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char Elevation[] = "Elevation";
inline constexpr char EndPointActorLink[] = "EndPointActorLink";
inline constexpr char EnterScale[] = "EnterScale";
inline constexpr char Event[] = "Event";
inline constexpr char FacePos[] = "FacePos";
inline constexpr char Fall[] = "Fall";
inline constexpr char False[] = "False";
inline constexpr char Fishing[] = "Fishing";
inline constexpr char From[] = "From";
inline constexpr char Frozen[] = "Frozen";
inline constexpr char Game[] = "Game";
inline constexpr char GameActorLinkBase[] = "GameActorLinkBase";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char GetOff[] = "GetOff";
inline constexpr char HugeHit[] = "HugeHit";
inline constexpr char IdealDistance[] = "IdealDistance";
inline constexpr char Index[] = "Index";
inline constexpr char Initialized[] = "Initialized";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsArrived[] = "IsArrived";
inline constexpr char IsEnableRevertFast[] = "IsEnableRevertFast";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsIgnoreVectorReferenceActorRot[] = "IsIgnoreVectorReferenceActorRot";
inline constexpr char IsReceiveAbyssMessageInEvent[] = "IsReceiveAbyssMessageInEvent";
inline constexpr char IsReferenceAtTargetActorOnce[] = "IsReferenceAtTargetActorOnce";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsWarped[] = "IsWarped";
inline constexpr char Land[] = "Land";
inline constexpr char Latitude[] = "Latitude";
inline constexpr char LeaveScale[] = "LeaveScale";
inline constexpr char LiftDrop[] = "LiftDrop";
inline constexpr char LinkName[] = "LinkName";
inline constexpr char Longitude[] = "Longitude";
inline constexpr char LookAtOffset[] = "LookAtOffset";
inline constexpr char Max[] = "Max";
inline constexpr char MoveTime[] = "MoveTime";
inline constexpr char Name[] = "Name";
inline constexpr char NoAction[] = "NoAction";
inline constexpr char None[] = "None";
inline constexpr char Normal[] = "Normal";
inline constexpr char NotInitialized[] = "NotInitialized";
inline constexpr char Now[] = "Now";
inline constexpr char ParamName[] = "ParamName";
inline constexpr char PlayerCameraControllerInput[] = "PlayerCameraControllerInput";
inline constexpr char Pos[] = "Pos";
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char Position[] = "Position";
inline constexpr char Rad[] = "Rad";
inline constexpr char Radius[] = "Radius";
inline constexpr char Result[] = "Result";
inline constexpr char Ride[] = "Ride";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rolling[] = "Rolling";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SerializedCaption[] = "SerializedCaption";
inline constexpr char Size[] = "Size";
inline constexpr char SlerpRate[] = "SlerpRate";
inline constexpr char SlippingDown[] = "SlippingDown";
inline constexpr char Slot[] = "Slot";
inline constexpr char Speed[] = "Speed";
inline constexpr char Summon[] = "Summon";
inline constexpr char Swim[] = "Swim";
inline constexpr char TargetActor[] = "TargetActor";
inline constexpr char TargetActorLink[] = "TargetActorLink";
inline constexpr char TargetPreActor[] = "TargetPreActor";
inline constexpr char To[] = "To";
inline constexpr char True[] = "True";
inline constexpr char TurnFaceControlType[] = "TurnFaceControlType";
inline constexpr char Unvisible[] = "Unvisible";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char VectorSetType[] = "VectorSetType";
inline constexpr char Visible[] = "Visible";
inline constexpr char Wait[] = "Wait";
inline constexpr char WalkBeforeRide[] = "WalkBeforeRide";
inline constexpr char WallHit[] = "WallHit";
inline constexpr char WorldMgrParam[] = "WorldMgrParam";
inline constexpr char WorldPos[] = "WorldPos";
}  // namespace parameterKeys

void QueryNaviGetAnchor::bindParameters() {
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void ExecuteCameraBustShot::bindParameters() {
    bindObjectInput(parameterKeys::TargetActorLink, mTargetActorLink);
    bindVectorInput(parameterKeys::LookAtOffset, mLookAtOffset);
    bindFloatInput(parameterKeys::Longitude, mLongitude);
    bindFloatInput(parameterKeys::Latitude, mLatitude);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::MoveTime, mMoveTime);
}

void ExecuteCameraCalcGameCameraCollision::bindParameters() {
    bindIntInput(parameterKeys::CameraCollisionMode, mCameraCollisionMode);
    bindObjectInput(parameterKeys::AtTargetActor, mAtTargetActor);
    bindVectorInput(parameterKeys::AtTargetActorOffset, mAtTargetActorOffset);
    bindBoolInput(parameterKeys::AtTargetActorOffsetAsToPose, mAtTargetActorOffsetAsToPose);
    bindBoolInput(parameterKeys::IsReferenceAtTargetActorOnce, mIsReferenceAtTargetActorOnce);
    bindBoolInput(parameterKeys::IsEnableRevertFast, mIsEnableRevertFast);
}

void ExecutePlayerCameraUpdate::bindParameters() {
    bindIntOutput(parameterKeys::Result, mResult);
    mGame = findChildIndex(parameterKeys::Game);
    mEvent = findChildIndex(parameterKeys::Event);
}

void QueryCameraCheckRayCastForMoveToTarget::bindParameters() {
    bindObjectInput(parameterKeys::TargetActor, mTargetActor);
    bindObjectInput(parameterKeys::TargetPreActor, mTargetPreActor);
    bindIntInput(parameterKeys::VectorSetType, mVectorSetType);
    bindBoolInput(parameterKeys::IsIgnoreVectorReferenceActorRot, mIsIgnoreVectorReferenceActorRot);
    bindVectorInput(parameterKeys::Vector, mVector);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryMathSlerpMatrix33f::bindParameters() {
    bindFloatSetting(parameterKeys::ArrivedThreshold, mArrivedThreshold);
    bindObjectInput(parameterKeys::From, mFrom);
    bindObjectInput(parameterKeys::To, mTo);
    bindFloatInput(parameterKeys::SlerpRate, mSlerpRate);
    bindObjectOutput(parameterKeys::Result, mResult);
    bindBoolOutput(parameterKeys::IsArrived, mIsArrived);
}

void SelectorPlayerSchedulerFishing::bindParameters() {
    mFishing = findChildIndex(parameterKeys::Fishing);
    mWait = findChildIndex(parameterKeys::Wait);
    mSwim = findChildIndex(parameterKeys::Swim);
}

void SelectorPlayerSchedulerGetOff::bindParameters() {
    mGetOff = findChildIndex(parameterKeys::GetOff);
    mFall = findChildIndex(parameterKeys::Fall);
    mLand = findChildIndex(parameterKeys::Land);
}

void SelectorPlayerSchedulerWalkBeforeRide::bindParameters() {
    mWalkBeforeRide = findChildIndex(parameterKeys::WalkBeforeRide);
    mRide = findChildIndex(parameterKeys::Ride);
    mWait = findChildIndex(parameterKeys::Wait);
}

void SelectorPlayerSpSchedulerBoomerangCatch::bindParameters() {
    mBoomerangCatch = findChildIndex(parameterKeys::BoomerangCatch);
    mNone = findChildIndex(parameterKeys::None);
    mDo = findChildIndex(parameterKeys::Do);
}

void SeqSelectorTimerVisible::bindParameters() {
    mNoAction = findChildIndex(parameterKeys::NoAction);
    mUnvisible = findChildIndex(parameterKeys::Unvisible);
    mVisible = findChildIndex(parameterKeys::Visible);
}

void ExecuteCameraBasedOnImaginaryLine::bindParameters() {
    bindObjectInput(parameterKeys::BasePointActorLink, mBasePointActorLink);
    bindObjectInput(parameterKeys::EndPointActorLink, mEndPointActorLink);
    bindVectorInput(parameterKeys::LookAtOffset, mLookAtOffset);
    bindFloatInput(parameterKeys::IdealDistance, mIdealDistance);
    bindFloatInput(parameterKeys::Latitude, mLatitude);
    bindIntInput(parameterKeys::MoveTime, mMoveTime);
}

void SeqQueryEventSubstituteStarterMgrTryGetActor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::GameActorLinkBase, mGameActorLinkBase);
}

void ExecuteEventPlayerTurnAndLookNow::bindParameters() {
    bindIntInput(parameterKeys::TurnFaceControlType, mTurnFaceControlType);
    bindVectorInput(parameterKeys::WorldPos, mWorldPos);
    bindVectorInput(parameterKeys::FacePos, mFacePos);
    bindObjectInput(parameterKeys::TargetActor, mTargetActor);
    bindVectorInput(parameterKeys::PosOffset, mPosOffset);
}

void SelectorEventQueryCheckPlayerAbyssType::bindParameters() {
    bindIntInput(parameterKeys::AbyssType, mAbyssType);
    mTrue = findChildIndex(parameterKeys::True);
    mFalse = findChildIndex(parameterKeys::False);
}

void ExecuteClothRequestExtraWind::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindFloatInput(parameterKeys::Azimuth, mAzimuth);
    bindFloatInput(parameterKeys::Elevation, mElevation);
    bindFloatInput(parameterKeys::Speed, mSpeed);
}

void QueryEquipmentUserGetDynamicEquipmentActorLink::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryGenericCheckStateAbyss::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::AbyssTypeNormal, mAbyssTypeNormal);
    bindBoolOutput(parameterKeys::IsReceiveAbyssMessageInEvent, mIsReceiveAbyssMessageInEvent);
}

void QueryLifeGetLifeByActor::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindIntOutput(parameterKeys::Now, mNow);
    bindIntOutput(parameterKeys::Max, mMax);
}

void QueryPlayerGetRestartPosAndRot::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindFloatOutput(parameterKeys::Rad, mRad);
}

void QueryActorGetReferenceLinkDistActorByInstanceName::bindParameters() {
    bindStringInput(parameterKeys::LinkName, mLinkName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryCheckActorName::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqQueryGetBoolFromWorldMgrParam::bindParameters() {
    bindObjectInput(parameterKeys::WorldMgrParam, mWorldMgrParam);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void ExecutePlayerCameraInitialize::bindParameters() {
    mNotInitialized = findChildIndex(parameterKeys::NotInitialized);
    mInitialized = findChildIndex(parameterKeys::Initialized);
}

void SelectorPlayerRolling::bindParameters() {
    mRolling = findChildIndex(parameterKeys::Rolling);
    mWallHit = findChildIndex(parameterKeys::WallHit);
}

void SelectorPlayerSchedulerDebug::bindParameters() {
    mDebugMove = findChildIndex(parameterKeys::DebugMove);
    mNormal = findChildIndex(parameterKeys::Normal);
}

void SelectorPlayerSchedulerReactionFrozen::bindParameters() {
    mFrozen = findChildIndex(parameterKeys::Frozen);
    mBreakFrozen = findChildIndex(parameterKeys::BreakFrozen);
}

void SelectorPlayerSchedulerReactionHugeHit::bindParameters() {
    mHugeHit = findChildIndex(parameterKeys::HugeHit);
    mSlippingDown = findChildIndex(parameterKeys::SlippingDown);
}

void SelectorPlayerSpSchedulerDo::bindParameters() {
    mNone = findChildIndex(parameterKeys::None);
    mDo = findChildIndex(parameterKeys::Do);
}

void SelectorPlayerSpSchedulerSummon::bindParameters() {
    mSummon = findChildIndex(parameterKeys::Summon);
    mNone = findChildIndex(parameterKeys::None);
}

void SelectorPlayerSubSchedulerLiftDrop::bindParameters() {
    mLiftDrop = findChildIndex(parameterKeys::LiftDrop);
    mNone = findChildIndex(parameterKeys::None);
}

void ExecutePhysicsRigidBodySensorChangeScale::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindFloatInput(parameterKeys::EnterScale, mEnterScale);
    bindFloatInput(parameterKeys::LeaveScale, mLeaveScale);
}

void OneShotShooterRequestSleep::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindObjectInput(parameterKeys::ActorNameHash, mActorNameHash);
    bindIntInput(parameterKeys::Index, mIndex);
}

void SeqExecuteSerializeCaption::bindParameters() {
    bindObjectOutput(parameterKeys::SerializedCaption, mSerializedCaption);
    bindIntOutput(parameterKeys::Size, mSize);
}

void QueryDiveSwitchIsContactPlayerSwimming::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserGetStaticEquipmentGameActorLink::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryGenericGetCameraEntityByID::bindParameters() {
    bindIntInput(parameterKeys::CameraID, mCameraID);
    bindObjectOutput(parameterKeys::CameraEntity, mCameraEntity);
}

void QueryGetIsSunSongMakesMiddleTimeFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsActorWarped::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindBoolOutput(parameterKeys::IsWarped, mIsWarped);
}

void QueryPlayerCameraControllerInput::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindObjectOutput(parameterKeys::PlayerCameraControllerInput, mPlayerCameraControllerInput);
}

}  // namespace game::ai
