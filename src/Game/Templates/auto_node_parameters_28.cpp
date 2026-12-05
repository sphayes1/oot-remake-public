#include "game/ai/gameAutoNodeParameters28.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char AddAlpha[] = "AddAlpha";
inline constexpr char AddColor[] = "AddColor";
inline constexpr char AddRigidBodyPlayerLength[] = "AddRigidBodyPlayerLength";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char AlphaDistanceFromCamera[] = "AlphaDistanceFromCamera";
inline constexpr char AlphaTime[] = "AlphaTime";
inline constexpr char AttackTargetPos[] = "AttackTargetPos";
inline constexpr char BaseHeight[] = "BaseHeight";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char BootUpExternal[] = "BootUpExternal";
inline constexpr char BootUpExternalStartFall[] = "BootUpExternalStartFall";
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char ChangeAttackStateAngleDiff[] = "ChangeAttackStateAngleDiff";
inline constexpr char CheckIfStable[] = "CheckIfStable";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char ContentActorName[] = "ContentActorName";
inline constexpr char DeleteOffset[] = "DeleteOffset";
inline constexpr char DistanceFromCamera[] = "DistanceFromCamera";
inline constexpr char DownIntensityRatio[] = "DownIntensityRatio";
inline constexpr char DownRadiusRatio[] = "DownRadiusRatio";
inline constexpr char DrumFieldPos[] = "DrumFieldPos";
inline constexpr char DyingFrames[] = "DyingFrames";
inline constexpr char EasingFrame[] = "EasingFrame";
inline constexpr char ElapsedFrameTime[] = "ElapsedFrameTime";
inline constexpr char EnemyCount[] = "EnemyCount";
inline constexpr char Event[] = "Event";
inline constexpr char GameSpStepRateType[] = "GameSpStepRateType";
inline constexpr char GoldPos[] = "GoldPos";
inline constexpr char GuardKeepTime[] = "GuardKeepTime";
inline constexpr char HeartPieceDropEventName[] = "HeartPieceDropEventName";
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char HightOffset[] = "HightOffset";
inline constexpr char IntervalTime[] = "IntervalTime";
inline constexpr char InvincibilityType[] = "InvincibilityType";
inline constexpr char IsActiveAttackAttribute[] = "IsActiveAttackAttribute";
inline constexpr char IsCheckASEvent[] = "IsCheckASEvent";
inline constexpr char IsClear[] = "IsClear";
inline constexpr char IsCorrect[] = "IsCorrect";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDisableCommand[] = "IsDisableCommand";
inline constexpr char IsDown[] = "IsDown";
inline constexpr char IsDuringOmen[] = "IsDuringOmen";
inline constexpr char IsFinish[] = "IsFinish";
inline constexpr char IsFixed[] = "IsFixed";
inline constexpr char IsGuardRunByAiming[] = "IsGuardRunByAiming";
inline constexpr char IsInWater[] = "IsInWater";
inline constexpr char IsInterrupt[] = "IsInterrupt";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsOnlyRumbleType[] = "IsOnlyRumbleType";
inline constexpr char IsReferenceMode[] = "IsReferenceMode";
inline constexpr char IsResetOnLeave[] = "IsResetOnLeave";
inline constexpr char IsSetTargetDamageType[] = "IsSetTargetDamageType";
inline constexpr char IsShapeCast[] = "IsShapeCast";
inline constexpr char IsSkipClose[] = "IsSkipClose";
inline constexpr char IsSolvingPuzzle[] = "IsSolvingPuzzle";
inline constexpr char IsStundUp[] = "IsStundUp";
inline constexpr char IsTransitionDesired[] = "IsTransitionDesired";
inline constexpr char IsTrigger[] = "IsTrigger";
inline constexpr char IsUnderWaterWander[] = "IsUnderWaterWander";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsWaitEnd[] = "IsWaitEnd";
inline constexpr char Key[] = "Key";
inline constexpr char LastLinearVelocity[] = "LastLinearVelocity";
inline constexpr char LifeAmount[] = "LifeAmount";
inline constexpr char LifePercent[] = "LifePercent";
inline constexpr char MainPos[] = "MainPos";
inline constexpr char MaterialCheck[] = "MaterialCheck";
inline constexpr char MaxNum[] = "MaxNum";
inline constexpr char MaxRange[] = "MaxRange";
inline constexpr char MinDirRotAngle[] = "MinDirRotAngle";
inline constexpr char MinHeight[] = "MinHeight";
inline constexpr char MinRange[] = "MinRange";
inline constexpr char MiniGameFailureReason[] = "MiniGameFailureReason";
inline constexpr char MovableBoxAllCorrectPosASCommand[] = "MovableBoxAllCorrectPosASCommand";
inline constexpr char MovableBoxCorrectPosASCommand[] = "MovableBoxCorrectPosASCommand";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char NoGuardKeepTime[] = "NoGuardKeepTime";
inline constexpr char NormalDropEventName[] = "NormalDropEventName";
inline constexpr char PercentComplete[] = "PercentComplete";
inline constexpr char Phase[] = "Phase";
inline constexpr char PitchAngle[] = "PitchAngle";
inline constexpr char PushPerBlock[] = "PushPerBlock";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char RemainingFrame[] = "RemainingFrame";
inline constexpr char RemainingFrameTime[] = "RemainingFrameTime";
inline constexpr char RemoveRigidBodyAntiChatteringLength[] = "RemoveRigidBodyAntiChatteringLength";
inline constexpr char RotApproachRate[] = "RotApproachRate";
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char RotateAngle[] = "RotateAngle";
inline constexpr char RotateAxis[] = "RotateAxis";
inline constexpr char RumbleType[] = "RumbleType";
inline constexpr char SearchRadiusKey[] = "SearchRadiusKey";
inline constexpr char SearchShieldRadius[] = "SearchShieldRadius";
inline constexpr char SearchWeaponRadius[] = "SearchWeaponRadius";
inline constexpr char StealItem[] = "StealItem";
inline constexpr char SubPos1[] = "SubPos1";
inline constexpr char SubPos2[] = "SubPos2";
inline constexpr char TargetAttackPos[] = "TargetAttackPos";
inline constexpr char TargetDamageType[] = "TargetDamageType";
inline constexpr char TargetLinearVelocity[] = "TargetLinearVelocity";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TerrainTextureIndex[] = "TerrainTextureIndex";
inline constexpr char Threshold[] = "Threshold";
inline constexpr char ThrowBaseVelocity[] = "ThrowBaseVelocity";
inline constexpr char ThrowEnable[] = "ThrowEnable";
inline constexpr char ThrowParabolaHeightRandomLength[] = "ThrowParabolaHeightRandomLength";
inline constexpr char ThrowStartBoneName[] = "ThrowStartBoneName";
inline constexpr char TransitionFrame[] = "TransitionFrame";
inline constexpr char User[] = "User";
inline constexpr char Vector[] = "Vector";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char ViewRadius[] = "ViewRadius";
inline constexpr char WindLength[] = "WindLength";
inline constexpr char isRide[] = "isRide";
inline constexpr char playerImpulse[] = "playerImpulse";
inline constexpr char rideAngle[] = "rideAngle";
}  // namespace parameterKeys

