#include "game/ai/gameAutoNodeParameters05.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char A[] = "A";
inline constexpr char ASRate[] = "ASRate";
inline constexpr char ASSlot[] = "ASSlot";
inline constexpr char AdditionalVel[] = "AdditionalVel";
inline constexpr char AffiliationType[] = "AffiliationType";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char AngularVelocityReduceRatio[] = "AngularVelocityReduceRatio";
inline constexpr char Aperture[] = "Aperture";
inline constexpr char ApproachRate[] = "ApproachRate";
inline constexpr char B[] = "B";
inline constexpr char BakeLightLuminanceRatio[] = "BakeLightLuminanceRatio";
inline constexpr char BlackboardKey[] = "BlackboardKey";
inline constexpr char Bool[] = "Bool";
inline constexpr char CancelCheckCliffDistance[] = "CancelCheckCliffDistance";
inline constexpr char CheckCliffDistance[] = "CheckCliffDistance";
inline constexpr char CheckCliffExtraReduceRate[] = "CheckCliffExtraReduceRate";
inline constexpr char CheckDeg[] = "CheckDeg";
inline constexpr char Coef[] = "Coef";
inline constexpr char ColorScale[] = "ColorScale";
inline constexpr char ContactMassScale[] = "ContactMassScale";
inline constexpr char ContactMassScalePushedActorType[] = "ContactMassScalePushedActorType";
inline constexpr char DampEndHeightRatio[] = "DampEndHeightRatio";
inline constexpr char DampStartHeightRaito[] = "DampStartHeightRaito";
inline constexpr char DesiredAngleRad[] = "DesiredAngleRad";
inline constexpr char DesiredDir[] = "DesiredDir";
inline constexpr char DesiredSpeed[] = "DesiredSpeed";
inline constexpr char DiffDeg[] = "DiffDeg";
inline constexpr char EmitPosOffset[] = "EmitPosOffset";
inline constexpr char EndRadius[] = "EndRadius";
inline constexpr char F32[] = "F32";
inline constexpr char F32Base[] = "F32Base";
inline constexpr char FNumber[] = "FNumber";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char FlowScale[] = "FlowScale";
inline constexpr char FocalDistance[] = "FocalDistance";
inline constexpr char FocalRange[] = "FocalRange";
inline constexpr char ForwardSpeed[] = "ForwardSpeed";
inline constexpr char FrameTransitionCount[] = "FrameTransitionCount";
inline constexpr char FromF32[] = "FromF32";
inline constexpr char InitSpeed[] = "InitSpeed";
inline constexpr char InnerRatio[] = "InnerRatio";
inline constexpr char Input[] = "Input";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char IsCheckCliff[] = "IsCheckCliff";
inline constexpr char IsClifDecel[] = "IsClifDecel";
inline constexpr char IsConsiderCurrentRerverseVelocity[] = "IsConsiderCurrentRerverseVelocity";
inline constexpr char IsFrameTransition[] = "IsFrameTransition";
inline constexpr char IsKnockBackAgain[] = "IsKnockBackAgain";
inline constexpr char IsKnockBackVelXZ[] = "IsKnockBackVelXZ";
inline constexpr char IsOverwriteBakeLightLuminanceRatio[] = "IsOverwriteBakeLightLuminanceRatio";
inline constexpr char IsOverwriteInnerRatio[] = "IsOverwriteInnerRatio";
inline constexpr char IsOverwriteShadowRatio[] = "IsOverwriteShadowRatio";
inline constexpr char IsUndoOnLeave[] = "IsUndoOnLeave";
inline constexpr char IsValidPath[] = "IsValidPath";
inline constexpr char IsWithinRange[] = "IsWithinRange";
inline constexpr char KnockBackFrame[] = "KnockBackFrame";
inline constexpr char Label[] = "Label";
inline constexpr char Level[] = "Level";
inline constexpr char LightHash[] = "LightHash";
inline constexpr char LinearVel[] = "LinearVel";
inline constexpr char LinearVelocityReduceRatio[] = "LinearVelocityReduceRatio";
inline constexpr char Max[] = "Max";
inline constexpr char MaxCoCSize[] = "MaxCoCSize";
inline constexpr char MaxRate[] = "MaxRate";
inline constexpr char MaxSpeed[] = "MaxSpeed";
inline constexpr char Min[] = "Min";
inline constexpr char MinRate[] = "MinRate";
inline constexpr char OutPos[] = "OutPos";
inline constexpr char Output[] = "Output";
inline constexpr char PauseFlag[] = "PauseFlag";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char PreferredSpeed[] = "PreferredSpeed";
inline constexpr char Radius[] = "Radius";
inline constexpr char Rate[] = "Rate";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char ReduceLinearVelRateInAir[] = "ReduceLinearVelRateInAir";
inline constexpr char ReduceLinearVelRateOnGround[] = "ReduceLinearVelRateOnGround";
inline constexpr char ReduceRotVelRate[] = "ReduceRotVelRate";
inline constexpr char RequesterType[] = "RequesterType";
inline constexpr char ResistanceScale[] = "ResistanceScale";
inline constexpr char Result[] = "Result";
inline constexpr char S32Base[] = "S32Base";
inline constexpr char ShadowRatio[] = "ShadowRatio";
inline constexpr char SideSpeed[] = "SideSpeed";
inline constexpr char Speed[] = "Speed";
inline constexpr char StartRadius[] = "StartRadius";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TerrorEmitType[] = "TerrorEmitType";
inline constexpr char TerrorLevel[] = "TerrorLevel";
inline constexpr char TerrorType[] = "TerrorType";
inline constexpr char ToF32[] = "ToF32";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char Vector3f[] = "Vector3f";
inline constexpr char VisibleTime[] = "VisibleTime";
inline constexpr char X[] = "X";
inline constexpr char Y[] = "Y";
inline constexpr char Z[] = "Z";
inline constexpr char a[] = "a";
inline constexpr char b[] = "b";
inline constexpr char isFound[] = "isFound";
inline constexpr char mpf[] = "mpf";
inline constexpr char mps[] = "mps";
inline constexpr char radius[] = "radius";
}  // namespace parameterKeys

