#include "game/ai/gameAutoNodeParameters38.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASFrame[] = "ASFrame";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AmplifierCoef[] = "AmplifierCoef";
inline constexpr char Angle[] = "Angle";
inline constexpr char AttackerGuardType[] = "AttackerGuardType";
inline constexpr char AttackerProvokeStartFrame[] = "AttackerProvokeStartFrame";
inline constexpr char AvoidPos[] = "AvoidPos";
inline constexpr char BasePos[] = "BasePos";
inline constexpr char BattleManagerHP[] = "BattleManagerHP";
inline constexpr char BattleTargetPos[] = "BattleTargetPos";
inline constexpr char Bool[] = "Bool";
inline constexpr char BrainVerbAttr[] = "BrainVerbAttr";
inline constexpr char CenterAnchorPos[] = "CenterAnchorPos";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char CheckDistanceToTarget[] = "CheckDistanceToTarget";
inline constexpr char CheckRadiusForContact[] = "CheckRadiusForContact";
inline constexpr char CheckTerrorLiftable[] = "CheckTerrorLiftable";
inline constexpr char DispError[] = "DispError";
inline constexpr char Distance[] = "Distance";
inline constexpr char EndPos[] = "EndPos";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char FallReason[] = "FallReason";
inline constexpr char FollowerProvokeEndFrame[] = "FollowerProvokeEndFrame";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char HeightLocal[] = "HeightLocal";
inline constexpr char HeightWorld[] = "HeightWorld";
inline constexpr char HitNormal[] = "HitNormal";
inline constexpr char HitPos[] = "HitPos";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char IsAnyHit[] = "IsAnyHit";
inline constexpr char IsBackFlip[] = "IsBackFlip";
inline constexpr char IsCheckInstanceName[] = "IsCheckInstanceName";
inline constexpr char IsContact[] = "IsContact";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDistanceCheck[] = "IsDistanceCheck";
inline constexpr char IsDropWeapon[] = "IsDropWeapon";
inline constexpr char IsEnableCeilingCheck_[] = "IsEnableCeilingCheck ";
inline constexpr char IsEvacuationJump[] = "IsEvacuationJump";
inline constexpr char IsFadeOut[] = "IsFadeOut";
inline constexpr char IsFakeAnime[] = "IsFakeAnime";
inline constexpr char IsFall[] = "IsFall";
inline constexpr char IsFinished[] = "IsFinished";
inline constexpr char IsHammerEdgeHit[] = "IsHammerEdgeHit";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHummerHit[] = "IsHummerHit";
inline constexpr char IsInVerticalRangeToTarget[] = "IsInVerticalRangeToTarget";
inline constexpr char IsInstantDisappear[] = "IsInstantDisappear";
inline constexpr char IsJustAvoid[] = "IsJustAvoid";
inline constexpr char IsJustAvoidByBackFlip[] = "IsJustAvoidByBackFlip";
inline constexpr char IsJustAvoidByJump[] = "IsJustAvoidByJump";
inline constexpr char IsLoopAnimation[] = "IsLoopAnimation";
inline constexpr char IsNear[] = "IsNear";
inline constexpr char IsNoticeNoise[] = "IsNoticeNoise";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsOverwriteHeight[] = "IsOverwriteHeight";
inline constexpr char IsPartyMember[] = "IsPartyMember";
inline constexpr char IsRolling[] = "IsRolling";
inline constexpr char IsSideStep[] = "IsSideStep";
inline constexpr char IsSideStepLeft[] = "IsSideStepLeft";
inline constexpr char IsStop[] = "IsStop";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char JumpTargetPos[] = "JumpTargetPos";
inline constexpr char JusAvoidTargetPos[] = "JusAvoidTargetPos";
inline constexpr char LeaveAngle[] = "LeaveAngle";
inline constexpr char Length[] = "Length";
inline constexpr char LightSearchHash[] = "LightSearchHash";
inline constexpr char LostDist[] = "LostDist";
inline constexpr char LostSpeed[] = "LostSpeed";
inline constexpr char MoveTargetPos[] = "MoveTargetPos";
inline constexpr char Name[] = "Name";
inline constexpr char OcarinaAnticipatedMelody[] = "OcarinaAnticipatedMelody";
inline constexpr char OcarinaFrameCount[] = "OcarinaFrameCount";
inline constexpr char OcarinaLastMelodyType[] = "OcarinaLastMelodyType";
inline constexpr char OcarinaLastSingleNote[] = "OcarinaLastSingleNote";
inline constexpr char OcarinaPerformanceRate[] = "OcarinaPerformanceRate";
inline constexpr char OcarinaRestFrameCount[] = "OcarinaRestFrameCount";
inline constexpr char OcarinaRestNow[] = "OcarinaRestNow";
inline constexpr char OriginalSliderLength[] = "OriginalSliderLength";
inline constexpr char OverwriteHeight[] = "OverwriteHeight";
inline constexpr char PermissionDistanceToTarget[] = "PermissionDistanceToTarget";
inline constexpr char Pertial[] = "Pertial";
inline constexpr char Pos[] = "Pos";
inline constexpr char RayLength[] = "RayLength";
inline constexpr char Result[] = "Result";
inline constexpr char S32[] = "S32";
inline constexpr char SensorBodyName[] = "SensorBodyName";
inline constexpr char SensorControllerName[] = "SensorControllerName";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char String[] = "String";
inline constexpr char TagName[] = "TagName";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Type[] = "Type";
inline constexpr char WallMargin[] = "WallMargin";
inline constexpr char WeaponType[] = "WeaponType";
inline constexpr char isError[] = "isError";
inline constexpr char isValid[] = "isValid";
inline constexpr char value[] = "value";
}  // namespace parameterKeys

