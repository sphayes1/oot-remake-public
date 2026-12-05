#include "game/ai/gameAutoNodeParameters46.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ApproachRate[] = "ApproachRate";
inline constexpr char AreaInstanceId[] = "AreaInstanceId";
inline constexpr char ArgPointer[] = "ArgPointer";
inline constexpr char AttackerType[] = "AttackerType";
inline constexpr char BalloonMessageMaxNum[] = "BalloonMessageMaxNum";
inline constexpr char BaseAxisNum[] = "BaseAxisNum";
inline constexpr char Bigger[] = "Bigger";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainVerb[] = "BrainVerb";
inline constexpr char CameraEntity[] = "CameraEntity";
inline constexpr char Child[] = "Child";
inline constexpr char ConsiderWeaponRange[] = "ConsiderWeaponRange";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char Direction[] = "Direction";
inline constexpr char DispError[] = "DispError";
inline constexpr char Distance[] = "Distance";
inline constexpr char DistanceFromSelf[] = "DistanceFromSelf";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char Equal[] = "Equal";
inline constexpr char F32[] = "F32";
inline constexpr char F32Base[] = "F32Base";
inline constexpr char FNumber[] = "FNumber";
inline constexpr char FaceTargetPos[] = "FaceTargetPos";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char InThreshold_[] = "InThreshold ";
inline constexpr char Index[] = "Index";
inline constexpr char InsideRange[] = "InsideRange";
inline constexpr char InstanceID[] = "InstanceID";
inline constexpr char InstanceIDString[] = "InstanceIDString";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsCct[] = "IsCct";
inline constexpr char IsChangeToInsideByChildResult[] = "IsChangeToInsideByChildResult";
inline constexpr char IsConfront[] = "IsConfront";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsFirstInsideRange[] = "IsFirstInsideRange";
inline constexpr char IsHearningEmitLoudNoise[] = "IsHearningEmitLoudNoise";
inline constexpr char IsRidingModeValid[] = "IsRidingModeValid";
inline constexpr char IsShowDebugInfo[] = "IsShowDebugInfo";
inline constexpr char IsSpecialEntry[] = "IsSpecialEntry";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsTargetRotValid[] = "IsTargetRotValid";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidData[] = "IsValidData";
inline constexpr char IsValidTargetInfo[] = "IsValidTargetInfo";
inline constexpr char LastAttacker[] = "LastAttacker";
inline constexpr char LastAttackerPos[] = "LastAttackerPos";
inline constexpr char LastAttackerVel[] = "LastAttackerVel";
inline constexpr char LinkName[] = "LinkName";
inline constexpr char LookAtPos[] = "LookAtPos";
inline constexpr char MainActionVerb[] = "MainActionVerb";
inline constexpr char Mat33F[] = "Mat33F";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char Matrix34f[] = "Matrix34f";
inline constexpr char MemoryData[] = "MemoryData";
inline constexpr char MotionType[] = "MotionType";
inline constexpr char NearLockOnExecuterFNumber[] = "NearLockOnExecuterFNumber";
inline constexpr char NearLockOnTargetFNumber[] = "NearLockOnTargetFNumber";
inline constexpr char NonPlayerReserved[] = "NonPlayerReserved";
inline constexpr char NotReserved[] = "NotReserved";
inline constexpr char OffsetAngleXZ[] = "OffsetAngleXZ";
inline constexpr char OffsetBase[] = "OffsetBase";
inline constexpr char OffsetPos[] = "OffsetPos";
inline constexpr char OutThreshold_[] = "OutThreshold ";
inline constexpr char OutsideRange[] = "OutsideRange";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PerceiveState[] = "PerceiveState";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char PerceptionLevel[] = "PerceptionLevel";
inline constexpr char PerceptionSenseType[] = "PerceptionSenseType";
inline constexpr char PermissibleRange[] = "PermissibleRange";
inline constexpr char PlayerReserved[] = "PlayerReserved";
inline constexpr char Pos[] = "Pos";
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char Position[] = "Position";
inline constexpr char RidingMode[] = "RidingMode";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyConst[] = "RigidBodyConst";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rot[] = "Rot";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SesnorControllerName[] = "SesnorControllerName";
inline constexpr char Smaller[] = "Smaller";
inline constexpr char SubActionVerb[] = "SubActionVerb";
inline constexpr char Target[] = "Target";
inline constexpr char TargetActor[] = "TargetActor";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetRot[] = "TargetRot";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TargetVel[] = "TargetVel";
inline constexpr char TerrorType[] = "TerrorType";
inline constexpr char TimeFrame[] = "TimeFrame";
inline constexpr char TimeRandFrame[] = "TimeRandFrame";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char Translation[] = "Translation";
inline constexpr char TurnType[] = "TurnType";
inline constexpr char UseRayCheck[] = "UseRayCheck";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char Vector[] = "Vector";
inline constexpr char Vector3f_X[] = "Vector3f_X";
inline constexpr char Vector3f_Y[] = "Vector3f_Y";
inline constexpr char Vector3f_Z[] = "Vector3f_Z";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char VoidPtr[] = "VoidPtr";
inline constexpr char WeaponRangeCalcMethod[] = "WeaponRangeCalcMethod";
inline constexpr char WorldPos[] = "WorldPos";
inline constexpr char if_false[] = "if_false";
inline constexpr char if_true[] = "if_true";
inline constexpr char rad[] = "rad";
inline constexpr char rotA[] = "rotA";
inline constexpr char rotB[] = "rotB";
}  // namespace parameterKeys

