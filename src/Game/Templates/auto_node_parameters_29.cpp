#include "game/ai/gameAutoNodeParameters29.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AccRatio[] = "AccRatio";
inline constexpr char AccelGear[] = "AccelGear";
inline constexpr char Active[] = "Active";
inline constexpr char ActorFileName[] = "ActorFileName";
inline constexpr char AddDeleteCondition[] = "AddDeleteCondition";
inline constexpr char AggregationPos[] = "AggregationPos";
inline constexpr char Alias[] = "Alias";
inline constexpr char AliasEntity[] = "AliasEntity";
inline constexpr char AllModifier[] = "AllModifier";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AppearPosOffset[] = "AppearPosOffset";
inline constexpr char ApproachRate[] = "ApproachRate";
inline constexpr char AtFixPosition[] = "AtFixPosition";
inline constexpr char BaseDir[] = "BaseDir";
inline constexpr char BaseHeight[] = "BaseHeight";
inline constexpr char BasePos[] = "BasePos";
inline constexpr char BaseRotRatio[] = "BaseRotRatio";
inline constexpr char BattleTargetPos[] = "BattleTargetPos";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char BottomFirePillarLength[] = "BottomFirePillarLength";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char CurrentFirePillarLength[] = "CurrentFirePillarLength";
inline constexpr char CurveDisplacement[] = "CurveDisplacement";
inline constexpr char DeathReason[] = "DeathReason";
inline constexpr char DefaultGear[] = "DefaultGear";
inline constexpr char DesiredCenterDir[] = "DesiredCenterDir";
inline constexpr char DesiredGear[] = "DesiredGear";
inline constexpr char DesiredModelAlpha[] = "DesiredModelAlpha";
inline constexpr char DirRandomRatio[] = "DirRandomRatio";
inline constexpr char DirRangeDeg[] = "DirRangeDeg";
inline constexpr char DisappearAfterDamagePosOffset[] = "DisappearAfterDamagePosOffset";
inline constexpr char DropPosOffset[] = "DropPosOffset";
inline constexpr char DropShootPower[] = "DropShootPower";
inline constexpr char EnableCheckJumpAction[] = "EnableCheckJumpAction";
inline constexpr char EnableCheckLinearVelocity[] = "EnableCheckLinearVelocity";
inline constexpr char EnableCheckMainEvent[] = "EnableCheckMainEvent";
inline constexpr char EscapeDist[] = "EscapeDist";
inline constexpr char Factor[] = "Factor";
inline constexpr char FallGround[] = "FallGround";
inline constexpr char FinRadius[] = "FinRadius";
inline constexpr char ForwardDir[] = "ForwardDir";
inline constexpr char ForwardDirDistCoefficient[] = "ForwardDirDistCoefficient";
inline constexpr char Height[] = "Height";
inline constexpr char HoleRotAccel[] = "HoleRotAccel";
inline constexpr char InWaterRate[] = "InWaterRate";
inline constexpr char InitBasePos[] = "InitBasePos";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char InterpolateSpeedType[] = "InterpolateSpeedType";
inline constexpr char IsActivatedAt[] = "IsActivatedAt";
inline constexpr char IsAppear[] = "IsAppear";
inline constexpr char IsAppearAfterAttack[] = "IsAppearAfterAttack";
inline constexpr char IsAttack[] = "IsAttack";
inline constexpr char IsDisAppear[] = "IsDisAppear";
inline constexpr char IsDisAppearShort[] = "IsDisAppearShort";
inline constexpr char IsDisableCounterAt[] = "IsDisableCounterAt";
inline constexpr char IsDisabledEffect[] = "IsDisabledEffect";
inline constexpr char IsExcludePlacedAroundAnchor[] = "IsExcludePlacedAroundAnchor";
inline constexpr char IsFinished[] = "IsFinished";
inline constexpr char IsForceResetSpeedRate[] = "IsForceResetSpeedRate";
inline constexpr char IsGetUp[] = "IsGetUp";
inline constexpr char IsJumpOver[] = "IsJumpOver";
inline constexpr char IsJumpStart[] = "IsJumpStart";
inline constexpr char IsPause[] = "IsPause";
inline constexpr char IsPreLand[] = "IsPreLand";
inline constexpr char IsReceivedMessageAggregation[] = "IsReceivedMessageAggregation";
inline constexpr char IsReceivedMessageDisappear[] = "IsReceivedMessageDisappear";
inline constexpr char IsRepathRequest[] = "IsRepathRequest";
inline constexpr char IsSetAngularVelocity[] = "IsSetAngularVelocity";
inline constexpr char IsSetHandler[] = "IsSetHandler";
inline constexpr char IsSetLinearVelocity[] = "IsSetLinearVelocity";
inline constexpr char IsSetUp[] = "IsSetUp";
inline constexpr char IsSleep[] = "IsSleep";
inline constexpr char IsSpeedLimit[] = "IsSpeedLimit";
inline constexpr char IsStop[] = "IsStop";
inline constexpr char IsStopOnOpenRail[] = "IsStopOnOpenRail";
inline constexpr char IsUndoOnLeave[] = "IsUndoOnLeave";
inline constexpr char IsUseAllAliasEntity[] = "IsUseAllAliasEntity";
inline constexpr char Key[] = "Key";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char LookPos[] = "LookPos";
inline constexpr char MainDir[] = "MainDir";
inline constexpr char MassWaterWhenRise[] = "MassWaterWhenRise";
inline constexpr char MaxHeight[] = "MaxHeight";
inline constexpr char Mode[] = "Mode";
inline constexpr char ModifierName[] = "ModifierName";
inline constexpr char ModifierType[] = "ModifierType";
inline constexpr char MotorSpeed[] = "MotorSpeed";
inline constexpr char MoveDir[] = "MoveDir";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveTargetPosOffset[] = "MoveTargetPosOffset";
inline constexpr char Name[] = "Name";
inline constexpr char Name_Child[] = "Name_Child";
inline constexpr char Name_Child_Wide[] = "Name_Child_Wide";
inline constexpr char Name_Wide[] = "Name_Wide";
inline constexpr char Offset[] = "Offset";
inline constexpr char ParamIndex[] = "ParamIndex";
inline constexpr char Phase[] = "Phase";
inline constexpr char PlayRate[] = "PlayRate";
inline constexpr char Pos[] = "Pos";
inline constexpr char PropertyName[] = "PropertyName";
inline constexpr char Radius[] = "Radius";
inline constexpr char RadiusLimit[] = "RadiusLimit";
inline constexpr char RejectDistRatio[] = "RejectDistRatio";
inline constexpr char ResultGoalPos[] = "ResultGoalPos";
inline constexpr char RoomCenterPos[] = "RoomCenterPos";
inline constexpr char RoomRadius[] = "RoomRadius";
inline constexpr char RotLimit[] = "RotLimit";
inline constexpr char RotSpd[] = "RotSpd";
inline constexpr char SearchRadius[] = "SearchRadius";
inline constexpr char SeatId[] = "SeatId";
inline constexpr char SetEnable[] = "SetEnable";
inline constexpr char ShootElevationAngle[] = "ShootElevationAngle";
inline constexpr char ShootableActorIndex[] = "ShootableActorIndex";
inline constexpr char ShootableActorName[] = "ShootableActorName";
inline constexpr char SkyRate[] = "SkyRate";
inline constexpr char SliderState[] = "SliderState";
inline constexpr char Speed[] = "Speed";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char SwithchDofDist[] = "SwithchDofDist";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TopFirePillarLength[] = "TopFirePillarLength";
inline constexpr char Vector[] = "Vector";
inline constexpr char WaterSinkRateAddValue[] = "WaterSinkRateAddValue";
inline constexpr char WaterSinkRateThreshold[] = "WaterSinkRateThreshold";
inline constexpr char mIsReceivedDamage[] = "mIsReceivedDamage";
inline constexpr char mIsReceivedJump[] = "mIsReceivedJump";
}  // namespace parameterKeys