void QueryGetMessageDataForInvestigate::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsNoticeNoise, mIsNoticeNoise);
}

void QueryGetNonStructGameDataBase::bindParameters() {
    bindBoolSetting(parameterKeys::DispError, mDispError);
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void QueryGetPlacedItemStockNumMax::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryGetPlayedOcarinaInfo::bindParameters() {
    bindIntOutput(parameterKeys::OcarinaLastSingleNote, mOcarinaLastSingleNote);
    bindIntOutput(parameterKeys::OcarinaLastMelodyType, mOcarinaLastMelodyType);
    bindFloatOutput(parameterKeys::OcarinaFrameCount, mOcarinaFrameCount);
    bindFloatOutput(parameterKeys::OcarinaPerformanceRate, mOcarinaPerformanceRate);
    bindIntOutput(parameterKeys::OcarinaAnticipatedMelody, mOcarinaAnticipatedMelody);
    bindBoolOutput(parameterKeys::OcarinaRestNow, mOcarinaRestNow);
    bindFloatOutput(parameterKeys::OcarinaRestFrameCount, mOcarinaRestFrameCount);
}

void QueryGetSpiritPoeMoveTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindVectorOutput(parameterKeys::MoveTargetPos, mMoveTargetPos);
}

void QueryGetTargetWeaponType::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
    bindIntOutput(parameterKeys::WeaponType, mWeaponType);
}

void QueryGetWaterSurfaceHeight::bindParameters() {
    bindFloatOutput(parameterKeys::HeightWorld, mHeightWorld);
    bindFloatOutput(parameterKeys::HeightLocal, mHeightLocal);
}

void QueryGraphicsSearchPlaceMentLightAndGetParam::bindParameters() {
    bindStringInput(parameterKeys::LightSearchHash, mLightSearchHash);
    bindFloatOutput(parameterKeys::AmplifierCoef, mAmplifierCoef);
}