void QueryActorGetRotationFromActorLink::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void QueryPerceptionFilterPickById::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindObjectInput(parameterKeys::PerceptionID, mPerceptionID);
    bindObjectOutput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolOutput(parameterKeys::IsValidData, mIsValidData);
}

void QueryMathMtx34fToVec3fMat33f::bindParameters() {
    bindObjectInput(parameterKeys::Matrix34f, mMatrix34f);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindVectorOutput(parameterKeys::Translation, mTranslation);
}

void QueryActorMakeTargetPosFromRot::bindParameters() {
    bindObjectInput(parameterKeys::TargetRot, mTargetRot);
    bindFloatInput(parameterKeys::DistanceFromSelf, mDistanceFromSelf);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryPhysicsGetRigidBodyType::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindBoolOutput(parameterKeys::IsCct, mIsCct);
}

void OneShotPerceptionRequestTrackPerceiveData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindObjectInput(parameterKeys::MemoryData, mMemoryData);
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
}

void QueryMathCalcDiffRotation::bindParameters() {
    bindObjectInput(parameterKeys::rotA, mrotA);
    bindObjectInput(parameterKeys::rotB, mrotB);
    bindFloatOutput(parameterKeys::rad, mrad);
}

void QueryPerceptionDataIsCover::bindParameters() {
    bindBoolSetting(parameterKeys::IsShowDebugInfo, mIsShowDebugInfo);
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotPhysicsChangeRigidBodyMotionTypeEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindIntInput(parameterKeys::MotionType, mMotionType);
}

void QueryMathGetMtxBaseVector::bindParameters() {
    bindIntSetting(parameterKeys::BaseAxisNum, mBaseAxisNum);
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
    bindObjectInput(parameterKeys::Mat34F, mMat34F);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryAIScheduleGetMoveTargetPos::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindObjectOutput(parameterKeys::TargetRot, mTargetRot);
}

void QueryAIScheduleGetHostGatherAndMoveInfo::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
}

void QueryPhysicsGetRigidBodySensorByIndex::bindParameters() {
    bindIntSetting(parameterKeys::Index, mIndex);
    bindObjectOutput(parameterKeys::RigidBodySensor, mRigidBodySensor);
}

void QuerySensorHitGetLastAttacker::bindParameters() {
    bindIntOutput(parameterKeys::AttackerType, mAttackerType);
    bindVectorOutput(parameterKeys::LastAttackerPos, mLastAttackerPos);
    bindVectorOutput(parameterKeys::LastAttackerVel, mLastAttackerVel);
    bindObjectOutput(parameterKeys::LastAttacker, mLastAttacker);
}

void QueryEnemyGetHomeOrNestPositionAndRotation::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
}

void QueryTargetGetTargetInfoPosition::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValidTargetInfo, mIsValidTargetInfo);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsTargetRotValid, mIsTargetRotValid);
    bindObjectOutput(parameterKeys::TargetRot, mTargetRot);
    bindVectorOutput(parameterKeys::TargetVel, mTargetVel);
}

