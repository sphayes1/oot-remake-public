#include "game/ai/gameTargetNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ActorPos[] = "ActorPos";
inline constexpr char AdventInterval[] = "AdventInterval";
inline constexpr char AdventWaveNum[] = "AdventWaveNum";
inline constexpr char AttackPos[] = "AttackPos";
inline constexpr char BaseProcID[] = "BaseProcID";
inline constexpr char ChangeTargetDist[] = "ChangeTargetDist";
inline constexpr char ChaseDist[] = "ChaseDist";
inline constexpr char ConsiderWeaponRange[] = "ConsiderWeaponRange";
inline constexpr char HardAdventInterval[] = "HardAdventInterval";
inline constexpr char HardStartWaitTime[] = "HardStartWaitTime";
inline constexpr char HitDistanceOffset[] = "HitDistanceOffset";
inline constexpr char HorizontalRestrictionDist[] = "HorizontalRestrictionDist";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsAI[] = "IsAI";
inline constexpr char IsAS[] = "IsAS";
inline constexpr char IsActionOneTime[] = "IsActionOneTime";
inline constexpr char IsAlterTargetPos[] = "IsAlterTargetPos";
inline constexpr char IsAttentioned[] = "IsAttentioned";
inline constexpr char IsCloth[] = "IsCloth";
inline constexpr char IsClothCalc[] = "IsClothCalc";
inline constexpr char IsDisguised[] = "IsDisguised";
inline constexpr char IsFrameEndCalc[] = "IsFrameEndCalc";
inline constexpr char IsHelperBone[] = "IsHelperBone";
inline constexpr char IsInRange[] = "IsInRange";
inline constexpr char IsInValidPlayerPos[] = "IsInValidPlayerPos";
inline constexpr char IsOverwriteTargetPos[] = "IsOverwriteTargetPos";
inline constexpr char IsPhysics[] = "IsPhysics";
inline constexpr char IsPlaying[] = "IsPlaying";
inline constexpr char IsPostCalc[] = "IsPostCalc";
inline constexpr char IsPostSensor[] = "IsPostSensor";
inline constexpr char IsPreCalc[] = "IsPreCalc";
inline constexpr char IsRandom[] = "IsRandom";
inline constexpr char IsStartWaiting[] = "IsStartWaiting";
inline constexpr char IsSuccess[] = "IsSuccess";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidActor[] = "IsValidActor";
inline constexpr char IsValidPreActor[] = "IsValidPreActor";
inline constexpr char IsValidRot[] = "IsValidRot";
inline constexpr char IsValidTargetInfo[] = "IsValidTargetInfo";
inline constexpr char IsValidVelocity[] = "IsValidVelocity";
inline constexpr char IsXLink[] = "IsXLink";
inline constexpr char LastAngularVelocity[] = "LastAngularVelocity";
inline constexpr char LastLinearVelocity[] = "LastLinearVelocity";
inline constexpr char LinkDstInstanceName[] = "LinkDstInstanceName";
inline constexpr char LinkName[] = "LinkName";
inline constexpr char MaskName[] = "MaskName";
inline constexpr char OffsetBase[] = "OffsetBase";
inline constexpr char OverwriteTargetPos[] = "OverwriteTargetPos";
inline constexpr char PlayerPos[] = "PlayerPos";
inline constexpr char Pos[] = "Pos";
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char Position[] = "Position";
inline constexpr char PreActorIsDisableDisplay[] = "PreActorIsDisableDisplay";
inline constexpr char PreActorPos[] = "PreActorPos";
inline constexpr char PreActorRot[] = "PreActorRot";
inline constexpr char PreActorRotMat33f[] = "PreActorRotMat33f";
inline constexpr char Range[] = "Range";
inline constexpr char RayOffset[] = "RayOffset";
inline constexpr char Rot[] = "Rot";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char RotationMat33f[] = "RotationMat33f";
inline constexpr char StartWaitTime[] = "StartWaitTime";
inline constexpr char Target[] = "Target";
inline constexpr char TargetActor[] = "TargetActor";
inline constexpr char TargetCheckDir[] = "TargetCheckDir";
inline constexpr char TargetDist[] = "TargetDist";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TargetSlots[] = "TargetSlots";
inline constexpr char ToPlayerDir[] = "ToPlayerDir";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char VerticalRestrictionDist[] = "VerticalRestrictionDist";
extern const char Round10End[];
extern const char Round10Start[];
extern const char Round1End[];
extern const char Round1Start[];
extern const char Round2End[];
extern const char Round2Start[];
extern const char Round3End[];
extern const char Round3Start[];
extern const char Round4End[];
extern const char Round4Start[];
extern const char Round5End[];
extern const char Round5Start[];
extern const char Round6End[];
extern const char Round6Start[];
extern const char Round7End[];
extern const char Round7Start[];
extern const char Round8End[];
extern const char Round8Start[];
extern const char Round9End[];
extern const char Round9Start[];
inline constexpr char WeaponRangeCalcMethod[] = "WeaponRangeCalcMethod";
inline constexpr char WorldPos[] = "WorldPos";
inline constexpr char YAngle[] = "YAngle";
inline constexpr char isUpdate[] = "isUpdate";
}  // namespace parameterKeys