void ExecuteNpcHyliaZeldaAdultControlSkirtEnableCloth::bindParameters() {
    bindBoolSetting(parameterKeys::EnableCheckLinearVelocity, mEnableCheckLinearVelocity);
    bindBoolSetting(parameterKeys::EnableCheckJumpAction, mEnableCheckJumpAction);
    bindBoolSetting(parameterKeys::EnableCheckMainEvent, mEnableCheckMainEvent);
}

void ExecuteNpcSetZoraRutoWaterInfo::bindParameters() {
    bindFloatInput(parameterKeys::WaterSinkRateThreshold, mWaterSinkRateThreshold);
    bindFloatInput(parameterKeys::WaterSinkRateAddValue, mWaterSinkRateAddValue);
    bindFloatInput(parameterKeys::MassWaterWhenRise, mMassWaterWhenRise);
}

void ExecuteNpcSetZoraWaterInfo::bindParameters() {
    bindFloatInput(parameterKeys::WaterSinkRateThreshold, mWaterSinkRateThreshold);
    bindFloatInput(parameterKeys::WaterSinkRateAddValue, mWaterSinkRateAddValue);
}

void ExecutePathfindingRequestChangeSilhouetteModeToTargetActor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::Mode, mMode);
}

void ExecutePathfindingRequestPathWithLimitedAngle::bindParameters() {
    bindVectorInput(parameterKeys::DesiredCenterDir, mDesiredCenterDir);
    bindFloatInput(parameterKeys::DirRangeDeg, mDirRangeDeg);
    bindFloatInput(parameterKeys::RadiusLimit, mRadiusLimit);
    bindFloatInput(parameterKeys::DirRandomRatio, mDirRandomRatio);
    bindFloatInput(parameterKeys::ForwardDirDistCoefficient, mForwardDirDistCoefficient);
    bindFloatInput(parameterKeys::RejectDistRatio, mRejectDistRatio);
}