void ExecuteEmitButterflyDisappearingEffect::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::MiniGameFailureReason, mMiniGameFailureReason);
}

void ExecuteEmitElevatorStopSE::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatInput(parameterKeys::Threshold, mThreshold);
}

void ExecuteEnableTargetPosUpdateSkip::bindParameters() {
    bindBoolSetting(parameterKeys::IsCheckASEvent, mIsCheckASEvent);
    bindBoolSetting(parameterKeys::IsActiveAttackAttribute, mIsActiveAttackAttribute);
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void ExecuteEnemyCommonSetSearchEquipmentRadius::bindParameters() {
    bindStringSetting(parameterKeys::SearchRadiusKey, mSearchRadiusKey);
    bindFloatSetting(parameterKeys::SearchWeaponRadius, mSearchWeaponRadius);
    bindFloatSetting(parameterKeys::SearchShieldRadius, mSearchShieldRadius);
}

void ExecuteEnemyCounterControl::bindParameters() {
    bindIntInput(parameterKeys::EnemyCount, mEnemyCount);
    bindIntInput(parameterKeys::MaxNum, mMaxNum);
    bindFloatInput(parameterKeys::DeleteOffset, mDeleteOffset);
    bindBoolInput(parameterKeys::IsSkipClose, mIsSkipClose);
}

void ExecuteEnemyCounterView::bindParameters() {
    bindIntInput(parameterKeys::EnemyCount, mEnemyCount);
    bindFloatInput(parameterKeys::ViewRadius, mViewRadius);
    bindVectorInput(parameterKeys::AddColor, mAddColor);
    bindFloatInput(parameterKeys::AddAlpha, mAddAlpha);
}

void ExecuteEquipmentUserCheckGuardForRangeKeepMove::bindParameters() {
    bindBoolSetting(parameterKeys::IsGuardRunByAiming, mIsGuardRunByAiming);
    bindFloatSetting(parameterKeys::GuardKeepTime, mGuardKeepTime);
    bindFloatSetting(parameterKeys::NoGuardKeepTime, mNoGuardKeepTime);
}

void ExecuteFallFloorMove::bindParameters() {
    bindBoolInput(parameterKeys::BootUpExternal, mBootUpExternal);
    bindBoolInput(parameterKeys::BootUpExternalStartFall, mBootUpExternalStartFall);
    bindBoolOutput(parameterKeys::IsOn, mIsOn);
}

void ExecuteFanControl::bindParameters() {
    bindBoolInput(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindBoolOutput(parameterKeys::IsDuringOmen, mIsDuringOmen);
    bindFloatOutput(parameterKeys::WindLength, mWindLength);
}

void ExecuteFireTrapAddRemovePhycial::bindParameters() {
    bindFloatSetting(parameterKeys::AddRigidBodyPlayerLength, mAddRigidBodyPlayerLength);
    bindFloatSetting(parameterKeys::RemoveRigidBodyAntiChatteringLength, mRemoveRigidBodyAntiChatteringLength);
}

void ExecuteFloatFloorImpulseControl::bindParameters() {
    bindFloatInput(parameterKeys::playerImpulse, mplayerImpulse);
    bindFloatInput(parameterKeys::rideAngle, mrideAngle);
}

void ExecuteFloorTileActiveCheck::bindParameters() {
    bindBoolOutput(parameterKeys::IsStundUp, mIsStundUp);
    bindBoolOutput(parameterKeys::IsReferenceMode, mIsReferenceMode);
}

void ExecuteFlyngPotTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::TargetAttackPos, mTargetAttackPos);
    bindBoolInput(parameterKeys::IsShapeCast, mIsShapeCast);
    bindVectorOutput(parameterKeys::AttackTargetPos, mAttackTargetPos);
}

