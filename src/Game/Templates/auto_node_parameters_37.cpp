#include "game/ai/gameAutoNodeParameters37.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char Alias[] = "Alias";
inline constexpr char AngleDeg[] = "AngleDeg";
inline constexpr char AngulerVelocity[] = "AngulerVelocity";
inline constexpr char BadCondition[] = "BadCondition";
inline constexpr char BaseHeight[] = "BaseHeight";
inline constexpr char BaseHeightOffset[] = "BaseHeightOffset";
inline constexpr char BodyColor[] = "BodyColor";
inline constexpr char Bool[] = "Bool";
inline constexpr char CorrectAngle[] = "CorrectAngle";
inline constexpr char CorrectVector[] = "CorrectVector";
inline constexpr char DynamicEquipmentSlot[] = "DynamicEquipmentSlot";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char EquipmentState[] = "EquipmentState";
inline constexpr char FalseProbability[] = "FalseProbability";
inline constexpr char FarDistance[] = "FarDistance";
inline constexpr char FarHeightLimit[] = "FarHeightLimit";
inline constexpr char FloatHeight[] = "FloatHeight";
inline constexpr char Frame[] = "Frame";
inline constexpr char GroundBasePos[] = "GroundBasePos";
inline constexpr char GuardFaileElement[] = "GuardFaileElement";
inline constexpr char HeightLimit[] = "HeightLimit";
inline constexpr char HitPosition[] = "HitPosition";
inline constexpr char HitWallNormal[] = "HitWallNormal";
inline constexpr char HitWallPos[] = "HitWallPos";
inline constexpr char HorsePower[] = "HorsePower";
inline constexpr char InterruptActionVerb[] = "InterruptActionVerb";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsBurnable[] = "IsBurnable";
inline constexpr char IsCheckAttachOnlyIfAttached[] = "IsCheckAttachOnlyIfAttached";
inline constexpr char IsConsiderGroundHeight[] = "IsConsiderGroundHeight";
inline constexpr char IsContactTarget[] = "IsContactTarget";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsExistCalc[] = "IsExistCalc";
inline constexpr char IsForbid[] = "IsForbid";
inline constexpr char IsFound[] = "IsFound";
inline constexpr char IsGetGroundBasePos[] = "IsGetGroundBasePos";
inline constexpr char IsGuard[] = "IsGuard";
inline constexpr char IsGuardFaileBeam[] = "IsGuardFaileBeam";
inline constexpr char IsGuardJust[] = "IsGuardJust";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsHitWallFront[] = "IsHitWallFront";
inline constexpr char IsHorse[] = "IsHorse";
inline constexpr char IsIgnoreFish[] = "IsIgnoreFish";
inline constexpr char IsMatch[] = "IsMatch";
inline constexpr char IsMpf[] = "IsMpf";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char IsReverseMove[] = "IsReverseMove";
inline constexpr char IsSameNameShapeCastIgnore[] = "IsSameNameShapeCastIgnore";
inline constexpr char IsSet[] = "IsSet";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char IsWetting[] = "IsWetting";
inline constexpr char Key[] = "Key";
inline constexpr char KnockBackDir[] = "KnockBackDir";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char MoveCenterPos[] = "MoveCenterPos";
inline constexpr char NearDistance[] = "NearDistance";
inline constexpr char ParamBoolType[] = "ParamBoolType";
inline constexpr char ParamF32Type[] = "ParamF32Type";
inline constexpr char PermissionRequestResultA[] = "PermissionRequestResultA";
inline constexpr char PermissionRequestResultB[] = "PermissionRequestResultB";
inline constexpr char Phase[] = "Phase";
inline constexpr char Point[] = "Point";
inline constexpr char Pos[] = "Pos";
inline constexpr char RayCastStartPos[] = "RayCastStartPos";
inline constexpr char ReferenceName[] = "ReferenceName";
inline constexpr char Result[] = "Result";
inline constexpr char S32[] = "S32";
inline constexpr char SearchRadius[] = "SearchRadius";
inline constexpr char SearchTargetPos[] = "SearchTargetPos";
inline constexpr char ShootAngle[] = "ShootAngle";
inline constexpr char ShootVector[] = "ShootVector";
inline constexpr char Slot[] = "Slot";
inline constexpr char SlotIndex[] = "SlotIndex";
inline constexpr char StaticEquipmentSlot[] = "StaticEquipmentSlot";
inline constexpr char Status[] = "Status";
inline constexpr char TargetHeight[] = "TargetHeight";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TrueProbability[] = "TrueProbability";
inline constexpr char Type[] = "Type";
inline constexpr char UseGroundHeight[] = "UseGroundHeight";
inline constexpr char ValidEquipmentState[] = "ValidEquipmentState";
inline constexpr char Value[] = "Value";
inline constexpr char ValueV3fType[] = "ValueV3fType";
inline constexpr char Vec[] = "Vec";
inline constexpr char Vector[] = "Vector";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char isHitWallAround[] = "isHitWallAround";
inline constexpr char isValid[] = "isValid";
inline constexpr char spawnPos[] = "spawnPos";
inline constexpr char str[] = "str";
}  // namespace parameterKeys