void QueryHammerSwitchIsHitOnAttack::bindParameters() {
    bindBoolOutput(parameterKeys::IsAnyHit, mIsAnyHit);
    bindBoolOutput(parameterKeys::IsHummerHit, mIsHummerHit);
    bindBoolOutput(parameterKeys::IsHammerEdgeHit, mIsHammerEdgeHit);
}

void QueryInstanceGameDataGetBool::bindParameters() {
    bindBoolSetting(parameterKeys::isError, misError);
    bindBoolOutput(parameterKeys::isValid, misValid);
    bindBoolOutput(parameterKeys::value, mvalue);
}

void QueryIsBadConditionTrigFrame::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsEventStarter::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
    bindBoolInput(parameterKeys::IsCheckInstanceName, mIsCheckInstanceName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsFadeOutByContactForAnubis::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindBoolOutput(parameterKeys::IsFadeOut, mIsFadeOut);
    bindVectorOutput(parameterKeys::CenterAnchorPos, mCenterAnchorPos);
}

void QueryIsFinishedCurrentCommandASIgnoreLoopAnim::bindParameters() {
    bindStringInput(parameterKeys::Pertial, mPertial);
    bindBoolOutput(parameterKeys::IsFinished, mIsFinished);
    bindBoolOutput(parameterKeys::IsLoopAnimation, mIsLoopAnimation);
}

void QueryIsGerudoThiefNearHookShot::bindParameters() {
    bindFloatInput(parameterKeys::Length, mLength);
    bindBoolOutput(parameterKeys::IsNear, mIsNear);
}

void QueryIsHitToBlueFire::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::SensorControllerName, mSensorControllerName);
    bindStringInput(parameterKeys::SensorBodyName, mSensorBodyName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsJustAvoidForLizalfos::bindParameters() {
    bindBoolOutput(parameterKeys::IsJustAvoid, mIsJustAvoid);
    bindBoolOutput(parameterKeys::IsEvacuationJump, mIsEvacuationJump);
    bindVectorOutput(parameterKeys::JumpTargetPos, mJumpTargetPos);
}

void QueryIsJustAvoidForMiddleBossGerudoThief::bindParameters() {
    bindBoolOutput(parameterKeys::IsJustAvoid, mIsJustAvoid);
    bindBoolOutput(parameterKeys::IsBackFlip, mIsBackFlip);
    bindBoolOutput(parameterKeys::IsRolling, mIsRolling);
    bindVectorOutput(parameterKeys::AvoidPos, mAvoidPos);
}

void QueryIsJustAvoidForStalfos::bindParameters() {
    bindBoolOutput(parameterKeys::IsJustAvoid, mIsJustAvoid);
    bindBoolOutput(parameterKeys::IsSideStep, mIsSideStep);
    bindBoolOutput(parameterKeys::IsSideStepLeft, mIsSideStepLeft);
}

void QueryIsJustAvoidForWolfos::bindParameters() {
    bindBoolOutput(parameterKeys::IsJustAvoid, mIsJustAvoid);
    bindBoolOutput(parameterKeys::IsJustAvoidByJump, mIsJustAvoidByJump);
    bindBoolOutput(parameterKeys::IsJustAvoidByBackFlip, mIsJustAvoidByBackFlip);
    bindVectorOutput(parameterKeys::JusAvoidTargetPos, mJusAvoidTargetPos);
}

void QueryIsLastFrameBrainVerbAttributeOn::bindParameters() {
    bindIntInput(parameterKeys::BrainVerbAttr, mBrainVerbAttr);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsLostChaseTargetActor::bindParameters() {
    bindFloatSetting(parameterKeys::LostSpeed, mLostSpeed);
    bindFloatSetting(parameterKeys::LeaveAngle, mLeaveAngle);
    bindFloatSetting(parameterKeys::LostDist, mLostDist);
    bindBoolSetting(parameterKeys::CheckTerrorLiftable, mCheckTerrorLiftable);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsOctorokEnableAttack::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryIsPosInVerticalRangeToTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::Pos, mPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindBoolOutput(parameterKeys::IsInVerticalRangeToTarget, mIsInVerticalRangeToTarget);
}

void QueryIsStopGeneralCounter::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindBoolOutput(parameterKeys::IsStop, mIsStop);
}

void QueryIsTagOnTarget::bindParameters() {
    bindStringSetting(parameterKeys::TagName, mTagName);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsTargetActivePartyMember::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsPartyMember, mIsPartyMember);
}

