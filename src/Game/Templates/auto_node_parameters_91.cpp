#include "game/ai/gameAutoNodeParameters91.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionSlot[] = "ActionSlot";
inline constexpr char Alpha[] = "Alpha";
inline constexpr char AtSensorType[] = "AtSensorType";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char Bool[] = "Bool";
inline constexpr char ClientName[] = "ClientName";
inline constexpr char ContactMassScale[] = "ContactMassScale";
inline constexpr char DekuNut[] = "DekuNut";
inline constexpr char DekuStick[] = "DekuStick";
inline constexpr char Enable[] = "Enable";
inline constexpr char FenceId[] = "FenceId";
inline constexpr char Id[] = "Id";
inline constexpr char IsDisable[] = "IsDisable";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsPause[] = "IsPause";
inline constexpr char IsUpdate[] = "IsUpdate";
inline constexpr char Key[] = "Key";
inline constexpr char LayerSensor[] = "LayerSensor";
inline constexpr char MotionProperties[] = "MotionProperties";
inline constexpr char PatternKey[] = "PatternKey";
inline constexpr char RailIndex[] = "RailIndex";
inline constexpr char RemainLife[] = "RemainLife";
inline constexpr char RotateSpeedRate[] = "RotateSpeedRate";
inline constexpr char SaddleIndex[] = "SaddleIndex";
inline constexpr char SubLayerHitMaskEntity[] = "SubLayerHitMaskEntity";
inline constexpr char SweepOutKeyName[] = "SweepOutKeyName";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char VoiceType[] = "VoiceType";
inline constexpr char WeaponType[] = "WeaponType";
inline constexpr char index[] = "index";
inline constexpr char name[] = "name";
}  // namespace parameterKeys

void OneShotPhysicsCctSetEasyToBePushed::bindParameters() {
    bindBoolInput(parameterKeys::Enable, mEnable);
}

void OneShotPhysicsChangeBlockableSubLayerHitMaskEntity::bindParameters() {
    bindIntInput(parameterKeys::SubLayerHitMaskEntity, mSubLayerHitMaskEntity);
}

void OneShotPhysicsChangeRidableAll::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotPhysicsMatterRigidBodySetContactMassScale::bindParameters() {
    bindFloatInput(parameterKeys::ContactMassScale, mContactMassScale);
}

void OneShotPhysicsRigidBodyChangeMotionProperties::bindParameters() {
    bindIntInput(parameterKeys::MotionProperties, mMotionProperties);
}

void OneShotPhysicsSetBoneModifierPause::bindParameters() {
    bindBoolInput(parameterKeys::IsPause, mIsPause);
}

void OneShotPlayedNaviEvent::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotPlayerRequestEquipmentSheathedOnly::bindParameters() {
    bindIntInput(parameterKeys::WeaponType, mWeaponType);
}

void OneShotPlayerResetRequestASInfo::bindParameters() {
    bindIntInput(parameterKeys::ActionSlot, mActionSlot);
}

void OneShotPoeBigRequestSetIsRespawnFlag::bindParameters() {
    bindIntInput(parameterKeys::FenceId, mFenceId);
}

void OneShotPoeBigSelectCurveParamKey::bindParameters() {
    bindIntInput(parameterKeys::RailIndex, mRailIndex);
}

void OneShotQuadrupedChangeCanRodeo::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotReserveNoActorVoiceType::bindParameters() {
    bindIntInput(parameterKeys::VoiceType, mVoiceType);
}

void OneShotResetAttentionSenderClientPriorityDistanceOffset::bindParameters() {
    bindStringInput(parameterKeys::ClientName, mClientName);
}

void OneShotRidableResetSaddleOffsetTranslation::bindParameters() {
    bindIntInput(parameterKeys::SaddleIndex, mSaddleIndex);
}

void OneShotScrubForestStageElderChoiceItemDekuNutBag::bindParameters() {
    bindStringInput(parameterKeys::DekuNut, mDekuNut);
}

void OneShotScrubForestStageElderChoiceItemDekuStickBag::bindParameters() {
    bindStringInput(parameterKeys::DekuStick, mDekuStick);
}

void OneShotSendEnemyCoopAttackRequestMessage::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
}

void OneShotSensorHitAtSensorOff::bindParameters() {
    bindIntSetting(parameterKeys::AtSensorType, mAtSensorType);
}

void OneShotSensorHitRequestChangeAtLayer::bindParameters() {
    bindIntInput(parameterKeys::LayerSensor, mLayerSensor);
}

void OneShotSensorHitSetIgnoreAttackIdFromBlackboard::bindParameters() {
    bindStringSetting(parameterKeys::Key, mKey);
}

void OneShotSetBgmWindmillRotateSpeed::bindParameters() {
    bindFloatInput(parameterKeys::RotateSpeedRate, mRotateSpeedRate);
}

void OneShotSetContactAreaCanCallPierre::bindParameters() {
    bindStringInput(parameterKeys::name, mname);
}

void OneShotSetGameModelAlpha::bindParameters() {
    bindFloatInput(parameterKeys::Alpha, mAlpha);
}

void OneShotSetIsEnableActionTriggerVoice::bindParameters() {
    bindBoolInput(parameterKeys::IsDisable, mIsDisable);
}

void OneShotSetIsPlayingMainEvent::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSetIsSheikahStoneOpen::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotSetNaviExtensionMessageId::bindParameters() {
    bindIntInput(parameterKeys::Id, mId);
}

void OneShotSetTargetSensorControllerIdxForAltoShape::bindParameters() {
    bindIntInput(parameterKeys::index, mindex);
}

void OneShotSoundBgmIgnoreDucking::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
}

void OneShotSoundSetEnableEquipmentNoise::bindParameters() {
    bindBoolInput(parameterKeys::IsEnabled, mIsEnabled);
}

void OneShotSoundStartDungeonBGM::bindParameters() {
    bindBoolInput(parameterKeys::IsEnable, mIsEnable);
}

void OneShotSweepOutRequestStartNoHitWithSweepOut::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
}

void OneShotSweepOutTryRequestSweepOutAndEndIfNoHit::bindParameters() {
    bindStringInput(parameterKeys::SweepOutKeyName, mSweepOutKeyName);
}

void OneShotTestSample::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotUseSmallKey::bindParameters() {
    bindStringInput(parameterKeys::Key, mKey);
}

void OneShotWmThunderMgrSetIsUpdate::bindParameters() {
    bindBoolInput(parameterKeys::IsUpdate, mIsUpdate);
}

void OneShotWmThunderOneShot::bindParameters() {
    bindStringInput(parameterKeys::PatternKey, mPatternKey);
}

void OneShotWorldMgrThunderMgrChangePatternKey::bindParameters() {
    bindStringInput(parameterKeys::PatternKey, mPatternKey);
}

void OneshotAutoPlacementMgrSetTakeOverLife::bindParameters() {
    bindIntInput(parameterKeys::RemainLife, mRemainLife);
}

}  // namespace game::ai