void ExecutePathfindingSearchEscapePos::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::SearchRadius, mSearchRadius);
    bindFloatInput(parameterKeys::EscapeDist, mEscapeDist);
    bindBoolInput(parameterKeys::IsRepathRequest, mIsRepathRequest);
    bindBoolOutput(parameterKeys::IsFinished, mIsFinished);
    bindVectorOutput(parameterKeys::ResultGoalPos, mResultGoalPos);
}

void ExecutePhantomGanonCalcFlyMoveBasePos::bindParameters() {
    bindVectorInput(parameterKeys::InitBasePos, mInitBasePos);
    bindVectorInput(parameterKeys::RoomCenterPos, mRoomCenterPos);
    bindVectorInput(parameterKeys::BattleTargetPos, mBattleTargetPos);
    bindFloatInput(parameterKeys::RoomRadius, mRoomRadius);
    bindFloatInput(parameterKeys::BaseHeight, mBaseHeight);
    bindVectorOutput(parameterKeys::BasePos, mBasePos);
}

void ExecutePhantomGanonMetaAI::bindParameters() {
    bindVectorInput(parameterKeys::AppearPosOffset, mAppearPosOffset);
    bindVectorInput(parameterKeys::MoveTargetPosOffset, mMoveTargetPosOffset);
    bindVectorInput(parameterKeys::DisappearAfterDamagePosOffset, mDisappearAfterDamagePosOffset);
    bindIntInput(parameterKeys::Phase, mPhase);
}

void ExecutePhysicsBoneModifierEnableAll::bindParameters() {
    bindBoolSetting(parameterKeys::AllModifier, mAllModifier);
    bindIntInput(parameterKeys::ModifierType, mModifierType);
    bindBoolInput(parameterKeys::SetEnable, mSetEnable);
}

void ExecutePhysicsCctMoveBase::bindParameters() {
    bindFloatSetting(parameterKeys::AccRatio, mAccRatio);
    bindFloatSetting(parameterKeys::BaseRotRatio, mBaseRotRatio);
    bindFloatSetting(parameterKeys::FinRadius, mFinRadius);
    bindFloatSetting(parameterKeys::RotSpd, mRotSpd);
    bindFloatSetting(parameterKeys::Speed, mSpeed);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void ExecutePhysicsRigidBodySetVelocityByAlias::bindParameters() {
    bindBoolSetting(parameterKeys::IsSetLinearVelocity, mIsSetLinearVelocity);
    bindBoolSetting(parameterKeys::IsSetAngularVelocity, mIsSetAngularVelocity);
    bindVectorInput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindVectorInput(parameterKeys::AngularVelocity, mAngularVelocity);
    bindIntInput(parameterKeys::Alias, mAlias);
}

void ExecutePhysicsSetBoneAxisRotationSpeedFactor::bindParameters() {
    bindBoolSetting(parameterKeys::IsSetHandler, mIsSetHandler);
    bindStringSetting(parameterKeys::BoneName, mBoneName);
    bindStringSetting(parameterKeys::ModifierName, mModifierName);
    bindFloatInput(parameterKeys::Factor, mFactor);
}

void ExecutePhysicsSetBoneAxisTranslationSpeedFactor::bindParameters() {
    bindBoolSetting(parameterKeys::IsSetHandler, mIsSetHandler);
    bindStringSetting(parameterKeys::BoneName, mBoneName);
    bindStringSetting(parameterKeys::ModifierName, mModifierName);
    bindFloatInput(parameterKeys::Factor, mFactor);
}

void ExecutePhysicsSetNoRestitutionAutoReset::bindParameters() {
    bindBoolInput(parameterKeys::IsUseAllAliasEntity, mIsUseAllAliasEntity);
    bindIntInput(parameterKeys::AliasEntity, mAliasEntity);
}

void ExecutePhysicsSliderConstraintSetMortorVelocity::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindFloatInput(parameterKeys::MotorSpeed, mMotorSpeed);
}