void QueryDungeonBossGanonGetDesiredLockOnStateType::bindParameters() {
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::Type, mType);
}

void QueryEquipmentGetEquipmentUserASData::bindParameters() {
    bindStringOutput(parameterKeys::ASCommand, mASCommand);
    bindFloatOutput(parameterKeys::Frame, mFrame);
}

void QueryEquipmentIsBadConditionEquipmentUser::bindParameters() {
    bindIntInput(parameterKeys::BadCondition, mBadCondition);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentIsPlayerGuardFailure::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindIntOutput(parameterKeys::GuardFaileElement, mGuardFaileElement);
    bindBoolOutput(parameterKeys::IsGuardFaileBeam, mIsGuardFaileBeam);
}

void QueryEquipmentParentIsLifted::bindParameters() {
    bindBoolSetting(parameterKeys::IsIgnoreFish, mIsIgnoreFish);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryEquipmentUserGetNPCValidEquipmentState::bindParameters() {
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindIntInput(parameterKeys::EquipmentState, mEquipmentState);
    bindIntOutput(parameterKeys::ValidEquipmentState, mValidEquipmentState);
}

void QueryEquipmentUserIsAtHit::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindBoolOutput(parameterKeys::IsGuard, mIsGuard);
    bindBoolOutput(parameterKeys::IsGuardJust, mIsGuardJust);
}

void QueryEquipmentUserIsSetStaticEquipmentSlot::bindParameters() {
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
    bindBoolOutput(parameterKeys::IsSet, mIsSet);
}

void QueryEquipmentUserIsVisibleStaticEquipment::bindParameters() {
    bindIntInput(parameterKeys::StaticEquipmentSlot, mStaticEquipmentSlot);
    bindBoolOutput(parameterKeys::IsVisible, mIsVisible);
}

void QueryEquipmentUserIsWeaponBurnable::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckAttachOnlyIfAttached, mIsCheckAttachOnlyIfAttached);
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindBoolOutput(parameterKeys::IsBurnable, mIsBurnable);
}

void QueryEquipmentUserIsWeaponWetting::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckAttachOnlyIfAttached, mIsCheckAttachOnlyIfAttached);
    bindIntInput(parameterKeys::DynamicEquipmentSlot, mDynamicEquipmentSlot);
    bindBoolOutput(parameterKeys::IsWetting, mIsWetting);
}

void QueryFindNearestTraversableFace::bindParameters() {
    bindVectorInput(parameterKeys::SearchTargetPos, mSearchTargetPos);
    bindFloatInput(parameterKeys::SearchRadius, mSearchRadius);
    bindBoolOutput(parameterKeys::IsFound, mIsFound);
    bindVectorOutput(parameterKeys::Point, mPoint);
}

void QueryFindRailIndexByInstanceName::bindParameters() {
    bindStringInput(parameterKeys::str, mstr);
    bindIntOutput(parameterKeys::S32, mS32);
}

