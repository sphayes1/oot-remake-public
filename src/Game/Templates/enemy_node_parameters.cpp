#include "game/ai/gameEnemyNodeParameters.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASname[] = "ASname";
inline constexpr char ActionVerbVariation[] = "ActionVerbVariation";
inline constexpr char AnglerVel[] = "AnglerVel";
inline constexpr char AnimRate[] = "AnimRate";
inline constexpr char AppearIndex[] = "AppearIndex";
inline constexpr char ApproachRate[] = "ApproachRate";
inline constexpr char ArriveDistance[] = "ArriveDistance";
inline constexpr char AtHitWaitTime[] = "AtHitWaitTime";
inline constexpr char AttackActionStartDist[] = "AttackActionStartDist";
inline constexpr char AvoidAreaRadius[] = "AvoidAreaRadius";
inline constexpr char AvoidTargetPos[] = "AvoidTargetPos";
inline constexpr char BackCloseDistance[] = "BackCloseDistance";
inline constexpr char BanCenterPos[] = "BanCenterPos";
inline constexpr char BaseDir[] = "BaseDir";
inline constexpr char BasePos[] = "BasePos";
inline constexpr char BattleTargetForwardDir[] = "BattleTargetForwardDir";
inline constexpr char BattleTargetMoveSpeed[] = "BattleTargetMoveSpeed";
inline constexpr char BattleTargetPos[] = "BattleTargetPos";
inline constexpr char BeamAttackPos[] = "BeamAttackPos";
inline constexpr char BehindWallNormal[] = "BehindWallNormal";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char CenterToTargetPosDist[] = "CenterToTargetPosDist";
inline constexpr char Correction[] = "Correction";
inline constexpr char CorrectionPos[] = "CorrectionPos";
inline constexpr char CurrentIndex[] = "CurrentIndex";
inline constexpr char CurveType[] = "CurveType";
inline constexpr char DesiredAngle[] = "DesiredAngle";
inline constexpr char DesiredSpeed[] = "DesiredSpeed";
inline constexpr char Dir[] = "Dir";
inline constexpr char DirIndex[] = "DirIndex";
inline constexpr char DirectAppearPos[] = "DirectAppearPos";
inline constexpr char Direction[] = "Direction";
inline constexpr char Distance[] = "Distance";
inline constexpr char DodgeAngle[] = "DodgeAngle";
inline constexpr char EnterJumpHight[] = "EnterJumpHight";
inline constexpr char EscapePos[] = "EscapePos";
inline constexpr char FarAwayCheckDistance[] = "FarAwayCheckDistance";
inline constexpr char FloatHeight[] = "FloatHeight";
inline constexpr char ForwardDir[] = "ForwardDir";
inline constexpr char ForwardRotateAngle[] = "ForwardRotateAngle";
inline constexpr char ForwardRotateSpeed[] = "ForwardRotateSpeed";
inline constexpr char FowardSpeed[] = "FowardSpeed";
inline constexpr char GroundHight[] = "GroundHight";
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char HighFreqAngleThreshDeg[] = "HighFreqAngleThreshDeg";
inline constexpr char HighFreqCheckInterval[] = "HighFreqCheckInterval";
inline constexpr char HighFreqDistanceThresh[] = "HighFreqDistanceThresh";
inline constexpr char Hight[] = "Hight";
inline constexpr char HitPosition[] = "HitPosition";
inline constexpr char HoleIndex[] = "HoleIndex";
inline constexpr char HolePos[] = "HolePos";
inline constexpr char HomingActiveTime[] = "HomingActiveTime";
inline constexpr char HomingAngleRate[] = "HomingAngleRate";
inline constexpr char HomingAngleSpeed[] = "HomingAngleSpeed";
inline constexpr char HomingSpeed[] = "HomingSpeed";
inline constexpr char ImpactAnimeRate[] = "ImpactAnimeRate";
inline constexpr char InclinationRatio[] = "InclinationRatio";
inline constexpr char Index[] = "Index";
inline constexpr char InitAnimRate[] = "InitAnimRate";
inline constexpr char InnerRadius[] = "InnerRadius";
inline constexpr char Interval[] = "Interval";
inline constexpr char InvDir[] = "InvDir";
inline constexpr char InvDirAngle[] = "InvDirAngle";
inline constexpr char InvincibilityTime[] = "InvincibilityTime";
inline constexpr char IsAlly[] = "IsAlly";
inline constexpr char IsAnimeDrivenMove[] = "IsAnimeDrivenMove";
inline constexpr char IsAppearPosDirect[] = "IsAppearPosDirect";
inline constexpr char IsBindBasePos[] = "IsBindBasePos";
inline constexpr char IsBombInSensor[] = "IsBombInSensor";
inline constexpr char IsCalcTargetPos[] = "IsCalcTargetPos";
inline constexpr char IsCheckCliff[] = "IsCheckCliff";
inline constexpr char IsCheckInv[] = "IsCheckInv";
inline constexpr char IsContinueUntilTurned[] = "IsContinueUntilTurned";
inline constexpr char IsCorrectionTargetPos[] = "IsCorrectionTargetPos";
inline constexpr char IsCurveMove[] = "IsCurveMove";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDodge[] = "IsDodge";
inline constexpr char IsDown[] = "IsDown";
inline constexpr char IsDropEquipment[] = "IsDropEquipment";
inline constexpr char IsEmitNoise[] = "IsEmitNoise";
inline constexpr char IsEnableBan[] = "IsEnableBan";
inline constexpr char IsEnableOverwritePos[] = "IsEnableOverwritePos";
inline constexpr char IsEnd[] = "IsEnd";
inline constexpr char IsEndCheck[] = "IsEndCheck";
inline constexpr char IsEndWait[] = "IsEndWait";
inline constexpr char IsFarAwayPossible[] = "IsFarAwayPossible";
inline constexpr char IsFast[] = "IsFast";
inline constexpr char IsFinishLavaEffect[] = "IsFinishLavaEffect";
inline constexpr char IsFixedFront[] = "IsFixedFront";
inline constexpr char IsFixedNormal[] = "IsFixedNormal";
inline constexpr char IsForceSpeedZero[] = "IsForceSpeedZero";
inline constexpr char IsFristAttack[] = "IsFristAttack";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsImmediate[] = "IsImmediate";
inline constexpr char IsInCamera[] = "IsInCamera";
inline constexpr char IsInHole[] = "IsInHole";
inline constexpr char IsJumpMode[] = "IsJumpMode";
inline constexpr char IsKnockBack[] = "IsKnockBack";
inline constexpr char IsLavaContinuousAppearPos[] = "IsLavaContinuousAppearPos";
inline constexpr char IsLifterVacuum[] = "IsLifterVacuum";
inline constexpr char IsMoveStart[] = "IsMoveStart";
inline constexpr char IsOnlyRotateOnASEvent[] = "IsOnlyRotateOnASEvent";
inline constexpr char IsPunshEnd[] = "IsPunshEnd";
inline constexpr char IsRandomDir[] = "IsRandomDir";
inline constexpr char IsReachMax[] = "IsReachMax";
inline constexpr char IsReachMin[] = "IsReachMin";
inline constexpr char IsReaction[] = "IsReaction";
inline constexpr char IsReflectShield[] = "IsReflectShield";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char IsReverseForwardRotate[] = "IsReverseForwardRotate";
inline constexpr char IsReverseMoveDir[] = "IsReverseMoveDir";
inline constexpr char IsRotLock[] = "IsRotLock";
inline constexpr char IsRotateLeft[] = "IsRotateLeft";
inline constexpr char IsTargetDistanceCheck[] = "IsTargetDistanceCheck";
inline constexpr char IsTargetPos[] = "IsTargetPos";
inline constexpr char IsTargetRiding[] = "IsTargetRiding";
inline constexpr char IsTrigBound[] = "IsTrigBound";
inline constexpr char IsTurnStart[] = "IsTurnStart";
inline constexpr char IsTwistStart[] = "IsTwistStart";
inline constexpr char IsUnderWaterWander[] = "IsUnderWaterWander";
inline constexpr char IsUseCorrectionPos[] = "IsUseCorrectionPos";
inline constexpr char IsUseCurveSpeed[] = "IsUseCurveSpeed";
inline constexpr char IsUseKeeseMode[] = "IsUseKeeseMode";
inline constexpr char IsUseTargetPos[] = "IsUseTargetPos";
inline constexpr char IsUseVacuumDir[] = "IsUseVacuumDir";
inline constexpr char IsUseVacuumEndPos[] = "IsUseVacuumEndPos";
inline constexpr char IsUseViaPos[] = "IsUseViaPos";
inline constexpr char IsUseWaterParam[] = "IsUseWaterParam";
inline constexpr char IsValidBattleTarget[] = "IsValidBattleTarget";
inline constexpr char JumpHight[] = "JumpHight";
inline constexpr char JumpHightToWall[] = "JumpHightToWall";
inline constexpr char JumpHoldTime[] = "JumpHoldTime";
inline constexpr char Key[] = "Key";
inline constexpr char LeanAngle[] = "LeanAngle";
inline constexpr char Length[] = "Length";
inline constexpr char LimitAngle[] = "LimitAngle";
inline constexpr char LinearVel[] = "LinearVel";
inline constexpr char LockOnWaitDist[] = "LockOnWaitDist";
inline constexpr char LongAxis[] = "LongAxis";
inline constexpr char LongAxisLength[] = "LongAxisLength";
inline constexpr char LowFreqCheckInterval[] = "LowFreqCheckInterval";
inline constexpr char MaxAng[] = "MaxAng";
inline constexpr char MaxNum[] = "MaxNum";
inline constexpr char MessageNum[] = "MessageNum";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MinAngle[] = "MinAngle";
inline constexpr char MinHeight[] = "MinHeight";
inline constexpr char MinNum[] = "MinNum";
inline constexpr char MoveAngle[] = "MoveAngle";
inline constexpr char MoveBasePos[] = "MoveBasePos";
inline constexpr char MoveBaseRadius[] = "MoveBaseRadius";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveSpeedRate[] = "MoveSpeedRate";
inline constexpr char NearAngleRate[] = "NearAngleRate";
inline constexpr char NearDistance[] = "NearDistance";
inline constexpr char NearLeaveActiveTime[] = "NearLeaveActiveTime";
inline constexpr char NearLeaveCheckTime[] = "NearLeaveCheckTime";
inline constexpr char NearRotateSpeed[] = "NearRotateSpeed";
inline constexpr char NeckMoveState[] = "NeckMoveState";
inline constexpr char Normal[] = "Normal";
inline constexpr char OneLapRotTime[] = "OneLapRotTime";
inline constexpr char OuterRadius[] = "OuterRadius";
inline constexpr char OutputMode[] = "OutputMode";
inline constexpr char OverwritePos[] = "OverwritePos";
inline constexpr char Pos[] = "Pos";
inline constexpr char PreIndex[] = "PreIndex";
inline constexpr char PreparePos[] = "PreparePos";
inline constexpr char PrepareUpTime[] = "PrepareUpTime";
inline constexpr char Radius[] = "Radius";
inline constexpr char RayDir[] = "RayDir";
inline constexpr char RayStartPos[] = "RayStartPos";
inline constexpr char ReduceLinearVelRateInAir[] = "ReduceLinearVelRateInAir";
inline constexpr char ReduceLinearVelRateOnGround[] = "ReduceLinearVelRateOnGround";
inline constexpr char ReduceRotVelRate[] = "ReduceRotVelRate";
inline constexpr char ReflectVector[] = "ReflectVector";
inline constexpr char ReturnAngleRate[] = "ReturnAngleRate";
inline constexpr char ReturnAngleSpeed[] = "ReturnAngleSpeed";
inline constexpr char RightLeftCloseDistance[] = "RightLeftCloseDistance";
inline constexpr char RollMoveSpeed[] = "RollMoveSpeed";
inline constexpr char RollingAnimeRate[] = "RollingAnimeRate";
inline constexpr char RollingStopBounceWallDistance[] = "RollingStopBounceWallDistance";
inline constexpr char RoomCenterPos[] = "RoomCenterPos";
inline constexpr char RoomRadius[] = "RoomRadius";
inline constexpr char RotApproachRate[] = "RotApproachRate";
inline constexpr char RotInitSpeed[] = "RotInitSpeed";
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char RotateAxis[] = "RotateAxis";
inline constexpr char RotateBaseLerpRate[] = "RotateBaseLerpRate";
inline constexpr char RotateSpeedRadPerSec[] = "RotateSpeedRadPerSec";
inline constexpr char SelectedIndex[] = "SelectedIndex";
inline constexpr char ShortAxisLength[] = "ShortAxisLength";
inline constexpr char SlerpRate[] = "SlerpRate";
inline constexpr char SpawnDelay[] = "SpawnDelay";
inline constexpr char SpawnMinDist[] = "SpawnMinDist";
inline constexpr char SpawnNum[] = "SpawnNum";
inline constexpr char SpawnRandDist[] = "SpawnRandDist";
inline constexpr char SpawnTargetDist[] = "SpawnTargetDist";
inline constexpr char SpawnType[] = "SpawnType";
inline constexpr char Speed[] = "Speed";
inline constexpr char SpeedRate[] = "SpeedRate";
inline constexpr char StageCenter[] = "StageCenter";
inline constexpr char TargetAttackPos[] = "TargetAttackPos";
inline constexpr char TargetAxis[] = "TargetAxis";
inline constexpr char TargetFront[] = "TargetFront";
inline constexpr char TargetNearDist[] = "TargetNearDist";
inline constexpr char TargetNearSpawnMinDist[] = "TargetNearSpawnMinDist";
inline constexpr char TargetNearSpawnRandDist[] = "TargetNearSpawnRandDist";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetRate[] = "TargetRate";
inline constexpr char TargetVec[] = "TargetVec";
inline constexpr char TargetVelocity[] = "TargetVelocity";
inline constexpr char Time[] = "Time";
inline constexpr char TwistEndThreshold[] = "TwistEndThreshold";
inline constexpr char TwistSpeed[] = "TwistSpeed";
inline constexpr char TwistStartTime[] = "TwistStartTime";
inline constexpr char VacuumDir[] = "VacuumDir";
inline constexpr char VacuumEndPos[] = "VacuumEndPos";
inline constexpr char VacuumSpeed[] = "VacuumSpeed";
inline constexpr char Value[] = "Value";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char VerticalSpeed[] = "VerticalSpeed";
inline constexpr char WaterFloatHeight[] = "WaterFloatHeight";
inline constexpr char XZVelocityApproachRate[] = "XZVelocityApproachRate";
inline constexpr char isAtHit[] = "isAtHit";
inline constexpr char isDead[] = "isDead";
}  // namespace parameterKeys