void ExecuteForestTempleMovableBoxPuzzleManagerControl::bindParameters() {
    bindIntInput(parameterKeys::PushPerBlock, mPushPerBlock);
    bindBoolOutput(parameterKeys::IsCorrect, mIsCorrect);
}

void ExecuteGanonSendOpenMessageInGameMessage::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindFloatOutput(parameterKeys::RemainingFrame, mRemainingFrame);
}

void ExecuteGanondorfChargeLightBallShootStateProc::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::TargetLinearVelocity, mTargetLinearVelocity);
    bindVectorOutput(parameterKeys::LastLinearVelocity, mLastLinearVelocity);
}

void ExecuteGenericCounterBase::bindParameters() {
    bindFloatOutput(parameterKeys::PercentComplete, mPercentComplete);
    bindFloatOutput(parameterKeys::RemainingFrameTime, mRemainingFrameTime);
    bindFloatOutput(parameterKeys::ElapsedFrameTime, mElapsedFrameTime);
}

void ExecuteGhostPicturePerfomerPoeAmyControl::bindParameters() {
    bindStringSetting(parameterKeys::MovableBoxCorrectPosASCommand, mMovableBoxCorrectPosASCommand);
    bindStringSetting(parameterKeys::MovableBoxAllCorrectPosASCommand, mMovableBoxAllCorrectPosASCommand);
    bindBoolInput(parameterKeys::IsSolvingPuzzle, mIsSolvingPuzzle);
}

