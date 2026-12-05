#include "game/ai/gameAutoNodeParameters27.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ASKeyMove[] = "ASKeyMove";
inline constexpr char ASKeyStopInWater[] = "ASKeyStopInWater";
inline constexpr char ASName[] = "ASName";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char Angular[] = "Angular";
inline constexpr char AppRate[] = "AppRate";
inline constexpr char ApprochRate[] = "ApprochRate";
inline constexpr char BackNum[] = "BackNum";
inline constexpr char BeamPowerRate[] = "BeamPowerRate";
inline constexpr char BottomCircleCenterPos[] = "BottomCircleCenterPos";
inline constexpr char BoxMax[] = "BoxMax";
inline constexpr char BoxMin[] = "BoxMin";
inline constexpr char BusyUntilFinished[] = "BusyUntilFinished";
inline constexpr char Clockwise_[] = "Clockwise ";
inline constexpr char CollidableName[] = "CollidableName";
inline constexpr char Color[] = "Color";
inline constexpr char ColorType[] = "ColorType";
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char CreateDig[] = "CreateDig";
inline constexpr char Dalay[] = "Dalay";
inline constexpr char DalayMin[] = "DalayMin";
inline constexpr char DebugPrintString[] = "DebugPrintString";
inline constexpr char DesiredJumpHeight[] = "DesiredJumpHeight";
inline constexpr char DesiredTimeUntilFall[] = "DesiredTimeUntilFall";
inline constexpr char DesiredTotalTime[] = "DesiredTotalTime";
inline constexpr char DisableRateSpeed[] = "DisableRateSpeed";
inline constexpr char DisableRateSpeedFail[] = "DisableRateSpeedFail";
inline constexpr char DrawDebug[] = "DrawDebug";
inline constexpr char DrawFrames[] = "DrawFrames";
inline constexpr char Enable[] = "Enable";
inline constexpr char EnableRateSpeed[] = "EnableRateSpeed";
inline constexpr char F32[] = "F32";
inline constexpr char Frame[] = "Frame";
inline constexpr char FromVector[] = "FromVector";
inline constexpr char FrontNum[] = "FrontNum";
inline constexpr char Height[] = "Height";
inline constexpr char HelfExtents[] = "HelfExtents";
inline constexpr char HitPlayer[] = "HitPlayer";
inline constexpr char IgnoreYVelocity[] = "IgnoreYVelocity";
inline constexpr char InnerRadius[] = "InnerRadius";
inline constexpr char IsAppear[] = "IsAppear";
inline constexpr char IsConsiderSelfForwardDir[] = "IsConsiderSelfForwardDir";
inline constexpr char IsEnabledTarget[] = "IsEnabledTarget";
inline constexpr char IsFixed[] = "IsFixed";
inline constexpr char IsLeaveReset[] = "IsLeaveReset";
inline constexpr char IsLeftHand[] = "IsLeftHand";
inline constexpr char IsMoveStopInWater[] = "IsMoveStopInWater";
inline constexpr char IsNear[] = "IsNear";
inline constexpr char IsOn[] = "IsOn";
inline constexpr char IsPrintWhenEnter[] = "IsPrintWhenEnter";
inline constexpr char IsPrintWhenLeave[] = "IsPrintWhenLeave";
inline constexpr char IsPrintWhenUpdate[] = "IsPrintWhenUpdate";
inline constexpr char IsRestoration[] = "IsRestoration";
inline constexpr char IsRevertParamWhenLeave[] = "IsRevertParamWhenLeave";
inline constexpr char IsUndoWhenLeave[] = "IsUndoWhenLeave";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsVanish[] = "IsVanish";
inline constexpr char IsWireShere[] = "IsWireShere";
inline constexpr char IsXZDistance[] = "IsXZDistance";
inline constexpr char LandDistanceThreshold[] = "LandDistanceThreshold";
inline constexpr char LandSEIntervalFrame[] = "LandSEIntervalFrame";
inline constexpr char LimitRestFrame[] = "LimitRestFrame";
inline constexpr char Linear[] = "Linear";
inline constexpr char LockOnTargetPos[] = "LockOnTargetPos";
inline constexpr char LookPos[] = "LookPos";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveSpeedMax[] = "MoveSpeedMax";
inline constexpr char NaviOffset[] = "NaviOffset";
inline constexpr char NotReachDistance[] = "NotReachDistance";
inline constexpr char OffsetY[] = "OffsetY";
inline constexpr char OffsetZ[] = "OffsetZ";
inline constexpr char OriginalSliderConstraintLimitMin[] = "OriginalSliderConstraintLimitMin";
inline constexpr char OuterRadius[] = "OuterRadius";
inline constexpr char Position[] = "Position";
inline constexpr char RGB[] = "RGB";
inline constexpr char Radius[] = "Radius";
inline constexpr char RandomOffsetY[] = "RandomOffsetY";
inline constexpr char ReleaseStartThreshold[] = "ReleaseStartThreshold";
inline constexpr char RestorationSpeed[] = "RestorationSpeed";
inline constexpr char S32[] = "S32";
inline constexpr char SensorBodyName[] = "SensorBodyName";
inline constexpr char SensorControllerName[] = "SensorControllerName";
inline constexpr char SliderConstraintName[] = "SliderConstraintName";
inline constexpr char Speed[] = "Speed";
inline constexpr char SphereCenterPos[] = "SphereCenterPos";
inline constexpr char SpringDamping[] = "SpringDamping";
inline constexpr char SpringStiffness[] = "SpringStiffness";
inline constexpr char SquirtSignMaxLength[] = "SquirtSignMaxLength";
inline constexpr char SquirtSignMaxLengthRate[] = "SquirtSignMaxLengthRate";
inline constexpr char SquirtSignProgressRate[] = "SquirtSignProgressRate";
inline constexpr char StickInput[] = "StickInput";
inline constexpr char TargetActorInstanceName[] = "TargetActorInstanceName";
inline constexpr char TargetActorName[] = "TargetActorName";
inline constexpr char TargetActorPos[] = "TargetActorPos";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetPosOffset[] = "TargetPosOffset";
inline constexpr char TextureName[] = "TextureName";
inline constexpr char Time[] = "Time";
inline constexpr char ToVector[] = "ToVector";
inline constexpr char TopCircleCenterPos[] = "TopCircleCenterPos";
inline constexpr char TopPos[] = "TopPos";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char VoiceType[] = "VoiceType";
inline constexpr char Width[] = "Width";
inline constexpr char gravity[] = "gravity";
inline constexpr char isRide[] = "isRide";
}  // namespace parameterKeys