void ExecutePeahatLarvaControl::bindParameters() {
    bindFloatInput(parameterKeys::HomingSpeed, mHomingSpeed);
    bindFloatInput(parameterKeys::HomingAngleSpeed, mHomingAngleSpeed);
    bindFloatInput(parameterKeys::HomingAngleRate, mHomingAngleRate);
    bindFloatInput(parameterKeys::ReturnAngleSpeed, mReturnAngleSpeed);
    bindFloatInput(parameterKeys::ReturnAngleRate, mReturnAngleRate);
    bindFloatInput(parameterKeys::NearDistance, mNearDistance);
    bindFloatInput(parameterKeys::NearRotateSpeed, mNearRotateSpeed);
    bindFloatInput(parameterKeys::NearAngleRate, mNearAngleRate);
    bindFloatInput(parameterKeys::HomingActiveTime, mHomingActiveTime);
    bindFloatInput(parameterKeys::InvincibilityTime, mInvincibilityTime);
    bindFloatInput(parameterKeys::AtHitWaitTime, mAtHitWaitTime);
    bindFloatInput(parameterKeys::PrepareUpTime, mPrepareUpTime);
    bindFloatInput(parameterKeys::VerticalSpeed, mVerticalSpeed);
    bindBoolOutput(parameterKeys::IsReaction, mIsReaction);
    bindVectorOutput(parameterKeys::Dir, mDir);
    bindBoolOutput(parameterKeys::isAtHit, mIsAtHit);
    bindBoolOutput(parameterKeys::IsDown, mIsDown);
    bindBoolOutput(parameterKeys::IsKnockBack, mIsKnockBack);
}