void OneshotEditLocationalLightAmplifier::bindParameters() {
    bindStringInput(parameterKeys::LightHash, mLightHash);
    bindFloatInput(parameterKeys::Coef, mCoef);
    bindBoolInput(parameterKeys::IsFrameTransition, mIsFrameTransition);
    bindIntInput(parameterKeys::FrameTransitionCount, mFrameTransitionCount);
}

void OneshotTrySetF32ToASBlackboard::bindParameters() {
    bindStringSetting(parameterKeys::BlackboardKey, mBlackboardKey);
    bindFloatInput(parameterKeys::F32, mF32);
}

void ExecuteShopItemMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Speed, mSpeed);
}

void OneShotAIScheduleSendSpreadTerror::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Level, mLevel);
    bindIntInput(parameterKeys::TerrorEmitType, mTerrorEmitType);
    bindIntInput(parameterKeys::AffiliationType, mAffiliationType);
}

void QueryGetClosestNavMeshPoint::bindParameters() {
    bindVectorInput(parameterKeys::Pos, mPos);
    bindFloatInput(parameterKeys::radius, mradius);
    bindVectorOutput(parameterKeys::OutPos, mOutPos);
    bindBoolOutput(parameterKeys::isFound, misFound);
}

void AutoParamNode_806b49c0::bindParameters() {
    bindBoolSetting(parameterKeys::IsConsiderCurrentRerverseVelocity, mIsConsiderCurrentRerverseVelocity);
    bindFloatInput(parameterKeys::LinearVel, mLinearVel);
    bindFloatInput(parameterKeys::ReduceRotVelRate, mReduceRotVelRate);
    bindFloatInput(parameterKeys::ReduceLinearVelRateOnGround, mReduceLinearVelRateOnGround);
    bindFloatInput(parameterKeys::ReduceLinearVelRateInAir, mReduceLinearVelRateInAir);
    bindBoolInput(parameterKeys::IsKnockBackAgain, mIsKnockBackAgain);
    bindBoolInput(parameterKeys::IsKnockBackVelXZ, mIsKnockBackVelXZ);
    bindFloatInput(parameterKeys::KnockBackFrame, mKnockBackFrame);
    bindVectorInput(parameterKeys::AdditionalVel, mAdditionalVel);
    bindBoolInput(parameterKeys::IsCheckCliff, mIsCheckCliff);
    bindFloatInput(parameterKeys::CheckCliffDistance, mCheckCliffDistance);
    bindFloatInput(parameterKeys::CancelCheckCliffDistance, mCancelCheckCliffDistance);
    bindFloatInput(parameterKeys::CheckCliffExtraReduceRate, mCheckCliffExtraReduceRate);
}