void ExecuteBeamDevice::bindParameters() {
    bindBoolInput(parameterKeys::IsOn, mIsOn);
    bindFloatInput(parameterKeys::BeamPowerRate, mBeamPowerRate);
    bindBoolOutput(parameterKeys::HitPlayer, mHitPlayer);
}

void ExecuteBigOctoDamageShabomShoot::bindParameters() {
    bindIntInput(parameterKeys::FrontNum, mFrontNum);
    bindIntInput(parameterKeys::BackNum, mBackNum);
    bindFloatInput(parameterKeys::CreateDig, mCreateDig);
    bindFloatInput(parameterKeys::OffsetY, mOffsetY);
    bindFloatInput(parameterKeys::OffsetZ, mOffsetZ);
}

void ExecuteBigOctoSpinShabomShoot::bindParameters() {
    bindFloatInput(parameterKeys::OffsetZ, mOffsetZ);
    bindFloatInput(parameterKeys::OffsetY, mOffsetY);
    bindFloatInput(parameterKeys::RandomOffsetY, mRandomOffsetY);
}

void ExecuteBigOctoWeakPointAttention::bindParameters() {
    bindBoolInput(parameterKeys::IsValid, mIsValid);
    bindVectorInput(parameterKeys::NaviOffset, mNaviOffset);
}

void ExecuteBombFlowerFruitForDeathMtTrailBrokenRockExplodeProcess::bindParameters() {
    bindStringInput(parameterKeys::TargetActorName, mTargetActorName);
    bindStringInput(parameterKeys::TargetActorInstanceName, mTargetActorInstanceName);
    bindVectorInput(parameterKeys::TargetPosOffset, mTargetPosOffset);
    bindFloatInput(parameterKeys::LimitRestFrame, mLimitRestFrame);
}

void ExecuteBombchuMove::bindParameters() {
    bindStringInput(parameterKeys::ASKeyMove, mASKeyMove);
    bindStringInput(parameterKeys::ASKeyStopInWater, mASKeyStopInWater);
    bindBoolOutput(parameterKeys::IsMoveStopInWater, mIsMoveStopInWater);
}

void ExecuteBongBongoSmashMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindBoolOutput(parameterKeys::IsNear, mIsNear);
}

void ExecuteBongoBongoAlphaFade::bindParameters() {
    bindFloatInput(parameterKeys::Frame, mFrame);
    bindBoolInput(parameterKeys::IsVanish, mIsVanish);
    bindBoolInput(parameterKeys::IsAppear, mIsAppear);
}

void ExecuteBongoBongoAnimeDrivenMove::bindParameters() {
    bindBoolSetting(parameterKeys::Linear, mLinear);
    bindBoolSetting(parameterKeys::Angular, mAngular);
    bindBoolInput(parameterKeys::IsLeftHand, mIsLeftHand);
}

void ExecuteBongoBongoRidepointMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::isRide, misRide);
    bindFloatInput(parameterKeys::AppRate, mAppRate);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindBoolOutput(parameterKeys::IsFixed, mIsFixed);
}