void ExecutePeahatAngleControl::bindParameters() {
    bindFloatInput(parameterKeys::OneLapRotTime, mOneLapRotTime);
    bindBoolInput(parameterKeys::IsTargetPos, mIsTargetPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::MoveAngle, mMoveAngle);
    bindFloatInput(parameterKeys::SlerpRate, mSlerpRate);
    bindVectorInput(parameterKeys::TargetAxis, mTargetAxis);
    bindBoolInput(parameterKeys::IsCorrectionTargetPos, mIsCorrectionTargetPos);
    bindBoolInput(parameterKeys::IsFixedNormal, mIsFixedNormal);
}

void ExecuteSkulltulaWaitTurn::bindParameters() {
    bindFloatInput(parameterKeys::MinAngle, mMinAngle);
    bindFloatInput(parameterKeys::RotSpeed, mRotSpeed);
    bindFloatInput(parameterKeys::RotInitSpeed, mRotInitSpeed);
    bindFloatInput(parameterKeys::RotApproachRate, mRotApproachRate);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsRotLock, mIsRotLock);
    bindBoolInput(parameterKeys::IsFixedFront, mIsFixedFront);
    bindVectorInput(parameterKeys::OverwritePos, mOverwritePos);
    bindBoolInput(parameterKeys::IsEnableOverwritePos, mIsEnableOverwritePos);
    bindBoolOutput(parameterKeys::IsTurnStart, mIsTurnStart);
    bindBoolOutput(parameterKeys::IsEndWait, mIsEndWait);
}

void ExecutePeahatMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatInput(parameterKeys::GroundHight, mGroundHight);
    bindBoolInput(parameterKeys::IsInHole, mIsInHole);
    bindFloatInput(parameterKeys::NearLeaveCheckTime, mNearLeaveCheckTime);
    bindFloatInput(parameterKeys::NearLeaveActiveTime, mNearLeaveActiveTime);
    bindBoolOutput(parameterKeys::IsJumpMode, mIsJumpMode);
}

void BokoblinActionDiscoverModule::bindParameters() {
    bindStringSetting(parameterKeys::ASCommand, mASCommand);
    bindBoolSetting(parameterKeys::IsEmitNoise, mIsEmitNoise);
    bindBoolSetting(parameterKeys::IsOnlyRotateOnASEvent, mIsOnlyRotateOnASEvent);
    bindBoolSetting(parameterKeys::IsContinueUntilTurned, mIsContinueUntilTurned);
    bindFloatSetting(parameterKeys::RotateSpeedRadPerSec, mRotateSpeedRadPerSec);
    bindFloatSetting(parameterKeys::RotateBaseLerpRate, mRotateBaseLerpRate);
    bindBoolSetting(parameterKeys::IsDropEquipment, mIsDropEquipment);
}

void ExecuteBongoBongoFloatingMove::bindParameters() {
    bindIntInput(parameterKeys::CurveType, mCurveType);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatInput(parameterKeys::MoveSpeedRate, mMoveSpeedRate);
    bindFloatInput(parameterKeys::Hight, mHight);
    bindBoolInput(parameterKeys::IsPunshEnd, mIsPunshEnd);
    bindBoolOutput(parameterKeys::IsDown, mIsDown);
    bindBoolOutput(parameterKeys::IsEnd, mIsEnd);
}