void QueryTargetGetTargetInfoActorOrPosition::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsValidTargetInfo, mIsValidTargetInfo);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindBoolOutput(parameterKeys::IsValidRot, mIsValidRot);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindBoolOutput(parameterKeys::IsValidVelocity, mIsValidVelocity);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
}

void OneShotGenericActorPushPauseMask::bindParameters() {
    bindBoolInput(parameterKeys::IsPreCalc, mIsPreCalc);
    bindBoolInput(parameterKeys::IsPostCalc, mIsPostCalc);
    bindBoolInput(parameterKeys::IsPostSensor, mIsPostSensor);
    bindBoolInput(parameterKeys::IsFrameEndCalc, mIsFrameEndCalc);
    bindBoolInput(parameterKeys::IsAI, mIsAI);
    bindBoolInput(parameterKeys::IsPhysics, mIsPhysics);
    bindBoolInput(parameterKeys::IsXLink, mIsXLink);
    bindBoolInput(parameterKeys::IsCloth, mIsCloth);
    bindBoolInput(parameterKeys::IsClothCalc, mIsClothCalc);
    bindBoolInput(parameterKeys::IsHelperBone, mIsHelperBone);
    bindBoolInput(parameterKeys::IsAS, mIsAS);
    bindStringInput(parameterKeys::MaskName, mMaskName);
}

void QueryAIScheduleCalcChaseTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::PlayerPos, mPlayerPos);
    bindVectorInput(parameterKeys::ToPlayerDir, mToPlayerDir);
    bindFloatInput(parameterKeys::ChaseDist, mChaseDist);
    bindFloatInput(parameterKeys::TargetDist, mTargetDist);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsAlterTargetPos, mIsAlterTargetPos);
    bindBoolOutput(parameterKeys::IsInValidPlayerPos, mIsInValidPlayerPos);
}

void QueryGetDisguisedPos::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindBoolInput(parameterKeys::IsDisguised, mIsDisguised);
    bindIntInput(parameterKeys::Target, mTarget);
    bindVectorInput(parameterKeys::WorldPos, mWorldPos);
    bindIntInput(parameterKeys::OffsetBase, mOffsetBase);
    bindVectorInput(parameterKeys::PosOffset, mPosOffset);
    bindFloatInput(parameterKeys::YAngle, mYAngle);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rot, mRot);
    bindBoolOutput(parameterKeys::IsSuccess, mIsSuccess);
}

void QueryActorGetReferenceLinkDstActorInfo::bindParameters() {
    bindStringInput(parameterKeys::LinkName, mLinkName);
    bindStringInput(parameterKeys::LinkDstInstanceName, mLinkDstInstanceName);
    bindBoolOutput(parameterKeys::IsValidPreActor, mIsValidPreActor);
    bindVectorOutput(parameterKeys::PreActorPos, mPreActorPos);
    bindVectorOutput(parameterKeys::PreActorRot, mPreActorRot);
    bindObjectOutput(parameterKeys::PreActorRotMat33f, mPreActorRotMat33f);
    bindBoolOutput(parameterKeys::PreActorIsDisableDisplay, mPreActorIsDisableDisplay);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Rotation, mRotation);
    bindObjectOutput(parameterKeys::RotationMat33f, mRotationMat33f);
    bindVectorOutput(parameterKeys::LastLinearVelocity, mLastLinearVelocity);
    bindVectorOutput(parameterKeys::LastAngularVelocity, mLastAngularVelocity);
    bindObjectOutput(parameterKeys::BaseProcID, mBaseProcID);
    bindIntOutput(parameterKeys::TransceiverID, mTransceiverID);
}