void ExecutePlayerCameraTarget::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::Name_Child, mName_Child);
    bindStringInput(parameterKeys::Name_Wide, mName_Wide);
    bindStringInput(parameterKeys::Name_Child_Wide, mName_Child_Wide);
}

void ExecutePoeBaseModelAlphaFadeInOutProc::bindParameters() {
    bindBoolInput(parameterKeys::IsGetUp, mIsGetUp);
    bindBoolInput(parameterKeys::IsAppear, mIsAppear);
    bindBoolInput(parameterKeys::IsDisAppear, mIsDisAppear);
    bindBoolInput(parameterKeys::IsSleep, mIsSleep);
    bindBoolInput(parameterKeys::IsAppearAfterAttack, mIsAppearAfterAttack);
    bindBoolInput(parameterKeys::IsDisAppearShort, mIsDisAppearShort);
}

void ExecutePoeBigFenceProc::bindParameters() {
    bindBoolInput(parameterKeys::IsJumpOver, mIsJumpOver);
    bindBoolInput(parameterKeys::IsDisabledEffect, mIsDisabledEffect);
}

void ExecutePoeBigRailMoveHeightCurveMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindStringInput(parameterKeys::Key, mKey);
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindBoolOutput(parameterKeys::IsPreLand, mIsPreLand);
    bindBoolOutput(parameterKeys::IsJumpStart, mIsJumpStart);
    bindFloatOutput(parameterKeys::CurveDisplacement, mCurveDisplacement);
}

void ExecutePoeCalcVirticalShakeSpeed::bindParameters() {
    bindFloatInput(parameterKeys::MaxHeight, mMaxHeight);
    bindFloatInput(parameterKeys::BaseHeight, mBaseHeight);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void ExecutePoeCommonNoCalcSkipModelAlphaProc::bindParameters() {
    bindFloatInput(parameterKeys::DesiredModelAlpha, mDesiredModelAlpha);
    bindFloatInput(parameterKeys::SwithchDofDist, mSwithchDofDist);
    bindFloatInput(parameterKeys::ApproachRate, mApproachRate);
}

void ExecutePoeHyruleCalcBasePosOffset::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolInput(parameterKeys::IsPause, mIsPause);
    bindVectorInput(parameterKeys::ForwardDir, mForwardDir);
    bindVectorOutput(parameterKeys::Offset, mOffset);
}

void ExecutePoeMegMessageReceiver::bindParameters() {
    bindIntOutput(parameterKeys::SeatId, mSeatId);
    bindVectorOutput(parameterKeys::BaseDir, mBaseDir);
    bindVectorOutput(parameterKeys::AggregationPos, mAggregationPos);
    bindVectorOutput(parameterKeys::LookPos, mLookPos);
    bindBoolOutput(parameterKeys::IsReceivedMessageDisappear, mIsReceivedMessageDisappear);
    bindBoolOutput(parameterKeys::IsReceivedMessageAggregation, mIsReceivedMessageAggregation);
}

void ExecuteQuadrupedSetPlayRate::bindParameters() {
    bindBoolSetting(parameterKeys::IsUndoOnLeave, mIsUndoOnLeave);
    bindFloatInput(parameterKeys::PlayRate, mPlayRate);
}

void ExecuteRailMoveObjectMotion::bindParameters() {
    bindBoolInput(parameterKeys::Active, mActive);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindBoolInput(parameterKeys::IsStopOnOpenRail, mIsStopOnOpenRail);
    bindBoolInput(parameterKeys::IsSpeedLimit, mIsSpeedLimit);
    bindBoolOutput(parameterKeys::IsStop, mIsStop);
}