void ExecuteBongoBongoWaitMove::bindParameters() {
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::SpeedRate, mSpeedRate);
    bindVectorInput(parameterKeys::StageCenter, mStageCenter);
    bindFloatInput(parameterKeys::MoveBaseRadius, mMoveBaseRadius);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsForceSpeedZero, mIsForceSpeedZero);
    bindBoolOutput(parameterKeys::IsMoveStart, mIsMoveStart);
}

void ExecuteDarkLinkPeriodicSpaceCheck::bindParameters() {
    bindFloatSetting(parameterKeys::Interval, mInterval);
    bindFloatSetting(parameterKeys::Distance, mDistance);
    bindFloatSetting(parameterKeys::BackCloseDistance, mBackCloseDistance);
    bindFloatSetting(parameterKeys::RightLeftCloseDistance, mRightLeftCloseDistance);
    bindFloatSetting(parameterKeys::AttackActionStartDist, mAttackActionStartDist);
    bindFloatSetting(parameterKeys::LockOnWaitDist, mLockOnWaitDist);
    bindBoolInput(parameterKeys::IsValidBattleTarget, mIsValidBattleTarget);
    bindVectorInput(parameterKeys::BattleTargetPos, mBattleTargetPos);
}

void ExecuteDodongoVacuumBomb::bindParameters() {
    bindBoolInput(parameterKeys::IsLifterVacuum, mIsLifterVacuum);
    bindFloatInput(parameterKeys::VacuumSpeed, mVacuumSpeed);
    bindBoolInput(parameterKeys::IsUseVacuumDir, mIsUseVacuumDir);
    bindVectorInput(parameterKeys::VacuumDir, mVacuumDir);
    bindBoolInput(parameterKeys::IsUseVacuumEndPos, mIsUseVacuumEndPos);
    bindVectorInput(parameterKeys::VacuumEndPos, mVacuumEndPos);
    bindBoolInput(parameterKeys::IsUseCorrectionPos, mIsUseCorrectionPos);
    bindVectorInput(parameterKeys::CorrectionPos, mCorrectionPos);
    bindBoolOutput(parameterKeys::IsBombInSensor, mIsBombInSensor);
}

void ExecuteDungeonBossGanondorfFlyMoveProc::bindParameters() {
    bindBoolInput(parameterKeys::IsReverse, mIsReverse);
    bindVectorInput(parameterKeys::BasePos, mBasePos);
    bindFloatInput(parameterKeys::LongAxisLength, mLongAxisLength);
    bindFloatInput(parameterKeys::ShortAxisLength, mShortAxisLength);
    bindVectorInput(parameterKeys::LongAxis, mLongAxis);
    bindFloatInput(parameterKeys::DesiredSpeed, mDesiredSpeed);
    bindFloatInput(parameterKeys::ApproachRate, mApproachRate);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void ExecuteEnemyBiriMove::bindParameters() {
    bindStringInput(parameterKeys::ASname, mASname);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::ArriveDistance, mArriveDistance);
    bindFloatInput(parameterKeys::FloatHeight, mFloatHeight);
    bindFloatInput(parameterKeys::WaterFloatHeight, mWaterFloatHeight);
    bindBoolInput(parameterKeys::IsUseWaterParam, mIsUseWaterParam);
    bindFloatInput(parameterKeys::XZVelocityApproachRate, mXZVelocityApproachRate);
}