void QueryBlueFireFindTarget::bindParameters() {
    bindFloatSetting(parameterKeys::HitDistanceOffset, mHitDistanceOffset);
    bindBoolInput(parameterKeys::isUpdate, mIsUpdate);
    bindFloatInput(parameterKeys::Range, mRange);
    bindVectorInput(parameterKeys::RayOffset, mRayOffset);
    bindBoolInput(parameterKeys::IsOverwriteTargetPos, mIsOverwriteTargetPos);
    bindVectorInput(parameterKeys::OverwriteTargetPos, mOverwriteTargetPos);
    bindBoolOutput(parameterKeys::IsAttentioned, mIsAttentioned);
    bindBoolOutput(parameterKeys::IsInRange, mIsInRange);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindObjectOutput(parameterKeys::TargetActor, mTargetActor);
    bindObjectOutput(parameterKeys::TransceiverID, mTransceiverID);
}

void ExecuteHItTargetSymbolAdventOperate::bindParameters() {
    bindBoolInput(parameterKeys::IsRandom, mIsRandom);
    bindFloatInput(parameterKeys::StartWaitTime, mStartWaitTime);
    bindFloatInput(parameterKeys::AdventInterval, mAdventInterval);
    bindFloatInput(parameterKeys::HardStartWaitTime, mHardStartWaitTime);
    bindFloatInput(parameterKeys::HardAdventInterval, mHardAdventInterval);
    bindBoolInput(parameterKeys::IsPlaying, mIsPlaying);
    bindBoolInput(parameterKeys::Round1End, mRoundEnd[0]);
    bindBoolInput(parameterKeys::Round2End, mRoundEnd[1]);
    bindBoolInput(parameterKeys::Round3End, mRoundEnd[2]);
    bindBoolInput(parameterKeys::Round4End, mRoundEnd[3]);
    bindBoolInput(parameterKeys::Round5End, mRoundEnd[4]);
    bindBoolInput(parameterKeys::Round6End, mRoundEnd[5]);
    bindBoolInput(parameterKeys::Round7End, mRoundEnd[6]);
    bindBoolInput(parameterKeys::Round8End, mRoundEnd[7]);
    bindBoolInput(parameterKeys::Round9End, mRoundEnd[8]);
    bindBoolInput(parameterKeys::Round10End, mRoundEnd[9]);
    bindIntOutput(parameterKeys::AdventWaveNum, mAdventWaveNum);
    bindBoolOutput(parameterKeys::IsStartWaiting, mIsStartWaiting);
    bindBoolOutput(parameterKeys::Round1Start, mRoundStart[0]);
    bindBoolOutput(parameterKeys::Round2Start, mRoundStart[1]);
    bindBoolOutput(parameterKeys::Round3Start, mRoundStart[2]);
    bindBoolOutput(parameterKeys::Round4Start, mRoundStart[3]);
    bindBoolOutput(parameterKeys::Round5Start, mRoundStart[4]);
    bindBoolOutput(parameterKeys::Round6Start, mRoundStart[5]);
    bindBoolOutput(parameterKeys::Round7Start, mRoundStart[6]);
    bindBoolOutput(parameterKeys::Round8Start, mRoundStart[7]);
    bindBoolOutput(parameterKeys::Round9Start, mRoundStart[8]);
    bindBoolOutput(parameterKeys::Round10Start, mRoundStart[9]);
}

void QueryActorGetBreakTargetLinkInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsValidActor, mIsValidActor);
    bindVectorOutput(parameterKeys::ActorPos, mActorPos);
    bindVectorOutput(parameterKeys::AttackPos, mAttackPos);
    bindVectorOutput(parameterKeys::TargetCheckDir, mTargetCheckDir);
    bindFloatOutput(parameterKeys::HorizontalRestrictionDist, mHorizontalRestrictionDist);
    bindFloatOutput(parameterKeys::VerticalRestrictionDist, mVerticalRestrictionDist);
    bindBoolOutput(parameterKeys::IsActionOneTime, mIsActionOneTime);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
}

void QueryGetTargetPosKeepTarget::bindParameters() {
    bindIntInput(parameterKeys::TargetSlots, mTargetSlots);
    bindFloatInput(parameterKeys::ChangeTargetDist, mChangeTargetDist);
    bindBoolInput(parameterKeys::ConsiderWeaponRange, mConsiderWeaponRange);
    bindIntInput(parameterKeys::WeaponRangeCalcMethod, mWeaponRangeCalcMethod);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindVectorOutput(parameterKeys::AttackPos, mAttackPos);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

}  // namespace game::ai