void ExecuteBongoBongoWaitASValueSet::bindParameters() {
    bindVectorInput(parameterKeys::Velocity, mVelocity);
    bindFloatInput(parameterKeys::MoveSpeedMax, mMoveSpeedMax);
    bindFloatInput(parameterKeys::ApprochRate, mApprochRate);
    bindFloatInput(parameterKeys::Dalay, mDalay);
    bindFloatInput(parameterKeys::DalayMin, mDalayMin);
}

void ExecuteCctSetVelocityToMoveAndHasDistanceTimeProfiling::bindParameters() {
    bindFloatSetting(parameterKeys::NotReachDistance, mNotReachDistance);
    bindBoolSetting(parameterKeys::IsXZDistance, mIsXZDistance);
    bindBoolSetting(parameterKeys::IgnoreYVelocity, mIgnoreYVelocity);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatOutput(parameterKeys::Time, mTime);
}

void ExecuteChainControllerSetWorldBoxRange::bindParameters() {
    bindVectorInput(parameterKeys::BoxMin, mBoxMin);
    bindVectorInput(parameterKeys::BoxMax, mBoxMax);
}

void ExecuteChangeVoiceType::bindParameters() {
    bindBoolSetting(parameterKeys::IsRevertParamWhenLeave, mIsRevertParamWhenLeave);
    bindIntInput(parameterKeys::VoiceType, mVoiceType);
}

void ExecuteChmWindSwirling::bindParameters() {
    bindFloatInput(parameterKeys::InnerRadius, mInnerRadius);
    bindFloatInput(parameterKeys::OuterRadius, mOuterRadius);
    bindFloatInput(parameterKeys::Height, mHeight);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindBoolInput(parameterKeys::Clockwise_, mClockwise_);
    bindBoolInput(parameterKeys::DrawDebug, mDrawDebug);
    bindFloatInput(parameterKeys::Time, mTime);
}

void ExecuteClothOverrideGravity::bindParameters() {
    bindBoolSetting(parameterKeys::IsLeaveReset, mIsLeaveReset);
    bindVectorInput(parameterKeys::gravity, mgravity);
}

void ExecuteClothSetEnableCollidable::bindParameters() {
    bindBoolSetting(parameterKeys::IsUndoWhenLeave, mIsUndoWhenLeave);
    bindStringInput(parameterKeys::CollidableName, mCollidableName);
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void ExecuteControlGanonShockSquirtSignSE::bindParameters() {
    bindFloatInput(parameterKeys::SquirtSignMaxLength, mSquirtSignMaxLength);
    bindFloatInput(parameterKeys::SquirtSignMaxLengthRate, mSquirtSignMaxLengthRate);
    bindFloatInput(parameterKeys::SquirtSignProgressRate, mSquirtSignProgressRate);
}

void ExecuteControlHammerSlipPillarLandSE::bindParameters() {
    bindFloatInput(parameterKeys::LandDistanceThreshold, mLandDistanceThreshold);
    bindFloatInput(parameterKeys::LandSEIntervalFrame, mLandSEIntervalFrame);
}

void ExecuteControlSliderSpringObject::bindParameters() {
    bindStringInput(parameterKeys::SliderConstraintName, mSliderConstraintName);
    bindFloatInput(parameterKeys::SpringStiffness, mSpringStiffness);
    bindFloatInput(parameterKeys::SpringDamping, mSpringDamping);
}

void ExecuteControlSwitchStepSE::bindParameters() {
    bindFloatInput(parameterKeys::ReleaseStartThreshold, mReleaseStartThreshold);
    bindFloatInput(parameterKeys::OriginalSliderConstraintLimitMin, mOriginalSliderConstraintLimitMin);
}

void ExecuteConvertTerrainTextureNameToIndex::bindParameters() {
    bindStringInput(parameterKeys::TextureName, mTextureName);
    bindIntOutput(parameterKeys::S32, mS32);
}

void ExecuteDarkLinkASPlayAllBodyAndArm::bindParameters() {
    bindStringSetting(parameterKeys::ASCommand, mASCommand);
    bindBoolSetting(parameterKeys::BusyUntilFinished, mBusyUntilFinished);
}

void ExecuteDarkLinkCalcStick::bindParameters() {
    bindVectorInput(parameterKeys::StickInput, mStickInput);
    bindBoolInput(parameterKeys::IsConsiderSelfForwardDir, mIsConsiderSelfForwardDir);
}

void ExecuteDarkLinkFallOnSword::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::LookPos, mLookPos);
    bindFloatInput(parameterKeys::DesiredTimeUntilFall, mDesiredTimeUntilFall);
}

