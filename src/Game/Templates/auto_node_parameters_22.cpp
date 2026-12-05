#include "game/ai/gameAutoNodeParameters22.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AbilityChangeType[] = "AbilityChangeType";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ActorRelativeDigitalInput[] = "ActorRelativeDigitalInput";
inline constexpr char AngleDeg[] = "AngleDeg";
inline constexpr char AngleRad[] = "AngleRad";
inline constexpr char AngularVelocity[] = "AngularVelocity";
inline constexpr char AreaPos[] = "AreaPos";
inline constexpr char AttrType[] = "AttrType";
inline constexpr char BasePos[] = "BasePos";
inline constexpr char Bool[] = "Bool";
inline constexpr char CancelSleepPos[] = "CancelSleepPos";
inline constexpr char CancelSleepRot[] = "CancelSleepRot";
inline constexpr char ChangeSpeed[] = "ChangeSpeed";
inline constexpr char ChangeVisibleOffWithRequestDelete[] = "ChangeVisibleOffWithRequestDelete";
inline constexpr char CloudShadowPosX[] = "CloudShadowPosX";
inline constexpr char CloudShadowPosY[] = "CloudShadowPosY";
inline constexpr char CurrentGradeSoundNumForSession[] = "CurrentGradeSoundNumForSession";
inline constexpr char DampEndFrame[] = "DampEndFrame";
inline constexpr char EquipmentSlot[] = "EquipmentSlot";
inline constexpr char Frame[] = "Frame";
inline constexpr char GracityFactor[] = "GracityFactor";
inline constexpr char Height[] = "Height";
inline constexpr char IconType[] = "IconType";
inline constexpr char InitialForwardDir[] = "InitialForwardDir";
inline constexpr char InitialPos[] = "InitialPos";
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char Instruments[] = "Instruments";
inline constexpr char IsContinueMoveAnimeAfterFinish[] = "IsContinueMoveAnimeAfterFinish";
inline constexpr char IsDevide8[] = "IsDevide8";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsDisableNarrowFovExtend[] = "IsDisableNarrowFovExtend";
inline constexpr char IsDraw[] = "IsDraw";
inline constexpr char IsDrawnImmediate[] = "IsDrawnImmediate";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnableBakeAO[] = "IsEnableBakeAO";
inline constexpr char IsEnableBakeLight[] = "IsEnableBakeLight";
inline constexpr char IsFadeOut[] = "IsFadeOut";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsImmTrans[] = "IsImmTrans";
inline constexpr char IsKeepFormalFlag[] = "IsKeepFormalFlag";
inline constexpr char IsRadianPerFrame[] = "IsRadianPerFrame";
inline constexpr char IsRejectRequest[] = "IsRejectRequest";
inline constexpr char IsSecondTimeForExampleAuto[] = "IsSecondTimeForExampleAuto";
inline constexpr char IsSetBasePos[] = "IsSetBasePos";
inline constexpr char IsShowOptionTelop[] = "IsShowOptionTelop";
inline constexpr char IsSkipFadeOut[] = "IsSkipFadeOut";
inline constexpr char IsSkipWaitFinish[] = "IsSkipWaitFinish";
inline constexpr char IsTryPrepareArrow[] = "IsTryPrepareArrow";
inline constexpr char IsVisible[] = "IsVisible";
inline constexpr char ItemActorParam[] = "ItemActorParam";
inline constexpr char LayerHitMaskEntity[] = "LayerHitMaskEntity";
inline constexpr char LayerTag[] = "LayerTag";
inline constexpr char LifetimeGroup[] = "LifetimeGroup";
inline constexpr char MessageDemoPosType[] = "MessageDemoPosType";
inline constexpr char MessageId[] = "MessageId";
inline constexpr char Position[] = "Position";
inline constexpr char ResetLookIK[] = "ResetLookIK";
inline constexpr char Speed[] = "Speed";
inline constexpr char StartPosName[] = "StartPosName";
inline constexpr char StopAnm[] = "StopAnm";
inline constexpr char StopKey[] = "StopKey";
inline constexpr char Target[] = "Target";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char Threshold[] = "Threshold";
inline constexpr char TimeFactor[] = "TimeFactor";
inline constexpr char Type[] = "Type";
inline constexpr char WeaponType[] = "WeaponType";
inline constexpr char Weather[] = "Weather";
inline constexpr char YRad[] = "YRad";
}  // namespace parameterKeys