void QueryMathMat33fGetElements::bindParameters() {
    bindObjectInput(parameterKeys::Mat33F, mMat33F);
    bindVectorOutput(parameterKeys::Vector3f_X, mVector3f_X);
    bindVectorOutput(parameterKeys::Vector3f_Y, mVector3f_Y);
    bindVectorOutput(parameterKeys::Vector3f_Z, mVector3f_Z);
}

void QueryPerceptionMakePerceiveDataList::bindParameters() {
    bindIntInput(parameterKeys::PerceptionSenseType, mPerceptionSenseType);
    bindObjectOutput(parameterKeys::PerceiveDataList, mPerceiveDataList);
}

void QueryPhysicsGetRigidBodyByControllerAndBodyName::bindParameters() {
    bindStringInput(parameterKeys::ControllerName, mControllerName);
    bindStringInput(parameterKeys::RigidBodyName, mRigidBodyName);
    bindObjectOutput(parameterKeys::RigidBody, mRigidBody);
    bindObjectOutput(parameterKeys::RigidBodyConst, mRigidBodyConst);
    bindObjectOutput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindObjectOutput(parameterKeys::RigidBodySensor, mRigidBodySensor);
}

void QueryMathMakeRotFromForward::bindParameters() {
    bindVectorInput(parameterKeys::Vector, mVector);
    bindObjectOutput(parameterKeys::Mat33F, mMat33F);
}

void QueryAIScheduleGetTargetAnchor::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryGetNonStructGameDataStruct::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindObjectOutput(parameterKeys::Value, mValue);
}

void QueryAIScheduleGetBalloonMessageDisplayRestrictionInfo::bindParameters() {
    bindObjectOutput(parameterKeys::AreaInstanceId, mAreaInstanceId);
    bindIntOutput(parameterKeys::BalloonMessageMaxNum, mBalloonMessageMaxNum);
    bindBoolOutput(parameterKeys::IsSpecialEntry, mIsSpecialEntry);
}

void QueryPerceptionExtractPerceiveData_805bda30::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindVectorOutput(parameterKeys::LookAtPos, mLookAtPos);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
    bindIntOutput(parameterKeys::PerceiveState, mPerceiveState);
    bindIntOutput(parameterKeys::BrainVerb, mBrainVerb);
    bindIntOutput(parameterKeys::MainActionVerb, mMainActionVerb);
    bindIntOutput(parameterKeys::SubActionVerb, mSubActionVerb);
    bindIntOutput(parameterKeys::TransceiverID, mTransceiverID);
    bindObjectOutput(parameterKeys::PerceptionID, mPerceptionID);
    bindFloatOutput(parameterKeys::PerceptionLevel, mPerceptionLevel);
    bindBoolOutput(parameterKeys::IsRidingModeValid, mIsRidingModeValid);
    bindIntOutput(parameterKeys::RidingMode, mRidingMode);
    bindBoolOutput(parameterKeys::IsHearningEmitLoudNoise, mIsHearningEmitLoudNoise);
    bindIntOutput(parameterKeys::TerrorType, mTerrorType);
}

void QueryAIScheduleGetEventTurnTargetPos::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindIntInput(parameterKeys::TurnType, mTurnType);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::FaceTargetPos, mFaceTargetPos);
    bindObjectOutput(parameterKeys::TargetActor, mTargetActor);
}

