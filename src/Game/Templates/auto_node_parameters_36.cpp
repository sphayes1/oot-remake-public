#include "game/ai/gameAutoNodeParameters36.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AdjustPos[] = "AdjustPos";
inline constexpr char AfterDamageTargetPos[] = "AfterDamageTargetPos";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AppearPos[] = "AppearPos";
inline constexpr char AttackCombo[] = "AttackCombo";
inline constexpr char AttackComboType[] = "AttackComboType";
inline constexpr char AttackPos[] = "AttackPos";
inline constexpr char BancWorkPath[] = "BancWorkPath";
inline constexpr char BaseHeight[] = "BaseHeight";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char Bool[] = "Bool";
inline constexpr char BulletRange[] = "BulletRange";
inline constexpr char CalcOnXZPlane[] = "CalcOnXZPlane";
inline constexpr char CalcedDropPos[] = "CalcedDropPos";
inline constexpr char CenterPos[] = "CenterPos";
inline constexpr char ChangeOutSpeedToMps[] = "ChangeOutSpeedToMps";
inline constexpr char ChargeLevel[] = "ChargeLevel";
inline constexpr char CornerNumber[] = "CornerNumber";
inline constexpr char CornerPos[] = "CornerPos";
inline constexpr char CurSpeedMpf[] = "CurSpeedMpf";
inline constexpr char CurrentActionVerb[] = "CurrentActionVerb";
inline constexpr char DamageAttr[] = "DamageAttr";
inline constexpr char DeathReason[] = "DeathReason";
inline constexpr char DesiredPos[] = "DesiredPos";
inline constexpr char Dir[] = "Dir";
inline constexpr char Distance[] = "Distance";
inline constexpr char EmitType[] = "EmitType";
inline constexpr char ForthCornerNumber[] = "ForthCornerNumber";
inline constexpr char Forward[] = "Forward";
inline constexpr char FromVector[] = "FromVector";
inline constexpr char GustVelocity[] = "GustVelocity";
inline constexpr char HasTimeRatio[] = "HasTimeRatio";
inline constexpr char HasTimeUntilTheExplosion[] = "HasTimeUntilTheExplosion";
inline constexpr char IncidenceVec[] = "IncidenceVec";
inline constexpr char Input[] = "Input";
inline constexpr char IsAvoidAimTerror[] = "IsAvoidAimTerror";
inline constexpr char IsAvoidFire[] = "IsAvoidFire";
inline constexpr char IsCompleted[] = "IsCompleted";
inline constexpr char IsDamage[] = "IsDamage";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
inline constexpr char IsDisableAngry[] = "IsDisableAngry";
inline constexpr char IsDispAngryTimer[] = "IsDispAngryTimer";
inline constexpr char IsDispLandingPos[] = "IsDispLandingPos";
inline constexpr char IsDispWarpPos[] = "IsDispWarpPos";
inline constexpr char IsEnableAttackPos[] = "IsEnableAttackPos";
inline constexpr char IsFast[] = "IsFast";
inline constexpr char IsFloat[] = "IsFloat";
inline constexpr char IsGrap[] = "IsGrap";
inline constexpr char IsLeftHand[] = "IsLeftHand";
inline constexpr char IsOnAttr[] = "IsOnAttr";
inline constexpr char IsReached[] = "IsReached";
inline constexpr char IsReverseMoveDir[] = "IsReverseMoveDir";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char JumpTargetPos[] = "JumpTargetPos";
inline constexpr char Key[] = "Key";
inline constexpr char KeyName[] = "KeyName";
inline constexpr char LimitReflectAngle[] = "LimitReflectAngle";
inline constexpr char LinearVelocity[] = "LinearVelocity";
inline constexpr char Max[] = "Max";
inline constexpr char Min[] = "Min";
inline constexpr char MinLimitSpeed[] = "MinLimitSpeed";
inline constexpr char MoveSpeedXZ[] = "MoveSpeedXZ";
inline constexpr char MoveSpeedY[] = "MoveSpeedY";
inline constexpr char MoveTargetPos[] = "MoveTargetPos";
inline constexpr char NoPickAngle[] = "NoPickAngle";
inline constexpr char Normal[] = "Normal";
inline constexpr char Offset[] = "Offset";
inline constexpr char OffsetAngle[] = "OffsetAngle";
inline constexpr char OffsetPos[] = "OffsetPos";
inline constexpr char PlugName[] = "PlugName";
inline constexpr char Position[] = "Position";
inline constexpr char PushOutRate[] = "PushOutRate";
inline constexpr char Radius[] = "Radius";
inline constexpr char Rate[] = "Rate";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char ReflectVec[] = "ReflectVec";
inline constexpr char SecondCornerNumber[] = "SecondCornerNumber";
inline constexpr char ShootDir[] = "ShootDir";
inline constexpr char SpeakerType[] = "SpeakerType";
inline constexpr char Speed[] = "Speed";
inline constexpr char StageCenter[] = "StageCenter";
inline constexpr char StepSpeedMpf[] = "StepSpeedMpf";
inline constexpr char StickInput[] = "StickInput";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosition[] = "TargetPosition";
inline constexpr char TargetSpeedMpf[] = "TargetSpeedMpf";
inline constexpr char ThirdCornerNumber[] = "ThirdCornerNumber";
inline constexpr char Time[] = "Time";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char VerticalAngle[] = "VerticalAngle";
inline constexpr char VoiceType[] = "VoiceType";
}  // namespace parameterKeys