void QueryIsPlayedCurrentGradeSoundNumForSession::bindParameters() {
    bindIntInput(parameterKeys::CurrentGradeSoundNumForSession, mCurrentGradeSoundNumForSession);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMathAngleRadToSignedDeg::bindParameters() {
    bindFloatInput(parameterKeys::AngleRad, mAngleRad);
    bindFloatOutput(parameterKeys::AngleDeg, mAngleDeg);
}

void QueryNaviIsPlayerActionVerbAttr::bindParameters() {
    bindIntInput(parameterKeys::AttrType, mAttrType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsCheckContactPlayer::bindParameters() {
    bindIntInput(parameterKeys::LayerHitMaskEntity, mLayerHitMaskEntity);
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryPlayerCalcActorRelativeDigitalInput::bindParameters() {
    bindBoolSetting(parameterKeys::IsDevide8, mIsDevide8);
    bindIntOutput(parameterKeys::ActorRelativeDigitalInput, mActorRelativeDigitalInput);
}

void QueryPlayerCheckLeftStickLength::bindParameters() {
    bindFloatInput(parameterKeys::Threshold, mThreshold);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerShootableInAbilityChangeArea::bindParameters() {
    bindIntInput(parameterKeys::AbilityChangeType, mAbilityChangeType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteOneShotRequestGameScreenCapture::bindParameters() {
    bindIntInput(parameterKeys::Target, mTarget);
    bindBoolOutput(parameterKeys::IsRejectRequest, mIsRejectRequest);
}

void SeqQueryIsLayerVisible::bindParameters() {
    bindIntInput(parameterKeys::LayerTag, mLayerTag);
    bindBoolOutput(parameterKeys::IsVisible, mIsVisible);
}

void ExecuteClothEnableTimeFactorEffect::bindParameters() {
    bindFloatInput(parameterKeys::TimeFactor, mTimeFactor);
    bindFloatInput(parameterKeys::GracityFactor, mGracityFactor);
}

void ExecuteEventPlayerDrawn::bindParameters() {
    bindIntInput(parameterKeys::EquipmentSlot, mEquipmentSlot);
    bindBoolInput(parameterKeys::IsDrawnImmediate, mIsDrawnImmediate);
}

void ExecuteEventPlayerJumpOut::bindParameters() {
    bindFloatInput(parameterKeys::Height, mHeight);
    bindFloatInput(parameterKeys::Speed, mSpeed);
}

void ExecuteEventPlayerLiftInstantly::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::InstanceName, mInstanceName);
}

void ExecuteEventPlayerOnStopMode::bindParameters() {
    bindBoolInput(parameterKeys::StopAnm, mStopAnm);
    bindBoolInput(parameterKeys::ResetLookIK, mResetLookIK);
}

void ExecuteGrassSetDisableGrass::bindParameters() {
    bindBoolInput(parameterKeys::IsDraw, mIsDraw);
    bindBoolInput(parameterKeys::IsDisableNarrowFovExtend, mIsDisableNarrowFovExtend);
}

void ExecuteGrassSetDisableGrassForTimeline::bindParameters() {
    bindBoolInput(parameterKeys::IsDraw, mIsDraw);
    bindBoolInput(parameterKeys::IsDisableNarrowFovExtend, mIsDisableNarrowFovExtend);
}

void ExecuteOpenNumDisplayMiniGame::bindParameters() {
    bindIntInput(parameterKeys::IconType, mIconType);
    bindStringInput(parameterKeys::ItemActorParam, mItemActorParam);
}

void ExecutePlayExampleForSession::bindParameters() {
    bindIntInput(parameterKeys::Instruments, mInstruments);
    bindBoolInput(parameterKeys::IsSecondTimeForExampleAuto, mIsSecondTimeForExampleAuto);
}

void ExecutePlayerFall::bindParameters() {
    bindIntInput(parameterKeys::AbilityChangeType, mAbilityChangeType);
    bindVectorInput(parameterKeys::AreaPos, mAreaPos);
}

void ExecutePlayerShutterMove::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindBoolInput(parameterKeys::IsContinueMoveAnimeAfterFinish, mIsContinueMoveAnimeAfterFinish);
}

void ExecutePlayerUpdateAngularVelocity::bindParameters() {
    bindBoolSetting(parameterKeys::IsRadianPerFrame, mIsRadianPerFrame);
    bindVectorInput(parameterKeys::AngularVelocity, mAngularVelocity);
}

void ExecuteShowCaption::bindParameters() {
    bindStringInput(parameterKeys::MessageId, mMessageId);
    bindIntInput(parameterKeys::MessageDemoPosType, mMessageDemoPosType);
}

void ExecuteWmSetCloudShadowPos::bindParameters() {
    bindFloatInput(parameterKeys::CloudShadowPosX, mCloudShadowPosX);
    bindFloatInput(parameterKeys::CloudShadowPosY, mCloudShadowPosY);
}

void ExecuteWmSetWeatherTransitionForTimeline::bindParameters() {
    bindStringInput(parameterKeys::Weather, mWeather);
    bindIntInput(parameterKeys::ChangeSpeed, mChangeSpeed);
}

void OneShotAddIntegratedValueItem::bindParameters() {
    bindIntInput(parameterKeys::Frame, mFrame);
    bindIntInput(parameterKeys::Type, mType);
}

void OneShotEventDeleteShowItem::bindParameters() {
    bindBoolInput(parameterKeys::IsFadeOut, mIsFadeOut);
    bindBoolInput(parameterKeys::ChangeVisibleOffWithRequestDelete, mChangeVisibleOffWithRequestDelete);
}

void OneShotGenericRequestStopCameraShake::bindParameters() {
    bindIntInput(parameterKeys::StopKey, mStopKey);
    bindFloatInput(parameterKeys::DampEndFrame, mDampEndFrame);
}

void OneShotNpcBlockerWarpToInitialPos::bindParameters() {
    bindVectorInput(parameterKeys::InitialPos, mInitialPos);
    bindVectorInput(parameterKeys::InitialForwardDir, mInitialForwardDir);
}

void OneShotOpenNumDisplayMiniGame::bindParameters() {
    bindIntInput(parameterKeys::IconType, mIconType);
    bindStringInput(parameterKeys::ItemActorParam, mItemActorParam);
}

void OneShotPlayerRequestEquipmentDrawn::bindParameters() {
    bindIntInput(parameterKeys::WeaponType, mWeaponType);
    bindBoolInput(parameterKeys::IsTryPrepareArrow, mIsTryPrepareArrow);
}

void OneShotSetFaroreWindPoint::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::YRad, mYRad);
}

void OneShotWmResetWeatherForFlowchart::bindParameters() {
    bindBoolInput(parameterKeys::IsImmTrans, mIsImmTrans);
    bindIntInput(parameterKeys::ChangeSpeed, mChangeSpeed);
}

void SeqExecuteApplyEnableBakeSetting::bindParameters() {
    bindBoolInput(parameterKeys::IsEnableBakeAO, mIsEnableBakeAO);
    bindBoolInput(parameterKeys::IsEnableBakeLight, mIsEnableBakeLight);
}

void SeqExecuteCloseAndUnloadScreenByLifetimeGroup::bindParameters() {
    bindStringInput(parameterKeys::LifetimeGroup, mLifetimeGroup);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void SeqExecuteFadeOutLoadingIcon::bindParameters() {
    bindBoolInput(parameterKeys::IsSkipFadeOut, mIsSkipFadeOut);
    bindBoolInput(parameterKeys::IsSkipWaitFinish, mIsSkipWaitFinish);
}

void SeqExecuteResetGameDataAllForDebug::bindParameters() {
    bindBoolInput(parameterKeys::IsShowOptionTelop, mIsShowOptionTelop);
    bindBoolInput(parameterKeys::IsKeepFormalFlag, mIsKeepFormalFlag);
}

void SeqExecuteSceneRequestCancelSleepResidentActors::bindParameters() {
    bindVectorInput(parameterKeys::CancelSleepPos, mCancelSleepPos);
    bindVectorInput(parameterKeys::CancelSleepRot, mCancelSleepRot);
}

void SeqOneShotInitializeOwnedHorseMgr::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
    bindStringInput(parameterKeys::StartPosName, mStartPosName);
}

void SeqOneShotInitializePhiveVolumeStatsMgr::bindParameters() {
    bindBoolInput(parameterKeys::IsSetBasePos, mIsSetBasePos);
    bindVectorInput(parameterKeys::BasePos, mBasePos);
}

void SeqOneShotInitializeStaticCompoundBodyMgr::bindParameters() {
    bindBoolInput(parameterKeys::IsSetBasePos, mIsSetBasePos);
    bindVectorInput(parameterKeys::BasePos, mBasePos);
}

}  // namespace game::ai