void QueryActorGetReferenceLinkDstActor::bindParameters() {
    bindStringInput(parameterKeys::LinkName, mLinkName);
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryPhysicsCreateSensorHitInfoFromContactPoint::bindParameters() {
    bindStringInput(parameterKeys::SesnorControllerName, mSesnorControllerName);
    bindStringInput(parameterKeys::RigidBodyName, mRigidBodyName);
    bindObjectOutput(parameterKeys::VoidPtr, mVoidPtr);
}

void SelectorTwoRange::bindParameters() {
    bindBoolSetting(parameterKeys::IsChangeToInsideByChildResult, mIsChangeToInsideByChildResult);
    bindFloatInput(parameterKeys::InThreshold_, mInThreshold_);
    bindFloatInput(parameterKeys::OutThreshold_, mOutThreshold_);
    bindBoolInput(parameterKeys::IsFirstInsideRange, mIsFirstInsideRange);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindBoolInput(parameterKeys::ConsiderWeaponRange, mConsiderWeaponRange);
    bindIntInput(parameterKeys::WeaponRangeCalcMethod, mWeaponRangeCalcMethod);
    mInsideRange = findChildIndex(parameterKeys::InsideRange);
    mOutsideRange = findChildIndex(parameterKeys::OutsideRange);
}

void SelectorLoopChangeChildOnCounterEnd::bindParameters() {
    bindFloatInput(parameterKeys::TimeFrame, mTimeFrame);
    bindFloatInput(parameterKeys::TimeRandFrame, mTimeRandFrame);
    mChild = findChildIndex(parameterKeys::Child);
}

void AutoParamNode_806b3420::bindParameters() {
    bindIntInput(parameterKeys::Target, mTarget);
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindVectorInput(parameterKeys::WorldPos, mWorldPos);
    bindVectorInput(parameterKeys::PosOffset, mPosOffset);
    bindFloatInput(parameterKeys::Direction, mDirection);
    bindBoolInput(parameterKeys::IsConfront, mIsConfront);
    bindIntInput(parameterKeys::OffsetBase, mOffsetBase);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::FaceTargetPos, mFaceTargetPos);
    bindObjectOutput(parameterKeys::TargetActor, mTargetActor);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
}

void ExecuteBSASetApproachRateToDesiredVelocityToActionVergArg::bindParameters() {
    bindObjectInput(parameterKeys::ArgPointer, mArgPointer);
    bindFloatInput(parameterKeys::ApproachRate, mApproachRate);
}

void SelectorMathLessF32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::F32Base, mF32Base);
    mif_true = findChildIndex(parameterKeys::if_true);
    mif_false = findChildIndex(parameterKeys::if_false);
}

void SelectorMathLessOrEqualF32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::F32Base, mF32Base);
    mif_true = findChildIndex(parameterKeys::if_true);
    mif_false = findChildIndex(parameterKeys::if_false);
}

void QueryCalcLockOnDoFParam::bindParameters() {
    bindObjectInput(parameterKeys::CameraEntity, mCameraEntity);
    bindFloatInput(parameterKeys::NearLockOnExecuterFNumber, mNearLockOnExecuterFNumber);
    bindFloatInput(parameterKeys::NearLockOnTargetFNumber, mNearLockOnTargetFNumber);
    bindFloatOutput(parameterKeys::Distance, mDistance);
    bindFloatOutput(parameterKeys::FNumber, mFNumber);
}

void OneshotWarpRidableAnimalToTargetPosAndRot::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindObjectInput(parameterKeys::Rotation, mRotation);
    bindVectorInput(parameterKeys::OffsetPos, mOffsetPos);
    bindFloatInput(parameterKeys::OffsetAngleXZ, mOffsetAngleXZ);
    bindBoolInput(parameterKeys::UseRayCheck, mUseRayCheck);
}

void SelectorMathCompareFloatWithPermissibleRange::bindParameters() {
    bindFloatInput(parameterKeys::ValueA, mValueA);
    bindFloatInput(parameterKeys::ValueB, mValueB);
    bindFloatInput(parameterKeys::PermissibleRange, mPermissibleRange);
    mBigger = findChildIndex(parameterKeys::Bigger);
    mEqual = findChildIndex(parameterKeys::Equal);
    mSmaller = findChildIndex(parameterKeys::Smaller);
}

void QueryActorGetLinkInstanceID::bindParameters() {
    bindStringInput(parameterKeys::LinkName, mLinkName);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::InstanceID, mInstanceID);
    bindStringOutput(parameterKeys::InstanceIDString, mInstanceIDString);
}

void QueryGetGameDataString64::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindStringOutput(parameterKeys::Value, mValue);
}

void SelectorAttentionSenderIsPlayerReservedDoAction::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
    bindStringOutput(parameterKeys::ActorName, mActorName);
    mPlayerReserved = findChildIndex(parameterKeys::PlayerReserved);
    mNonPlayerReserved = findChildIndex(parameterKeys::NonPlayerReserved);
    mNotReserved = findChildIndex(parameterKeys::NotReserved);
}

void QueryAIScheduleGetChaseTargetActorInfo::bindParameters() {
    bindStringOutput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindObjectOutput(parameterKeys::PerceptionID, mPerceptionID);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

}  // namespace game::ai