void ExecuteRequestDeathInsideLava::bindParameters() {
    bindFloatInput(parameterKeys::InWaterRate, mInWaterRate);
    bindIntInput(parameterKeys::DeathReason, mDeathReason);
}

void ExecuteRequestTurnToActor::bindParameters() {
    bindStringInput(parameterKeys::ActorFileName, mActorFileName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
}

void ExecuteRiderControlDesiredGearForGambleRace::bindParameters() {
    bindIntSetting(parameterKeys::DefaultGear, mDefaultGear);
    bindIntSetting(parameterKeys::AccelGear, mAccelGear);
    bindIntSetting(parameterKeys::ParamIndex, mParamIndex);
    bindIntOutput(parameterKeys::DesiredGear, mDesiredGear);
}

void ExecuteScrubForestStageAttackOrderMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsAttack, mIsAttack);
    bindBoolOutput(parameterKeys::IsSetUp, mIsSetUp);
}

void ExecuteSensorHitSetupAttackForBarinade::bindParameters() {
    bindBoolInput(parameterKeys::IsDisableCounterAt, mIsDisableCounterAt);
    bindBoolOutput(parameterKeys::IsActivatedAt, mIsActivatedAt);
}

void ExecuteSetXLinkPropertyPhysicsSliderConstraintDistanceToEdge::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindStringInput(parameterKeys::PropertyName, mPropertyName);
}

void ExecuteShooterUpdateShootableActorDataOverrideStartPos::bindParameters() {
    bindStringInput(parameterKeys::ShootableActorName, mShootableActorName);
    bindIntInput(parameterKeys::ShootableActorIndex, mShootableActorIndex);
    bindVectorInput(parameterKeys::StartPos, mStartPos);
}

void ExecuteSkullKidSetStrafeDir::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::RotLimit, mRotLimit);
    bindBoolInput(parameterKeys::IsForceResetSpeedRate, mIsForceResetSpeedRate);
}

void ExecuteSkullPotDropControlActor::bindParameters() {
    bindVectorInput(parameterKeys::DropPosOffset, mDropPosOffset);
    bindFloatInput(parameterKeys::DropShootPower, mDropShootPower);
    bindFloatInput(parameterKeys::ShootElevationAngle, mShootElevationAngle);
}

void ExecuteSliderBoxControl::bindParameters() {
    bindIntInput(parameterKeys::SliderState, mSliderState);
    bindVectorInput(parameterKeys::MoveDir, mMoveDir);
    bindFloatInput(parameterKeys::HoleRotAccel, mHoleRotAccel);
    bindFloatInput(parameterKeys::FallGround, mFallGround);
}

void ExecuteSpoutLavaControlSound::bindParameters() {
    bindFloatInput(parameterKeys::CurrentFirePillarLength, mCurrentFirePillarLength);
    bindFloatInput(parameterKeys::TopFirePillarLength, mTopFirePillarLength);
    bindFloatInput(parameterKeys::BottomFirePillarLength, mBottomFirePillarLength);
}

void ExecuteSpringOutEnemyDelete::bindParameters() {
    bindFloatInput(parameterKeys::SkyRate, mSkyRate);
    bindBoolInput(parameterKeys::AddDeleteCondition, mAddDeleteCondition);
}

void ExecuteSpringPistonReceiveMessage::bindParameters() {
    bindBoolOutput(parameterKeys::mIsReceivedDamage, mmIsReceivedDamage);
    bindBoolOutput(parameterKeys::mIsReceivedJump, mmIsReceivedJump);
}

void ExecuteSweepOutEventAction::bindParameters() {
    bindVectorInput(parameterKeys::Pos, mPos);
    bindVectorInput(parameterKeys::MainDir, mMainDir);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindFloatInput(parameterKeys::Height, mHeight);
    bindBoolInput(parameterKeys::IsExcludePlacedAroundAnchor, mIsExcludePlacedAroundAnchor);
}

void ExecuteTargetRequestCameraBehaviorAtFix::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindVectorInput(parameterKeys::AtFixPosition, mAtFixPosition);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::InterpolateSpeedType, mInterpolateSpeedType);
}

}  // namespace game::ai