void ExecuteDarkLinkJumpOnSword::bindParameters() {
    bindStringSetting(parameterKeys::ASName, mASName);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindVectorInput(parameterKeys::TargetActorPos, mTargetActorPos);
    bindVectorInput(parameterKeys::LookPos, mLookPos);
    bindFloatInput(parameterKeys::DesiredTotalTime, mDesiredTotalTime);
    bindFloatInput(parameterKeys::DesiredJumpHeight, mDesiredJumpHeight);
}

void ExecuteDarkLinkSetASDefaultBBParameter::bindParameters() {
    bindBoolInput(parameterKeys::IsEnabledTarget, mIsEnabledTarget);
    bindVectorInput(parameterKeys::LockOnTargetPos, mLockOnTargetPos);
}

void ExecuteDeadHandHandSetHandIKApplyRate::bindParameters() {
    bindFloatInput(parameterKeys::EnableRateSpeed, mEnableRateSpeed);
    bindFloatInput(parameterKeys::DisableRateSpeed, mDisableRateSpeed);
    bindFloatInput(parameterKeys::DisableRateSpeedFail, mDisableRateSpeedFail);
}

void ExecuteDebugDrawBox::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindVectorInput(parameterKeys::HelfExtents, mHelfExtents);
    bindIntInput(parameterKeys::Color, mColor);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
    bindFloatInput(parameterKeys::DrawFrames, mDrawFrames);
}

void ExecuteDebugDrawSphere::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::Color, mColor);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
    bindFloatInput(parameterKeys::DrawFrames, mDrawFrames);
}

void ExecuteDebugEntryCone::bindParameters() {
    bindVectorInput(parameterKeys::BottomCircleCenterPos, mBottomCircleCenterPos);
    bindVectorInput(parameterKeys::TopPos, mTopPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::RGB, mRGB);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
    bindIntInput(parameterKeys::DrawFrames, mDrawFrames);
}

void ExecuteDebugEntryCylinder::bindParameters() {
    bindVectorInput(parameterKeys::BottomCircleCenterPos, mBottomCircleCenterPos);
    bindVectorInput(parameterKeys::TopCircleCenterPos, mTopCircleCenterPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::RGB, mRGB);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
    bindIntInput(parameterKeys::DrawFrames, mDrawFrames);
}

void ExecuteDebugEntryPhysicsEntityShape::bindParameters() {
    bindIntInput(parameterKeys::Color, mColor);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
}

void ExecuteDebugEntrySensorHit::bindParameters() {
    bindStringInput(parameterKeys::SensorControllerName, mSensorControllerName);
    bindStringInput(parameterKeys::SensorBodyName, mSensorBodyName);
    bindIntInput(parameterKeys::Color, mColor);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
}

void ExecuteDebugEntrySphere::bindParameters() {
    bindVectorInput(parameterKeys::SphereCenterPos, mSphereCenterPos);
    bindFloatInput(parameterKeys::Radius, mRadius);
    bindIntInput(parameterKeys::RGB, mRGB);
    bindFloatInput(parameterKeys::Alpha, mAlpha);
    bindIntInput(parameterKeys::DrawFrames, mDrawFrames);
    bindBoolInput(parameterKeys::IsWireShere, mIsWireShere);
}

void ExecuteDebugExecuteEntryArrowVector::bindParameters() {
    bindIntSetting(parameterKeys::ColorType, mColorType);
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindFloatInput(parameterKeys::Width, mWidth);
}

void ExecuteDebugExecutePrintInputf32::bindParameters() {
    bindBoolSetting(parameterKeys::IsPrintWhenEnter, mIsPrintWhenEnter);
    bindBoolSetting(parameterKeys::IsPrintWhenUpdate, mIsPrintWhenUpdate);
    bindBoolSetting(parameterKeys::IsPrintWhenLeave, mIsPrintWhenLeave);
    bindFloatInput(parameterKeys::F32, mF32);
}

void ExecuteDebugExecutePrintPropertyString::bindParameters() {
    bindStringSetting(parameterKeys::DebugPrintString, mDebugPrintString);
    bindBoolSetting(parameterKeys::IsPrintWhenEnter, mIsPrintWhenEnter);
    bindBoolSetting(parameterKeys::IsPrintWhenUpdate, mIsPrintWhenUpdate);
    bindBoolSetting(parameterKeys::IsPrintWhenLeave, mIsPrintWhenLeave);
}

void ExecuteDictionaryActorConstraintToEnemyBase::bindParameters() {
    bindStringInput(parameterKeys::ConstraintName, mConstraintName);
    bindBoolInput(parameterKeys::IsRestoration, mIsRestoration);
}

void ExecuteDictionaryActorControlRotate::bindParameters() {
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatInput(parameterKeys::RestorationSpeed, mRestorationSpeed);
    bindBoolInput(parameterKeys::IsRestoration, mIsRestoration);
}

}  // namespace game::ai