void ExecuteFloormasterKnockBack::bindParameters() {
    bindBoolInput(parameterKeys::IsCalcTargetPos, mIsCalcTargetPos);
    bindBoolInput(parameterKeys::IsRandomDir, mIsRandomDir);
    bindBoolInput(parameterKeys::IsCheckCliff, mIsCheckCliff);
    bindFloatInput(parameterKeys::LinearVel, mLinearVel);
    bindFloatInput(parameterKeys::ReduceRotVelRate, mReduceRotVelRate);
    bindFloatInput(parameterKeys::ReduceLinearVelRateOnGround, mReduceLinearVelRateOnGround);
    bindFloatInput(parameterKeys::ReduceLinearVelRateInAir, mReduceLinearVelRateInAir);
}

void ExecutePhantomGanonRushAttackProc::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::RoomCenterPos, mRoomCenterPos);
    bindFloatInput(parameterKeys::RoomRadius, mRoomRadius);
    bindVectorOutput(parameterKeys::ForwardDir, mForwardDir);
    bindFloatOutput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindFloatOutput(parameterKeys::LeanAngle, mLeanAngle);
    bindBoolOutput(parameterKeys::IsCurveMove, mIsCurveMove);
}

void ExecutePoeHyruleCalcBasePos::bindParameters() {
    bindVectorInput(parameterKeys::BattleTargetPos, mBattleTargetPos);
    bindVectorInput(parameterKeys::BattleTargetForwardDir, mBattleTargetForwardDir);
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolInput(parameterKeys::IsTargetRiding, mIsTargetRiding);
    bindBoolInput(parameterKeys::IsAlly, mIsAlly);
    bindFloatInput(parameterKeys::BattleTargetMoveSpeed, mBattleTargetMoveSpeed);
    bindVectorOutput(parameterKeys::BasePos, mBasePos);
    bindBoolOutput(parameterKeys::IsBindBasePos, mIsBindBasePos);
    bindVectorOutput(parameterKeys::CenterPos, mCenterPos);
}

void ExecuteShabomMove::bindParameters() {
    bindFloatInput(parameterKeys::JumpHight, mJumpHight);
    bindFloatInput(parameterKeys::FowardSpeed, mFowardSpeed);
    bindFloatInput(parameterKeys::JumpHightToWall, mJumpHightToWall);
    bindBoolInput(parameterKeys::IsAnimeDrivenMove, mIsAnimeDrivenMove);
    bindFloatInput(parameterKeys::EnterJumpHight, mEnterJumpHight);
    bindBoolOutput(parameterKeys::IsTrigBound, mIsTrigBound);
    bindBoolOutput(parameterKeys::isDead, mIsDead);
    bindBoolOutput(parameterKeys::IsReflectShield, mIsReflectShield);
}

void ExecuteStingerAirWanderModule::bindParameters() {
    bindFloatSetting(parameterKeys::HeightOffset, mHeightOffset);
    bindFloatSetting(parameterKeys::MinHeight, mMinHeight);
    bindBoolSetting(parameterKeys::IsUnderWaterWander, mIsUnderWaterWander);
    bindBoolSetting(parameterKeys::IsUseKeeseMode, mIsUseKeeseMode);
    bindFloatSetting(parameterKeys::RotApproachRate, mRotApproachRate);
    bindFloatSetting(parameterKeys::RotSpeed, mRotSpeed);
    bindStringSetting(parameterKeys::ActionVerbVariation, mActionVerbVariation);
}

void ExecuteStingerAttackAngleControl::bindParameters() {
    bindBoolSetting(parameterKeys::IsReverseForwardRotate, mIsReverseForwardRotate);
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindVectorInput(parameterKeys::TargetVec, mTargetVec);
    bindFloatInput(parameterKeys::ForwardRotateSpeed, mForwardRotateSpeed);
    bindFloatInput(parameterKeys::TwistSpeed, mTwistSpeed);
    bindBoolInput(parameterKeys::IsRotateLeft, mIsRotateLeft);
    bindFloatInput(parameterKeys::TwistStartTime, mTwistStartTime);
    bindFloatInput(parameterKeys::TwistEndThreshold, mTwistEndThreshold);
    bindBoolOutput(parameterKeys::IsTwistStart, mIsTwistStart);
}