void ExecuteAnimeDrivenMoveNpcCalcVelocity::bindParameters() {
    bindVectorInput(parameterKeys::DesiredDir, mDesiredDir);
    bindFloatInput(parameterKeys::DesiredAngleRad, mDesiredAngleRad);
    bindBoolInput(parameterKeys::IsClifDecel, mIsClifDecel);
}

void OneShotSetWaterResistanceScale::bindParameters() {
    bindFloatInput(parameterKeys::ResistanceScale, mResistanceScale);
    bindFloatInput(parameterKeys::FlowScale, mFlowScale);
}

void QueryApproachSpeedMinMax::bindParameters() {
    bindFloatInput(parameterKeys::InitSpeed, mInitSpeed);
    bindFloatInput(parameterKeys::DesiredSpeed, mDesiredSpeed);
    bindFloatInput(parameterKeys::ApproachRate, mApproachRate);
    bindFloatOutput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::MaxRate, mMaxRate);
    bindFloatInput(parameterKeys::MinRate, mMinRate);
}

void OneShotPhysicsCctSetContactMassScalePushedActor::bindParameters() {
    bindIntInput(parameterKeys::ContactMassScalePushedActorType, mContactMassScalePushedActorType);
    bindFloatInput(parameterKeys::ContactMassScale, mContactMassScale);
}

void OneshotOverwriteSceneShadingParams::bindParameters() {
    bindBoolInput(parameterKeys::IsOverwriteInnerRatio, mIsOverwriteInnerRatio);
    bindFloatInput(parameterKeys::InnerRatio, mInnerRatio);
    bindBoolInput(parameterKeys::IsOverwriteShadowRatio, mIsOverwriteShadowRatio);
    bindFloatInput(parameterKeys::ShadowRatio, mShadowRatio);
    bindBoolInput(parameterKeys::IsOverwriteBakeLightLuminanceRatio, mIsOverwriteBakeLightLuminanceRatio);
    bindFloatInput(parameterKeys::BakeLightLuminanceRatio, mBakeLightLuminanceRatio);
}

void QueryMathRandomF32::bindParameters() {
    bindFloatInput(parameterKeys::Min, mMin);
    bindFloatInput(parameterKeys::Max, mMax);
    bindFloatOutput(parameterKeys::Output, mOutput);
}