void ExecuteGoronLargePotControl::bindParameters() {
    bindStringInput(parameterKeys::HeartPieceDropEventName, mHeartPieceDropEventName);
    bindStringInput(parameterKeys::NormalDropEventName, mNormalDropEventName);
}

void ExecuteGuidePoeAlphaParamProc::bindParameters() {
    bindFloatInput(parameterKeys::DistanceFromCamera, mDistanceFromCamera);
    bindFloatOutput(parameterKeys::AlphaTime, mAlphaTime);
    bindFloatOutput(parameterKeys::AlphaDistanceFromCamera, mAlphaDistanceFromCamera);
    bindFloatOutput(parameterKeys::Alpha, mAlpha);
}

void ExecuteHookShotTargetForDragonStatueRigLightControl::bindParameters() {
    bindFloatInput(parameterKeys::TransitionFrame, mTransitionFrame);
    bindFloatInput(parameterKeys::DownIntensityRatio, mDownIntensityRatio);
    bindFloatInput(parameterKeys::DownRadiusRatio, mDownRadiusRatio);
    bindBoolInput(parameterKeys::IsDown, mIsDown);
}

void ExecuteHorseDieAction::bindParameters() {
    bindIntInput(parameterKeys::Event, mEvent);
    bindBoolInput(parameterKeys::CheckIfStable, mCheckIfStable);
    bindFloatInput(parameterKeys::DyingFrames, mDyingFrames);
}

void ExecuteHoverEnemyCalcVerticalShakeSpeed::bindParameters() {
    bindFloatInput(parameterKeys::BaseHeight, mBaseHeight);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void ExecuteKeeseAirWanderModule::bindParameters() {
    bindFloatSetting(parameterKeys::HeightOffset, mHeightOffset);
    bindFloatSetting(parameterKeys::MinHeight, mMinHeight);
    bindBoolSetting(parameterKeys::IsUnderWaterWander, mIsUnderWaterWander);
    bindFloatSetting(parameterKeys::RotApproachRate, mRotApproachRate);
    bindFloatSetting(parameterKeys::RotSpeed, mRotSpeed);
    bindStringSetting(parameterKeys::ActionVerbVariation, mActionVerbVariation);
}

void ExecuteKotakeKoumeBattleManagerAI::bindParameters() {
    bindFloatInput(parameterKeys::IntervalTime, mIntervalTime);
    bindFloatInput(parameterKeys::MinDirRotAngle, mMinDirRotAngle);
    bindFloatInput(parameterKeys::MinRange, mMinRange);
    bindFloatInput(parameterKeys::MaxRange, mMaxRange);
    bindFloatInput(parameterKeys::ChangeAttackStateAngleDiff, mChangeAttackStateAngleDiff);
}

void ExecuteKotakeKoumeInjectionModelToSlope::bindParameters() {
    bindFloatInput(parameterKeys::PitchAngle, mPitchAngle);
    bindVectorInput(parameterKeys::Velocity, mVelocity);
}

void ExecuteLifeReserveInvincibility::bindParameters() {
    bindStringSetting(parameterKeys::User, mUser);
    bindFloatInput(parameterKeys::LifePercent, mLifePercent);
    bindIntInput(parameterKeys::LifeAmount, mLifeAmount);
    bindIntInput(parameterKeys::InvincibilityType, mInvincibilityType);
}

void ExecuteLifeTempraryOverwriteHitStopType::bindParameters() {
    bindBoolInput(parameterKeys::IsSetTargetDamageType, mIsSetTargetDamageType);
    bindIntInput(parameterKeys::TargetDamageType, mTargetDamageType);
    bindIntInput(parameterKeys::GameSpStepRateType, mGameSpStepRateType);
    bindIntInput(parameterKeys::RumbleType, mRumbleType);
    bindBoolInput(parameterKeys::IsOnlyRumbleType, mIsOnlyRumbleType);
}

void ExecuteLikeLikeEatReactionASPlay::bindParameters() {
    bindBoolInput(parameterKeys::IsTrigger, mIsTrigger);
    bindBoolInput(parameterKeys::IsDisableCommand, mIsDisableCommand);
}

void ExecuteLikeLikeRiderMessage::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindIntOutput(parameterKeys::StealItem, mStealItem);
}