void QueryFireTempleMovableBoxIsConstraintReferenceActor::bindParameters() {
    bindStringInput(parameterKeys::ReferenceName, mReferenceName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryFishGetBoolParam::bindParameters() {
    bindIntSetting(parameterKeys::ParamBoolType, mParamBoolType);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryFishGetEscapeTargetPosFromContact::bindParameters() {
    bindBoolOutput(parameterKeys::IsContactTarget, mIsContactTarget);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryFishGetF32Param::bindParameters() {
    bindIntSetting(parameterKeys::ParamF32Type, mParamF32Type);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryFishGetValueV3fType::bindParameters() {
    bindIntSetting(parameterKeys::ValueV3fType, mValueV3fType);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryFishIsOnStatus::bindParameters() {
    bindIntInput(parameterKeys::Status, mStatus);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void QueryFishTryGetDistVecToPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Vec, mVec);
}

void QueryFishTryGetPlayerPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryFlareDancerCalcColorTypeAndPhase::bindParameters() {
    bindIntOutput(parameterKeys::BodyColor, mBodyColor);
    bindIntOutput(parameterKeys::Phase, mPhase);
}

void QueryFlareDancerCalcKnockBackVelocity::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindVectorInput(parameterKeys::MoveCenterPos, mMoveCenterPos);
    bindBoolInput(parameterKeys::IsReverseMove, mIsReverseMove);
    bindVectorOutput(parameterKeys::KnockBackDir, mKnockBackDir);
}

void QueryFlareDancerShootFireBallAngleCorrection::bindParameters() {
    bindVectorInput(parameterKeys::ShootVector, mShootVector);
    bindFloatInput(parameterKeys::ShootAngle, mShootAngle);
    bindFloatInput(parameterKeys::AngleDeg, mAngleDeg);
    bindVectorOutput(parameterKeys::CorrectVector, mCorrectVector);
    bindFloatOutput(parameterKeys::CorrectAngle, mCorrectAngle);
}

void QueryFloatFloorSpawnPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsSameNameShapeCastIgnore, mIsSameNameShapeCastIgnore);
    bindFloatInput(parameterKeys::FloatHeight, mFloatHeight);
    bindBoolOutput(parameterKeys::isValid, misValid);
    bindVectorOutput(parameterKeys::spawnPos, mspawnPos);
}

void QueryFloatingGroundBasePos::bindParameters() {
    bindVectorInput(parameterKeys::RayCastStartPos, mRayCastStartPos);
    bindBoolOutput(parameterKeys::IsGetGroundBasePos, mIsGetGroundBasePos);
    bindVectorOutput(parameterKeys::GroundBasePos, mGroundBasePos);
}

void QueryFloormasterCheckWallInRushAttack::bindParameters() {
    bindBoolOutput(parameterKeys::IsHitWallFront, mIsHitWallFront);
    bindVectorOutput(parameterKeys::HitWallPos, mHitWallPos);
    bindVectorOutput(parameterKeys::HitWallNormal, mHitWallNormal);
    bindBoolOutput(parameterKeys::isHitWallAround, misHitWallAround);
}

void QueryFloormasterGetCalcHoldActorPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsExistCalc, mIsExistCalc);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryGameBalanceClientTargetIsForbidAttackPermission::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindBoolOutput(parameterKeys::IsForbid, mIsForbid);
}

void QueryGameBalanceIsMatchPermissionRequestResult::bindParameters() {
    bindIntInput(parameterKeys::PermissionRequestResultA, mPermissionRequestResultA);
    bindIntInput(parameterKeys::PermissionRequestResultB, mPermissionRequestResultB);
    bindBoolOutput(parameterKeys::IsMatch, mIsMatch);
}

void QueryGanonCalcInterruptActionVerb::bindParameters() {
    bindIntInput(parameterKeys::InterruptActionVerb, mInterruptActionVerb);
    bindIntOutput(parameterKeys::Result, mResult);
}

void QueryGenericGetRandomBool::bindParameters() {
    bindFloatInput(parameterKeys::TrueProbability, mTrueProbability);
    bindFloatInput(parameterKeys::FalseProbability, mFalseProbability);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGenericIsEnableCameraShake::bindParameters() {
    bindIntInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetActorVelocityFromDisplacement::bindParameters() {
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindVectorOutput(parameterKeys::AngulerVelocity, mAngulerVelocity);
}

void QueryGetAgonyStoneParam::bindParameters() {
    bindFloatOutput(parameterKeys::NearDistance, mNearDistance);
    bindFloatOutput(parameterKeys::FarDistance, mFarDistance);
    bindFloatOutput(parameterKeys::HeightLimit, mHeightLimit);
    bindFloatOutput(parameterKeys::FarHeightLimit, mFarHeightLimit);
}

void QueryGetAnimeDrivenPosDelta::bindParameters() {
    bindBoolSetting(parameterKeys::IsMpf, mIsMpf);
    bindIntInput(parameterKeys::SlotIndex, mSlotIndex);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
}

void QueryGetFloatingBaseHeight::bindParameters() {
    bindFloatInput(parameterKeys::BaseHeightOffset, mBaseHeightOffset);
    bindBoolInput(parameterKeys::IsConsiderGroundHeight, mIsConsiderGroundHeight);
    bindBoolInput(parameterKeys::UseGroundHeight, mUseGroundHeight);
    bindFloatInput(parameterKeys::TargetHeight, mTargetHeight);
    bindFloatOutput(parameterKeys::BaseHeight, mBaseHeight);
}

void QueryGetHorsePower::bindParameters() {
    bindBoolOutput(parameterKeys::IsHorse, mIsHorse);
    bindIntOutput(parameterKeys::HorsePower, mHorsePower);
}

void QueryGetIsOnDamageAliasEntityFromLastExternalDamageData::bindParameters() {
    bindIntInput(parameterKeys::Alias, mAlias);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetKotakeKoumeTwinrovaCustomReceiverContactInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::HitPosition, mHitPosition);
}

}  // namespace game::ai