void QueryMathF32Max2::bindParameters() {
    bindFloatInput(parameterKeys::a, ma);
    bindFloatInput(parameterKeys::b, mb);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryNpcCheckNextPointWithinRange::bindParameters() {
    bindFloatInput(parameterKeys::CheckDeg, mCheckDeg);
    bindBoolOutput(parameterKeys::IsWithinRange, mIsWithinRange);
    bindBoolOutput(parameterKeys::IsValidPath, mIsValidPath);
    bindFloatOutput(parameterKeys::DiffDeg, mDiffDeg);
}

void ExecuteEnemyCommonAppearFade::bindParameters() {
    bindFloatInput(parameterKeys::VisibleTime, mVisibleTime);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void ExecuteCameraSetCoCDof::bindParameters() {
    bindFloatInput(parameterKeys::FocalDistance, mFocalDistance);
    bindFloatInput(parameterKeys::FocalRange, mFocalRange);
    bindFloatInput(parameterKeys::FNumber, mFNumber);
    bindFloatInput(parameterKeys::Aperture, mAperture);
    bindFloatInput(parameterKeys::MaxCoCSize, mMaxCoCSize);
    bindIntInput(parameterKeys::RequesterType, mRequesterType);
}

void QueryMathAbsF32::bindParameters() {
    bindFloatInput(parameterKeys::Input, mInput);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryMathSpeedMps2SpeedMpf::bindParameters() {
    bindFloatInput(parameterKeys::mps, mmps);
    bindFloatOutput(parameterKeys::mpf, mmpf);
}

void ExecuteSetASRate::bindParameters() {
    bindBoolSetting(parameterKeys::IsUndoOnLeave, mIsUndoOnLeave);
    bindFloatInput(parameterKeys::ASRate, mASRate);
    bindIntInput(parameterKeys::ASSlot, mASSlot);
}

void OneShotRequestTerrorBalloonMessage::bindParameters() {
    bindStringInput(parameterKeys::Label, mLabel);
    bindIntInput(parameterKeys::TerrorType, mTerrorType);
    bindFloatInput(parameterKeys::TerrorLevel, mTerrorLevel);
}

void QueryMathAtan2F32::bindParameters() {
    bindFloatInput(parameterKeys::InputA, mInputA);
    bindFloatInput(parameterKeys::InputB, mInputB);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryMathEqualF32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::S32Base, mS32Base);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecutePerceptionEmitTerror::bindParameters() {
    bindIntInput(parameterKeys::TerrorEmitType, mTerrorEmitType);
    bindFloatInput(parameterKeys::TerrorLevel, mTerrorLevel);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindVectorInput(parameterKeys::EmitPosOffset, mEmitPosOffset);
}

void OneShotSetStopEffect::bindParameters() {
    bindFloatInput(parameterKeys::Ratio, mRatio);
    bindFloatInput(parameterKeys::ColorScale, mColorScale);
}

void QueryMathRandomInRangeF32::bindParameters() {
    bindFloatInput(parameterKeys::ValueA, mValueA);
    bindFloatInput(parameterKeys::ValueB, mValueB);
    bindFloatOutput(parameterKeys::Output, mOutput);
}

void QueryMathAddF32::bindParameters() {
    bindFloatInput(parameterKeys::InputA, mInputA);
    bindFloatInput(parameterKeys::InputB, mInputB);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryF32InRange::bindParameters() {
    bindFloatInput(parameterKeys::A, mA);
    bindFloatInput(parameterKeys::B, mB);
    bindFloatInput(parameterKeys::Input, mInput);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMathMakeVector3fFromXYZ::bindParameters() {
    bindFloatInput(parameterKeys::X, mX);
    bindFloatInput(parameterKeys::Y, mY);
    bindFloatInput(parameterKeys::Z, mZ);
    bindVectorOutput(parameterKeys::Vector3f, mVector3f);
}

void OneShotSoundPauseActorSound::bindParameters() {
    bindBoolInput(parameterKeys::PauseFlag, mPauseFlag);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
}

void QueryMathLerpF32::bindParameters() {
    bindFloatInput(parameterKeys::FromF32, mFromF32);
    bindFloatInput(parameterKeys::ToF32, mToF32);
    bindFloatInput(parameterKeys::Rate, mRate);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryMathLessF32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::F32Base, mF32Base);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMathLessOrEqualF32::bindParameters() {
    bindFloatInput(parameterKeys::F32, mF32);
    bindFloatInput(parameterKeys::F32Base, mF32Base);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMathDivF32::bindParameters() {
    bindFloatInput(parameterKeys::InputA, mInputA);
    bindFloatInput(parameterKeys::InputB, mInputB);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void QueryMathMulF32::bindParameters() {
    bindFloatInput(parameterKeys::InputA, mInputA);
    bindFloatInput(parameterKeys::InputB, mInputB);
    bindFloatOutput(parameterKeys::Result, mResult);
}

void ExecutePathfindingSetDesiredSpeedPerSec::bindParameters() {
    bindFloatInput(parameterKeys::PreferredSpeed, mPreferredSpeed);
    bindFloatInput(parameterKeys::MaxSpeed, mMaxSpeed);
}

void OneShotSetCharaReflectionCaustics::bindParameters() {
    bindFloatInput(parameterKeys::Intensity, mIntensity);
    bindFloatInput(parameterKeys::DampStartHeightRaito, mDampStartHeightRaito);
    bindFloatInput(parameterKeys::DampEndHeightRatio, mDampEndHeightRatio);
}

void OneShotPhysicsCctSetSpeedRate::bindParameters() {
    bindFloatInput(parameterKeys::ForwardSpeed, mForwardSpeed);
    bindFloatInput(parameterKeys::SideSpeed, mSideSpeed);
}

void ExecuteSetGameOverFilter::bindParameters() {
    bindFloatInput(parameterKeys::StartRadius, mStartRadius);
    bindFloatInput(parameterKeys::EndRadius, mEndRadius);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
}

void ExecutePhysicsCctReduceVelocityByPlug::bindParameters() {
    bindFloatInput(parameterKeys::LinearVelocityReduceRatio, mLinearVelocityReduceRatio);
    bindFloatInput(parameterKeys::AngularVelocityReduceRatio, mAngularVelocityReduceRatio);
}

void QueryMathSubF32::bindParameters() {
    bindFloatInput(parameterKeys::InputA, mInputA);
    bindFloatInput(parameterKeys::InputB, mInputB);
    bindFloatOutput(parameterKeys::Result, mResult);
}

}  // namespace game::ai
