#include "game/ai/gameCameraObjectInputNodes.h"

namespace game::ai {

namespace objectBindingKeys {
inline constexpr char kActor[] = "Actor";
inline constexpr char kActor1[] = "Actor1";
inline constexpr char kActor1Actor[] = "Actor1Actor";
inline constexpr char kActor1ActorBone[] = "Actor1ActorBone";
inline constexpr char kActor1PreActor[] = "Actor1PreActor";
inline constexpr char kActor2[] = "Actor2";
inline constexpr char kActor2Actor[] = "Actor2Actor";
inline constexpr char kActor2PreActor[] = "Actor2PreActor";
inline constexpr char kActorLink[] = "ActorLink";
inline constexpr char kAt[] = "At";
inline constexpr char kAtDis[] = "AtDis";
inline constexpr char kAtTargetActor[] = "AtTargetActor";
inline constexpr char kAtTargetActorLink[] = "AtTargetActorLink";
inline constexpr char kAtTargetPreActor[] = "AtTargetPreActor";
inline constexpr char kAtVector[] = "AtVector";
inline constexpr char kAtVectorSetType[] = "AtVectorSetType";
inline constexpr char kCameraCollisionLookAtActor[] = "CameraCollisionLookAtActor";
inline constexpr char kCameraCollisionLookAtActorOffset[] = "CameraCollisionLookAtActorOffset";
inline constexpr char kCameraCollisionLookAtActorOnAuto[] = "CameraCollisionLookAtActorOnAuto";
inline constexpr char kCameraResetInterpolateCountScale[] = "CameraResetInterpolateCountScale";
inline constexpr char kCameraResetPolicy[] = "CameraResetPolicy";
inline constexpr char kCameraType[] = "CameraType";
inline constexpr char kDoorActor[] = "DoorActor";
inline constexpr char kEndRecelerateRate[] = "EndRecelerateRate";
inline constexpr char kExtraCheckSaftyPos[] = "ExtraCheckSaftyPos";
inline constexpr char kFovy[] = "Fovy";
inline constexpr char kFovyApproachRate[] = "FovyApproachRate";
inline constexpr char kIdealDistance[] = "IdealDistance";
inline constexpr char kIsAtVectorReferenceActorPosOnce[] = "IsAtVectorReferenceActorPosOnce";
inline constexpr char kIsChangeToManualModeAfterEvent[] = "IsChangeToManualModeAfterEvent";
inline constexpr char kIsConsiderWater[] = "IsConsiderWater";
inline constexpr char kIsEnableCameraBodyCheck[] = "IsEnableCameraBodyCheck";
inline constexpr char kIsEnableSpaceCheck[] = "IsEnableSpaceCheck";
inline constexpr char kIsHit[] = "IsHit";
inline constexpr char kIsIgnoreAtVectorReferenceActorRot[] = "IsIgnoreAtVectorReferenceActorRot";
inline constexpr char kIsIgnorePosVectorReferenceActorRot[] = "IsIgnorePosVectorReferenceActorRot";
inline constexpr char kIsIgnoreVectorReferenceActorRot1[] = "IsIgnoreVectorReferenceActorRot1";
inline constexpr char kIsIgnoreVectorReferenceActorRot2[] = "IsIgnoreVectorReferenceActorRot2";
inline constexpr char kIsImmediateChange[] = "IsImmediateChange";
inline constexpr char kIsKeepWithRelativePos[] = "IsKeepWithRelativePos";
inline constexpr char kIsLinearMove[] = "IsLinearMove";
inline constexpr char kIsOutputTargetPos[] = "IsOutputTargetPos";
inline constexpr char kIsPosVectorReferenceActorPosOnce[] = "IsPosVectorReferenceActorPosOnce";
inline constexpr char kIsReferenceTargetPosOnce[] = "IsReferenceTargetPosOnce";
inline constexpr char kJudgeTooCloseHeight[] = "JudgeTooCloseHeight";
inline constexpr char kKeepManualModeFrame[] = "KeepManualModeFrame";
inline constexpr char kLatShiftRange[] = "LatShiftRange";
inline constexpr char kLatitude[] = "Latitude";
inline constexpr char kLatitudeCushionRate[] = "LatitudeCushionRate";
inline constexpr char kLerpFrame[] = "LerpFrame";
inline constexpr char kLerpRate[] = "LerpRate";
inline constexpr char kLerpRateLater[] = "LerpRateLater";
inline constexpr char kLongShiftRange[] = "LongShiftRange";
inline constexpr char kLookAtActorBone[] = "LookAtActorBone";
inline constexpr char kLookAtActorBoneApplyY[] = "LookAtActorBoneApplyY";
inline constexpr char kLookAtDis[] = "LookAtDis";
inline constexpr char kLookAtOffset[] = "LookAtOffset";
inline constexpr char kLookAtVectorXZ[] = "LookAtVectorXZ";
inline constexpr char kLookAtVectorY[] = "LookAtVectorY";
inline constexpr char kMinRadius[] = "MinRadius";
inline constexpr char kMoveTime[] = "MoveTime";
inline constexpr char kMoveToTargetPosCalcMode[] = "MoveToTargetPosCalcMode";
inline constexpr char kMoveTotargetPosType[] = "MoveTotargetPosType";
inline constexpr char kOnetimeShiftRange[] = "OnetimeShiftRange";
inline constexpr char kPlayerActor[] = "PlayerActor";
inline constexpr char kPos[] = "Pos";
inline constexpr char kPosTargetActorLink[] = "PosTargetActorLink";
inline constexpr char kPosTargetPreActor[] = "PosTargetPreActor";
inline constexpr char kPosToLookAtZOffset[] = "PosToLookAtZOffset";
inline constexpr char kPosVector[] = "PosVector";
inline constexpr char kPosVectorSetType[] = "PosVectorSetType";
inline constexpr char kSetType[] = "SetType";
inline constexpr char kSpaceCheckRadius[] = "SpaceCheckRadius";
inline constexpr char kStartAccelerateRate[] = "StartAccelerateRate";
inline constexpr char kStarter[] = "Starter";
inline constexpr char kTargetActor[] = "TargetActor";
inline constexpr char kTargetActor1[] = "TargetActor1";
inline constexpr char kTargetActor2[] = "TargetActor2";
inline constexpr char kTargetActorLink[] = "TargetActorLink";
inline constexpr char kTargetApproachRate[] = "TargetApproachRate";
inline constexpr char kTargetPos[] = "TargetPos";
inline constexpr char kTargetPreActor[] = "TargetPreActor";
inline constexpr char kTargetPreActor1[] = "TargetPreActor1";
inline constexpr char kTargetPreActor2[] = "TargetPreActor2";
inline constexpr char kToleranceDistance[] = "ToleranceDistance";
inline constexpr char kToleranceXZAngle[] = "ToleranceXZAngle";
inline constexpr char kToleranceYDownwardAngle[] = "ToleranceYDownwardAngle";
inline constexpr char kToleranceYUpwardAngle[] = "ToleranceYUpwardAngle";
inline constexpr char kUp[] = "Up";
inline constexpr char kVector1[] = "Vector1";
inline constexpr char kVector2[] = "Vector2";
inline constexpr char kVectorSetType1[] = "VectorSetType1";
inline constexpr char kVectorSetType2[] = "VectorSetType2";
}  // namespace objectBindingKeys

void ExecuteBasedOnLookAtCamera::bindParameters() {
    bindObjectInput(objectBindingKeys::kTargetActorLink, mTargetActorLink);
    bindObjectInput(objectBindingKeys::kTargetPreActor, mTargetPreActor);
    bindStringInput(objectBindingKeys::kLookAtActorBone, mLookAtActorBone);
    bindBoolInput(objectBindingKeys::kLookAtActorBoneApplyY, mLookAtActorBoneApplyY);
    bindVectorInput(objectBindingKeys::kLookAtOffset, mLookAtOffset);
    bindFloatInput(objectBindingKeys::kIdealDistance, mIdealDistance);
    bindFloatInput(objectBindingKeys::kToleranceDistance, mToleranceDistance);
    bindIntInput(objectBindingKeys::kLookAtVectorXZ, mLookAtVectorXZ);
    bindFloatInput(objectBindingKeys::kToleranceXZAngle, mToleranceXZAngle);
    bindIntInput(objectBindingKeys::kLookAtVectorY, mLookAtVectorY);
    bindFloatInput(objectBindingKeys::kToleranceYUpwardAngle, mToleranceYUpwardAngle);
    bindFloatInput(objectBindingKeys::kToleranceYDownwardAngle, mToleranceYDownwardAngle);
    bindIntInput(objectBindingKeys::kMoveTime, mMoveTime);
    bindFloatInput(objectBindingKeys::kStartAccelerateRate, mStartAccelerateRate);
    bindFloatInput(objectBindingKeys::kEndRecelerateRate, mEndRecelerateRate);
    bindBoolInput(objectBindingKeys::kIsLinearMove, mIsLinearMove);
    bindBoolInput(objectBindingKeys::kIsOutputTargetPos, mIsOutputTargetPos);
    bindVectorOutput(objectBindingKeys::kTargetPos, mTargetPos);
}

void ExecuteBasedOnPosCamera::bindParameters() {
    bindObjectInput(objectBindingKeys::kPosTargetActorLink, mPosTargetActorLink);
    bindObjectInput(objectBindingKeys::kPosTargetPreActor, mPosTargetPreActor);
    bindIntInput(objectBindingKeys::kPosVectorSetType, mPosVectorSetType);
    bindVectorInput(objectBindingKeys::kPosVector, mPosVector);
    bindFloatInput(objectBindingKeys::kPosToLookAtZOffset, mPosToLookAtZOffset);
    bindObjectInput(objectBindingKeys::kAtTargetActorLink, mAtTargetActorLink);
    bindObjectInput(objectBindingKeys::kAtTargetPreActor, mAtTargetPreActor);
    bindIntInput(objectBindingKeys::kAtVectorSetType, mAtVectorSetType);
    bindVectorInput(objectBindingKeys::kAtVector, mAtVector);
    bindFloatInput(objectBindingKeys::kAtDis, mAtDis);
    bindFloatInput(objectBindingKeys::kToleranceXZAngle, mToleranceXZAngle);
    bindFloatInput(objectBindingKeys::kToleranceYUpwardAngle, mToleranceYUpwardAngle);
    bindFloatInput(objectBindingKeys::kToleranceYDownwardAngle, mToleranceYDownwardAngle);
    bindFloatInput(objectBindingKeys::kLerpRate, mLerpRate);
    bindIntInput(objectBindingKeys::kMoveTotargetPosType, mMoveTotargetPosType);
    bindVectorOutput(objectBindingKeys::kPos, mPos);
    bindVectorOutput(objectBindingKeys::kAt, mAt);
}

void ExecuteCameraAbyss::bindParameters() {
    bindObjectInput(objectBindingKeys::kTargetActor, mTargetActor);
    bindFloatInput(objectBindingKeys::kMinRadius, mMinRadius);
    bindFloatInput(objectBindingKeys::kFovy, mFovy);
    bindBoolInput(objectBindingKeys::kIsReferenceTargetPosOnce, mIsReferenceTargetPosOnce);
    bindFloatInput(objectBindingKeys::kJudgeTooCloseHeight, mJudgeTooCloseHeight);
    bindFloatInput(objectBindingKeys::kLatitudeCushionRate, mLatitudeCushionRate);
    bindFloatInput(objectBindingKeys::kTargetApproachRate, mTargetApproachRate);
    bindFloatInput(objectBindingKeys::kFovyApproachRate, mFovyApproachRate);
}

void ExecuteCameraMoveToTargetPos::bindParameters() {
    bindObjectInput(objectBindingKeys::kActor1Actor, mActor1Actor);
    bindObjectInput(objectBindingKeys::kActor1PreActor, mActor1PreActor);
    bindStringInput(objectBindingKeys::kActor1ActorBone, mActor1ActorBone);
    bindObjectInput(objectBindingKeys::kActor2Actor, mActor2Actor);
    bindObjectInput(objectBindingKeys::kActor2PreActor, mActor2PreActor);
    bindIntInput(objectBindingKeys::kPosVectorSetType, mPosVectorSetType);
    bindBoolInput(objectBindingKeys::kIsIgnorePosVectorReferenceActorRot, mIsIgnorePosVectorReferenceActorRot);
    bindBoolInput(objectBindingKeys::kIsPosVectorReferenceActorPosOnce, mIsPosVectorReferenceActorPosOnce);
    bindVectorInput(objectBindingKeys::kPosVector, mPosVector);
    bindIntInput(objectBindingKeys::kAtVectorSetType, mAtVectorSetType);
    bindBoolInput(objectBindingKeys::kIsIgnoreAtVectorReferenceActorRot, mIsIgnoreAtVectorReferenceActorRot);
    bindBoolInput(objectBindingKeys::kIsAtVectorReferenceActorPosOnce, mIsAtVectorReferenceActorPosOnce);
    bindVectorInput(objectBindingKeys::kAtVector, mAtVector);
    bindFloatInput(objectBindingKeys::kLookAtDis, mLookAtDis);
    bindIntInput(objectBindingKeys::kMoveToTargetPosCalcMode, mMoveToTargetPosCalcMode);
    bindFloatInput(objectBindingKeys::kLerpRate, mLerpRate);
    bindFloatInput(objectBindingKeys::kLerpRateLater, mLerpRateLater);
    bindIntInput(objectBindingKeys::kMoveTotargetPosType, mMoveTotargetPosType);
    bindIntInput(objectBindingKeys::kCameraCollisionLookAtActor, mCameraCollisionLookAtActor);
    bindVectorInput(objectBindingKeys::kCameraCollisionLookAtActorOffset, mCameraCollisionLookAtActorOffset);
    bindFloatInput(objectBindingKeys::kLatShiftRange, mLatShiftRange);
    bindFloatInput(objectBindingKeys::kLongShiftRange, mLongShiftRange);
    bindFloatInput(objectBindingKeys::kOnetimeShiftRange, mOnetimeShiftRange);
    bindBoolInput(objectBindingKeys::kExtraCheckSaftyPos, mExtraCheckSaftyPos);
    bindVectorOutput(objectBindingKeys::kPos, mPos);
    bindVectorOutput(objectBindingKeys::kAt, mAt);
    bindVectorOutput(objectBindingKeys::kUp, mUp);
    bindObjectOutput(objectBindingKeys::kAtTargetActor, mAtTargetActor);
}

void ExecuteChasePlayerCameraForDoor::bindParameters() {
    bindObjectInput(objectBindingKeys::kPlayerActor, mPlayerActor);
    bindObjectInput(objectBindingKeys::kDoorActor, mDoorActor);
    bindVectorInput(objectBindingKeys::kLookAtOffset, mLookAtOffset);
    bindFloatInput(objectBindingKeys::kLookAtDis, mLookAtDis);
    bindFloatInput(objectBindingKeys::kLatitude, mLatitude);
    bindFloatInput(objectBindingKeys::kFovy, mFovy);
    bindFloatInput(objectBindingKeys::kLerpFrame, mLerpFrame);
}

void OneShotGenericSendPlayerCameraMessage::bindParameters() {
    bindIntInput(objectBindingKeys::kSetType, mSetType);
    bindObjectInput(objectBindingKeys::kActorLink, mActorLink);
    bindFloatInput(objectBindingKeys::kCameraResetInterpolateCountScale, mCameraResetInterpolateCountScale);
    bindIntInput(objectBindingKeys::kCameraType, mCameraType);
    bindBoolInput(objectBindingKeys::kIsChangeToManualModeAfterEvent, mIsChangeToManualModeAfterEvent);
    bindFloatInput(objectBindingKeys::kKeepManualModeFrame, mKeepManualModeFrame);
    bindIntInput(objectBindingKeys::kCameraResetPolicy, mCameraResetPolicy);
    bindBoolInput(objectBindingKeys::kIsKeepWithRelativePos, mIsKeepWithRelativePos);
    bindBoolInput(objectBindingKeys::kIsImmediateChange, mIsImmediateChange);
}

void QueryCameraCheckOcclusionToTarget::bindParameters() {
    bindObjectInput(objectBindingKeys::kTargetActor1, mTargetActor1);
    bindObjectInput(objectBindingKeys::kTargetPreActor1, mTargetPreActor1);
    bindIntInput(objectBindingKeys::kVectorSetType1, mVectorSetType1);
    bindBoolInput(objectBindingKeys::kIsIgnoreVectorReferenceActorRot1, mIsIgnoreVectorReferenceActorRot1);
    bindVectorInput(objectBindingKeys::kVector1, mVector1);
    bindObjectInput(objectBindingKeys::kTargetActor2, mTargetActor2);
    bindObjectInput(objectBindingKeys::kTargetPreActor2, mTargetPreActor2);
    bindIntInput(objectBindingKeys::kVectorSetType2, mVectorSetType2);
    bindBoolInput(objectBindingKeys::kIsIgnoreVectorReferenceActorRot2, mIsIgnoreVectorReferenceActorRot2);
    bindVectorInput(objectBindingKeys::kVector2, mVector2);
    bindBoolInput(objectBindingKeys::kIsEnableSpaceCheck, mIsEnableSpaceCheck);
    bindFloatInput(objectBindingKeys::kSpaceCheckRadius, mSpaceCheckRadius);
    bindBoolInput(objectBindingKeys::kIsEnableCameraBodyCheck, mIsEnableCameraBodyCheck);
    bindBoolInput(objectBindingKeys::kIsConsiderWater, mIsConsiderWater);
    bindBoolOutput(objectBindingKeys::kIsHit, mIsHit);
}

void QueryGenericGetCameraCollisionLookAtActor::bindParameters() {
    bindObjectInput(objectBindingKeys::kStarter, mStarter);
    bindObjectInput(objectBindingKeys::kActor1, mActor1);
    bindObjectInput(objectBindingKeys::kActor2, mActor2);
    bindIntInput(objectBindingKeys::kCameraCollisionLookAtActor, mCameraCollisionLookAtActor);
    bindIntInput(objectBindingKeys::kCameraCollisionLookAtActorOnAuto, mCameraCollisionLookAtActorOnAuto);
    bindObjectOutput(objectBindingKeys::kActor, mActor);
}

}  // namespace game::ai