void ExecuteLocateBongoBongoDrummingSoundShape::bindParameters() {
    bindVectorInput(parameterKeys::DrumFieldPos, mDrumFieldPos);
    bindVectorInput(parameterKeys::CameraPos, mCameraPos);
}

void ExecuteMiniGameChoiceTreasureSwitchDropActor::bindParameters() {
    bindStringOutput(parameterKeys::ContentActorName, mContentActorName);
    bindIntOutput(parameterKeys::Phase, mPhase);
    bindBoolOutput(parameterKeys::IsClear, mIsClear);
}

void ExecuteMiniGameDivingThrowActor::bindParameters() {
    bindBoolInput(parameterKeys::ThrowEnable, mThrowEnable);
    bindStringInput(parameterKeys::ThrowStartBoneName, mThrowStartBoneName);
    bindFloatInput(parameterKeys::ThrowParabolaHeightRandomLength, mThrowParabolaHeightRandomLength);
    bindFloatInput(parameterKeys::ThrowBaseVelocity, mThrowBaseVelocity);
}

void ExecuteModelExtensionSetModelMimicly::bindParameters() {
    bindBoolSetting(parameterKeys::MaterialCheck, mMaterialCheck);
    bindFloatInput(parameterKeys::Ratio, mRatio);
    bindIntInput(parameterKeys::TerrainTextureIndex, mTerrainTextureIndex);
}

void ExecuteModelRigLightDayTimeIntensity::bindParameters() {
    bindFloatSetting(parameterKeys::EasingFrame, mEasingFrame);
    bindBoolInput(parameterKeys::IsOn, mIsOn);
}

void ExecuteModelRotateBoneLocalMatrix::bindParameters() {
    bindStringInput(parameterKeys::BoneName, mBoneName);
    bindIntInput(parameterKeys::RotateAxis, mRotateAxis);
    bindFloatInput(parameterKeys::RotateAngle, mRotateAngle);
    bindBoolInput(parameterKeys::IsResetOnLeave, mIsResetOnLeave);
}

void ExecuteMorphaSpeedMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::HightOffset, mHightOffset);
    bindVectorOutput(parameterKeys::GoldPos, mGoldPos);
    bindBoolOutput(parameterKeys::IsInWater, mIsInWater);
}

void ExecuteMorphaSubTentaclePosSpin::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsFixed, mIsFixed);
    bindVectorOutput(parameterKeys::MainPos, mMainPos);
    bindVectorOutput(parameterKeys::SubPos1, mSubPos1);
    bindVectorOutput(parameterKeys::SubPos2, mSubPos2);
}

void ExecuteMorphaTentacleMetaAI::bindParameters() {
    bindBoolOutput(parameterKeys::IsFinish, mIsFinish);
    bindBoolOutput(parameterKeys::IsInterrupt, mIsInterrupt);
    bindBoolOutput(parameterKeys::IsWaitEnd, mIsWaitEnd);
    bindBoolOutput(parameterKeys::IsTransitionDesired, mIsTransitionDesired);
}

void ExecuteMorphaTentacleRidepointMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::isRide, misRide);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindBoolOutput(parameterKeys::IsFixed, mIsFixed);
}

}  // namespace game::ai