void QueryBigOctoCalcCircle::bindParameters() {
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindBoolInput(parameterKeys::IsReverseMoveDir, mIsReverseMoveDir);
    bindVectorOutput(parameterKeys::Dir, mDir);
}

void QueryBigOctoShabomSummonParam::bindParameters() {
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindFloatOutput(parameterKeys::Time, mTime);
}

void QueryBlackboardGetBoolFromParentShared::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBlackboardGetPhantomGanonCustomType::bindParameters() {
    bindVectorOutput(parameterKeys::AppearPos, mAppearPos);
    bindVectorOutput(parameterKeys::MoveTargetPos, mMoveTargetPos);
    bindVectorOutput(parameterKeys::AfterDamageTargetPos, mAfterDamageTargetPos);
}

void QueryBlackboardGetVec3fFromParentShared::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryBombFlowerFruitLogicGetGrassBool::bindParameters() {
    bindStringInput(parameterKeys::PlugName, mPlugName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBombFlowerGrassBreakDeathMtTrailBrokenRockGetFruitBlinkASInfo::bindParameters() {
    bindFloatInput(parameterKeys::HasTimeRatio, mHasTimeRatio);
    bindBoolOutput(parameterKeys::HasTimeUntilTheExplosion, mHasTimeUntilTheExplosion);
}

void QueryBombFruitCanPlayerPickNoGetGoronGauntlet::bindParameters() {
    bindFloatInput(parameterKeys::NoPickAngle, mNoPickAngle);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryBongoBongoCatchPosition::bindParameters() {
    bindVectorInput(parameterKeys::StageCenter, mStageCenter);
    bindFloatInput(parameterKeys::OffsetAngle, mOffsetAngle);
    bindVectorOutput(parameterKeys::Forward, mForward);
}

void QueryBongoBongoClapAtChoice::bindParameters() {
    bindBoolInput(parameterKeys::IsLeftHand, mIsLeftHand);
    bindBoolOutput(parameterKeys::IsGrap, mIsGrap);
}

void QueryBongoBongoGetPrentBB::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void QueryBongoBongoHandGetInterruptInfo::bindParameters() {
    bindVectorInput(parameterKeys::Offset, mOffset);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsDamage, mIsDamage);
    bindBoolOutput(parameterKeys::IsFloat, mIsFloat);
}

void QueryBubbleCalcRailMoveAvoidVelocity::bindParameters() {
    bindFloatInput(parameterKeys::Rate, mRate);
    bindFloatInput(parameterKeys::BaseHeight, mBaseHeight);
    bindVectorOutput(parameterKeys::Velocity, mVelocity);
}

void QueryCalcClampMapping::bindParameters() {
    bindFloatInput(parameterKeys::Min, mMin);
    bindFloatInput(parameterKeys::Max, mMax);
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Ratio, mRatio);
}

void QueryCalcJumpTargetPosForMiddleBossGerudoThief::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::JumpTargetPos, mJumpTargetPos);
}

void QueryCalcMoveSpeedCurveParamSpeed::bindParameters() {
    bindBoolOutput(parameterKeys::IsCompleted, mIsCompleted);
    bindFloatOutput(parameterKeys::MoveSpeedXZ, mMoveSpeedXZ);
    bindFloatOutput(parameterKeys::MoveSpeedY, mMoveSpeedY);
}

void QueryCalcReflectVector::bindParameters() {
    bindBoolSetting(parameterKeys::CalcOnXZPlane, mCalcOnXZPlane);
    bindVectorInput(parameterKeys::IncidenceVec, mIncidenceVec);
    bindVectorInput(parameterKeys::Normal, mNormal);
    bindFloatInput(parameterKeys::LimitReflectAngle, mLimitReflectAngle);
    bindVectorOutput(parameterKeys::ReflectVec, mReflectVec);
}

void QueryCalcRollingRockVelocity::bindParameters() {
    bindVectorInput(parameterKeys::AdjustPos, mAdjustPos);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::MinLimitSpeed, mMinLimitSpeed);
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
    bindVectorOutput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void QueryCalcSafeDropPos::bindParameters() {
    bindVectorInput(parameterKeys::DesiredPos, mDesiredPos);
    bindVectorInput(parameterKeys::OffsetPos, mOffsetPos);
    bindVectorOutput(parameterKeys::CalcedDropPos, mCalcedDropPos);
}

void QueryCalcVecVerticalAngle::bindParameters() {
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindFloatOutput(parameterKeys::VerticalAngle, mVerticalAngle);
}