void OneShotVolvagiaSendMessage::bindParameters() {
    bindIntInput(parameterKeys::MessageNum, mMessageNum);
    bindIntInput(parameterKeys::AppearIndex, mAppearIndex);
    bindIntInput(parameterKeys::MessageType, mMessageType);
    bindBoolInput(parameterKeys::IsAppearPosDirect, mIsAppearPosDirect);
    bindVectorInput(parameterKeys::DirectAppearPos, mDirectAppearPos);
    bindBoolInput(parameterKeys::IsFinishLavaEffect, mIsFinishLavaEffect);
    bindBoolInput(parameterKeys::IsLavaContinuousAppearPos, mIsLavaContinuousAppearPos);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindIntOutput(parameterKeys::Index, mIndex);
}

void QueryDeadHandGetAttackBeforeAnimRateDistanceToTarget::bindParameters() {
    bindFloatInput(parameterKeys::InitAnimRate, mInitAnimRate);
    bindBoolInput(parameterKeys::IsUseCurveSpeed, mIsUseCurveSpeed);
    bindBoolInput(parameterKeys::IsFast, mIsFast);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::TargetRate, mTargetRate);
    bindFloatOutput(parameterKeys::AnimRate, mAnimRate);
    bindBoolOutput(parameterKeys::IsReachMin, mIsReachMin);
    bindBoolOutput(parameterKeys::IsReachMax, mIsReachMax);
    bindIntOutput(parameterKeys::NeckMoveState, mNeckMoveState);
}

void QueryDungeonBossDodongoGetBabySpawnNumFromLife::bindParameters() {
    bindIntInput(parameterKeys::SpawnType, mSpawnType);
    bindIntOutput(parameterKeys::SpawnNum, mSpawnNum);
    bindFloatOutput(parameterKeys::SpawnMinDist, mSpawnMinDist);
    bindFloatOutput(parameterKeys::SpawnRandDist, mSpawnRandDist);
    bindFloatOutput(parameterKeys::SpawnDelay, mSpawnDelay);
    bindFloatOutput(parameterKeys::SpawnTargetDist, mSpawnTargetDist);
    bindFloatOutput(parameterKeys::TargetNearDist, mTargetNearDist);
    bindFloatOutput(parameterKeys::TargetNearSpawnMinDist, mTargetNearSpawnMinDist);
    bindFloatOutput(parameterKeys::TargetNearSpawnRandDist, mTargetNearSpawnRandDist);
}

void QueryDungeonBossDodongoGetRollingAttackMoveParam::bindParameters() {
    bindIntInput(parameterKeys::OutputMode, mOutputMode);
    bindFloatInput(parameterKeys::Time, mTime);
    bindFloatOutput(parameterKeys::RollMoveSpeed, mRollMoveSpeed);
    bindFloatOutput(parameterKeys::ForwardRotateAngle, mForwardRotateAngle);
    bindFloatOutput(parameterKeys::InclinationRatio, mInclinationRatio);
    bindFloatOutput(parameterKeys::RollingAnimeRate, mRollingAnimeRate);
    bindFloatOutput(parameterKeys::ImpactAnimeRate, mImpactAnimeRate);
    bindFloatOutput(parameterKeys::RollingStopBounceWallDistance, mRollingStopBounceWallDistance);
}

void QueryEnemySkullKidCalcSideMoveTargetPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindVectorInput(parameterKeys::BehindWallNormal, mBehindWallNormal);
    bindVectorInput(parameterKeys::BattleTargetPos, mBattleTargetPos);
    bindBoolInput(parameterKeys::IsCheckInv, mIsCheckInv);
    bindFloatInput(parameterKeys::InvDirAngle, mInvDirAngle);
    bindVectorInput(parameterKeys::InvDir, mInvDir);
    bindBoolInput(parameterKeys::IsDodge, mIsDodge);
    bindFloatInput(parameterKeys::DodgeAngle, mDodgeAngle);
    bindBoolInput(parameterKeys::IsFarAwayPossible, mIsFarAwayPossible);
    bindFloatInput(parameterKeys::FarAwayCheckDistance, mFarAwayCheckDistance);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryFlareDancerFireBodyCalcCircleMoveDir::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsReverseMoveDir, mIsReverseMoveDir);
    bindFloatInput(parameterKeys::InnerRadius, mInnerRadius);
    bindFloatInput(parameterKeys::OuterRadius, mOuterRadius);
    bindVectorInput(parameterKeys::AvoidTargetPos, mAvoidTargetPos);
    bindFloatInput(parameterKeys::AvoidAreaRadius, mAvoidAreaRadius);
    bindVectorOutput(parameterKeys::ForwardDir, mForwardDir);
}

void QueryKeeseCalcOutCameraAttackPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsImmediate, mIsImmediate);
    bindBoolSetting(parameterKeys::IsTargetDistanceCheck, mIsTargetDistanceCheck);
    bindFloatSetting(parameterKeys::HighFreqCheckInterval, mHighFreqCheckInterval);
    bindFloatSetting(parameterKeys::LowFreqCheckInterval, mLowFreqCheckInterval);
    bindFloatSetting(parameterKeys::HighFreqDistanceThresh, mHighFreqDistanceThresh);
    bindFloatSetting(parameterKeys::HighFreqAngleThreshDeg, mHighFreqAngleThreshDeg);
    bindFloatInput(parameterKeys::Distance, mDistance);
    bindFloatInput(parameterKeys::DesiredAngle, mDesiredAngle);
    bindBoolOutput(parameterKeys::IsEndCheck, mIsEndCheck);
    bindBoolOutput(parameterKeys::IsUseViaPos, mIsUseViaPos);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
}

void QueryKeeseCalcTurnMoveTargetPos::bindParameters() {
    bindVectorInput(parameterKeys::Direction, mDirection);
    bindFloatInput(parameterKeys::Length, mLength);
    bindFloatInput(parameterKeys::LimitAngle, mLimitAngle);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
    bindVectorOutput(parameterKeys::HitPosition, mHitPosition);
    bindVectorOutput(parameterKeys::Normal, mNormal);
    bindFloatOutput(parameterKeys::Distance, mDistance);
    bindVectorOutput(parameterKeys::ReflectVector, mReflectVector);
    bindVectorOutput(parameterKeys::TargetPosition, mTargetPosition);
}

void QueryKotakeKoumeCalcFollwerEscapePos::bindParameters() {
    bindVectorInput(parameterKeys::MoveBasePos, mMoveBasePos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindVectorInput(parameterKeys::RayStartPos, mRayStartPos);
    bindVectorInput(parameterKeys::RayDir, mRayDir);
    bindVectorInput(parameterKeys::RotateAxis, mRotateAxis);
    bindVectorInput(parameterKeys::BeamAttackPos, mBeamAttackPos);
    bindVectorOutput(parameterKeys::EscapePos, mEscapePos);
}

void QueryOctorokGetShootVel::bindParameters() {
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsFristAttack, mIsFristAttack);
    bindVectorInput(parameterKeys::TargetFront, mTargetFront);
    bindVectorInput(parameterKeys::TargetVelocity, mTargetVelocity);
    bindFloatInput(parameterKeys::MaxAng, mMaxAng);
    bindVectorInput(parameterKeys::AnglerVel, mAnglerVel);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
}

void QueryTektiteGetJumpHight::bindParameters() {
    bindFloatInput(parameterKeys::JumpHight, mJumpHight);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::Correction, mCorrection);
    bindFloatInput(parameterKeys::JumpHoldTime, mJumpHoldTime);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::TargetAttackPos, mTargetAttackPos);
    bindBoolInput(parameterKeys::IsUseTargetPos, mIsUseTargetPos);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryTwinrovaGetOppositeSidePos::bindParameters() {
    bindIntInput(parameterKeys::CurrentIndex, mCurrentIndex);
    bindVectorInput(parameterKeys::RoomCenterPos, mRoomCenterPos);
    bindVectorInput(parameterKeys::BaseDir, mBaseDir);
    bindFloatInput(parameterKeys::CenterToTargetPosDist, mCenterToTargetPosDist);
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindIntOutput(parameterKeys::SelectedIndex, mSelectedIndex);
    bindIntOutput(parameterKeys::DirIndex, mDirIndex);
    bindIntOutput(parameterKeys::PreIndex, mPreIndex);
}

void QueryVolvagiaGetHolePosNearOrderByInputNumber::bindParameters() {
    bindVectorInput(parameterKeys::PreparePos, mPreparePos);
    bindIntInput(parameterKeys::MinNum, mMinNum);
    bindIntInput(parameterKeys::MaxNum, mMaxNum);
    bindBoolInput(parameterKeys::IsEnableBan, mIsEnableBan);
    bindBoolInput(parameterKeys::IsInCamera, mIsInCamera);
    bindBoolInput(parameterKeys::BanCenterPos, mBanCenterPos);
    bindVectorOutput(parameterKeys::HolePos, mHolePos);
    bindIntOutput(parameterKeys::HoleIndex, mHoleIndex);
}

}  // namespace game::ai