void QueryIsTargetActorValidNavMeshFaceForEnemyRiddenHorse::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryIsTargetHaveBrainverbAttribute::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::BrainVerbAttr, mBrainVerbAttr);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void QueryJabuJabuStepSwitchCalcASFrame::bindParameters() {
    bindStringInput(parameterKeys::ASCommand, mASCommand);
    bindFloatInput(parameterKeys::OriginalSliderLength, mOriginalSliderLength);
    bindFloatOutput(parameterKeys::ASFrame, mASFrame);
}

void QueryKeeseCalcCircleMoveCenterPos::bindParameters() {
    bindVectorInput(parameterKeys::BasePos, mBasePos);
    bindFloatInput(parameterKeys::RayLength, mRayLength);
    bindVectorOutput(parameterKeys::CenterPos, mCenterPos);
}

void QueryKeeseCalcOutCameraAttackPosModule::bindParameters() {
    bindFloatInput(parameterKeys::Angle, mAngle);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindBoolInput(parameterKeys::IsDistanceCheck, mIsDistanceCheck);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryKeeseCalcTargetPosAfterAttack::bindParameters() {
    bindBoolSetting(parameterKeys::IsOverwriteHeight, mIsOverwriteHeight);
    bindFloatSetting(parameterKeys::OverwriteHeight, mOverwriteHeight);
    bindBoolSetting(parameterKeys::IsEnableCeilingCheck_, mIsEnableCeilingCheck_);
    bindVectorInput(parameterKeys::BattleTargetPos, mBattleTargetPos);
    bindFloatInput(parameterKeys::CheckDistanceToTarget, mCheckDistanceToTarget);
    bindFloatInput(parameterKeys::PermissionDistanceToTarget, mPermissionDistanceToTarget);
    bindFloatInput(parameterKeys::WallMargin, mWallMargin);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryKotakeKoumeBeamIsHitGround::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::HitPos, mHitPos);
    bindVectorOutput(parameterKeys::HitNormal, mHitNormal);
}

void QueryKotakeKoumeGetConfusionAnimeChangeParam::bindParameters() {
    bindIntInput(parameterKeys::BattleManagerHP, mBattleManagerHP);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindBoolOutput(parameterKeys::IsFakeAnime, mIsFakeAnime);
    bindFloatOutput(parameterKeys::AttackerProvokeStartFrame, mAttackerProvokeStartFrame);
    bindFloatOutput(parameterKeys::FollowerProvokeEndFrame, mFollowerProvokeEndFrame);
}

void QueryLeeverBigCalcContactToDisappear::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindFloatInput(parameterKeys::CheckRadiusForContact, mCheckRadiusForContact);
    bindBoolOutput(parameterKeys::IsInstantDisappear, mIsInstantDisappear);
    bindBoolOutput(parameterKeys::IsContact, mIsContact);
}

void QueryLifeGetAttackerGuardType::bindParameters() {
    bindIntOutput(parameterKeys::AttackerGuardType, mAttackerGuardType);
    bindBoolOutput(parameterKeys::IsDropWeapon, mIsDropWeapon);
}

void QueryLifeGetGuardedDefenderPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryLifeIsInvincibleNoDamageReaction::bindParameters() {
    bindStringInput(parameterKeys::String, mString);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableGetLastFallReason::bindParameters() {
    bindBoolOutput(parameterKeys::IsFall, mIsFall);
    bindIntOutput(parameterKeys::FallReason, mFallReason);
}

}  // namespace game::ai