void QueryCameraGetCameraWorldPosition::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Vector, mVector);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void QueryCctCalcDirAndSpeedAvoidPerceptionBase::bindParameters() {
    bindBoolInput(parameterKeys::IsAvoidFire, mIsAvoidFire);
    bindBoolInput(parameterKeys::IsAvoidAimTerror, mIsAvoidAimTerror);
}

void QueryCctCalcLinearVelocityToMoveTo::bindParameters() {
    bindVectorInput(parameterKeys::TargetPosition, mTargetPosition);
    bindVectorOutput(parameterKeys::LinearVelocity, mLinearVelocity);
}

void QueryChaseSpeedVFR::bindParameters() {
    bindBoolSetting(parameterKeys::ChangeOutSpeedToMps, mChangeOutSpeedToMps);
    bindFloatInput(parameterKeys::CurSpeedMpf, mCurSpeedMpf);
    bindFloatInput(parameterKeys::TargetSpeedMpf, mTargetSpeedMpf);
    bindFloatInput(parameterKeys::StepSpeedMpf, mStepSpeedMpf);
    bindFloatOutput(parameterKeys::Speed, mSpeed);
    bindBoolOutput(parameterKeys::IsReached, mIsReached);
}

void QueryCheckCurrentBancWorkPath::bindParameters() {
    bindStringInput(parameterKeys::BancWorkPath, mBancWorkPath);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryCheckDamageAttrFromExternalDamageCalculator::bindParameters() {
    bindIntInput(parameterKeys::DamageAttr, mDamageAttr);
    bindBoolOutput(parameterKeys::IsOnAttr, mIsOnAttr);
}

void QueryChemicalGetContactWindVelocity::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
    bindVectorOutput(parameterKeys::GustVelocity, mGustVelocity);
}

void QueryCoupleReplaceVoiceType::bindParameters() {
    bindIntInput(parameterKeys::SpeakerType, mSpeakerType);
    bindIntOutput(parameterKeys::VoiceType, mVoiceType);
}

void QueryCuccoDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDisableAngry, mIsDisableAngry);
    bindBoolOutput(parameterKeys::IsDispAngryTimer, mIsDispAngryTimer);
    bindBoolOutput(parameterKeys::IsDispLandingPos, mIsDispLandingPos);
    bindBoolOutput(parameterKeys::IsDispWarpPos, mIsDispWarpPos);
}

void QueryDarkLinkCalcStickMoveToTarget::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::StickInput, mStickInput);
}

void QueryDarkLinkCalcStickMoveToTargetBasedSelfForward::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorOutput(parameterKeys::StickInput, mStickInput);
}

void QueryDarkLinkGetPlayerInfo::bindParameters() {
    bindIntOutput(parameterKeys::CurrentActionVerb, mCurrentActionVerb);
    bindIntOutput(parameterKeys::AttackCombo, mAttackCombo);
    bindIntOutput(parameterKeys::AttackComboType, mAttackComboType);
    bindIntOutput(parameterKeys::ChargeLevel, mChargeLevel);
}

void QueryDeadHandGetNextAppearPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsDebugDraw, mIsDebugDraw);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryDeadHandGetPushOutDistance::bindParameters() {
    bindBoolInput(parameterKeys::IsFast, mIsFast);
    bindFloatInput(parameterKeys::PushOutRate, mPushOutRate);
    bindFloatOutput(parameterKeys::Distance, mDistance);
}

void QueryDeadHandHandGetTargetAttackPos::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnableAttackPos, mIsEnableAttackPos);
    bindVectorOutput(parameterKeys::AttackPos, mAttackPos);
}

void QueryDeathGetDeathStartParamFromDeathReason::bindParameters() {
    bindIntInput(parameterKeys::DeathReason, mDeathReason);
    bindStringOutput(parameterKeys::KeyName, mKeyName);
    bindIntOutput(parameterKeys::EmitType, mEmitType);
}

void QueryDungeonBossDodongoGetCornerPosFromNumber::bindParameters() {
    bindIntInput(parameterKeys::CornerNumber, mCornerNumber);
    bindVectorOutput(parameterKeys::CornerPos, mCornerPos);
}

void QueryDungeonBossDodongoSelectNextCornerNumber::bindParameters() {
    bindIntInput(parameterKeys::CornerNumber, mCornerNumber);
    bindIntOutput(parameterKeys::SecondCornerNumber, mSecondCornerNumber);
    bindIntOutput(parameterKeys::ThirdCornerNumber, mThirdCornerNumber);
    bindIntOutput(parameterKeys::ForthCornerNumber, mForthCornerNumber);
}

void QueryDungeonBossGanonCalcFinalDownDirectionAngle::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryDungeonBossGanonCalcShockSquirtMaxLengthRate::bindParameters() {
    bindVectorInput(parameterKeys::CenterPos, mCenterPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindFloatInput(parameterKeys::BulletRange, mBulletRange);
    bindVectorInput(parameterKeys::ShootDir, mShootDir);
    bindFloatOutput(parameterKeys::Rate, mRate);
}

}  // namespace game::ai
