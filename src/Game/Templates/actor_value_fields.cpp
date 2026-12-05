#include "game/param/gameActorValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game {

namespace [[gnu::visibility("hidden")]] GameSafetySettingKeys {
inline constexpr char kIsDisableSave[] = "IsDisableSave";
inline constexpr char kIsDisableWarp[] = "IsDisableWarp";
inline constexpr char kIsCheckSafetyArea[] = "IsCheckSafetyArea";
inline constexpr char kNoEscapeRangeAreaName[] = "NoEscapeRangeAreaName";
inline constexpr char kNoEscapeRangeAnchorName[] = "NoEscapeRangeAnchorName";
inline constexpr char kNameHash[] = "NameHash";
inline constexpr char kCustomEventName[] = "CustomEventName";
inline constexpr char kIsDisableAutoPlacement[] = "IsDisableAutoPlacement";
inline constexpr char kIsDisableOpenTreasureBox[] = "IsDisableOpenTreasureBox";
inline constexpr char kIsDisableGrab[] = "IsDisableGrab";
inline constexpr char kDoSaveWhenEnd[] = "DoSaveWhenEnd";
inline constexpr char kIsDisableBoot[] = "IsDisableBoot";
inline constexpr char kIsDisableTimeProgress[] = "IsDisableTimeProgress";
}  // namespace GameSafetySettingKeys

pp::VisitResult GameSafetySetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = GameSafetySetting;
    namespace keys = GameSafetySettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsDisableSave>{keys::kIsDisableSave},
        pp::ValueField<&Self::getIsDisableWarp>{keys::kIsDisableWarp},
        pp::ValueField<&Self::getIsCheckSafetyArea>{keys::kIsCheckSafetyArea},
        pp::ValueField<&Self::getNoEscapeRangeAreaName>{keys::kNoEscapeRangeAreaName},
        pp::ValueField<&Self::getNoEscapeRangeAnchorName>{keys::kNoEscapeRangeAnchorName},
        pp::ValueField<&Self::getNameHash>{keys::kNameHash},
        pp::ValueField<&Self::getCustomEventName>{keys::kCustomEventName},
        pp::ValueField<&Self::getIsDisableAutoPlacement>{keys::kIsDisableAutoPlacement},
        pp::ValueField<&Self::getIsDisableOpenTreasureBox>{keys::kIsDisableOpenTreasureBox},
        pp::ValueField<&Self::getIsDisableGrab>{keys::kIsDisableGrab},
        pp::ValueField<&Self::getDoSaveWhenEnd>{keys::kDoSaveWhenEnd},
        pp::ValueField<&Self::getIsDisableBoot>{keys::kIsDisableBoot},
        pp::ValueField<&Self::getIsDisableTimeProgress>{keys::kIsDisableTimeProgress});
}

}  // namespace game

namespace game::actor {

namespace [[gnu::visibility("hidden")]] AgonyStoneLengthParamKeys {
inline constexpr char kNearDistance[] = "NearDistance";
inline constexpr char kFarDistance[] = "FarDistance";
inline constexpr char kHeightLimit[] = "HeightLimit";
inline constexpr char kFarHeightLimit[] = "FarHeightLimit";
}  // namespace AgonyStoneLengthParamKeys

pp::VisitResult AgonyStoneLengthParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = AgonyStoneLengthParam;
    namespace keys = AgonyStoneLengthParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getNearDistance>{keys::kNearDistance},
        pp::ValueField<&Self::getFarDistance>{keys::kFarDistance},
        pp::ValueField<&Self::getHeightLimit>{keys::kHeightLimit},
        pp::ValueField<&Self::getFarHeightLimit>{keys::kFarHeightLimit});
}

}  // namespace game::actor

namespace game::actorholder {

namespace [[gnu::visibility("hidden")]] ActorHoldModelBindElementKeys {
inline constexpr char kBoneName[] = "BoneName";
inline constexpr char kTransOffset[] = "TransOffset";
inline constexpr char kRotOffset[] = "RotOffset";
inline constexpr char kModelBindType[] = "ModelBindType";
}  // namespace ActorHoldModelBindElementKeys

pp::VisitResult ActorHoldModelBindElement::visitValues(pp::ValueVisitor& visitor) {
    using Self = ActorHoldModelBindElement;
    namespace keys = ActorHoldModelBindElementKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBoneName>{keys::kBoneName},
        pp::ValueField<&Self::getTransOffset>{keys::kTransOffset},
        pp::ValueField<&Self::getRotOffset>{keys::kRotOffset},
        pp::ValueField<&Self::getModelBindType>{keys::kModelBindType});
}

}  // namespace game::actorholder

namespace game::autoplace {

namespace [[gnu::visibility("hidden")]] PlaceObjKeys {
inline constexpr char kActorParamPath[] = "ActorParamPath";
inline constexpr char kPrefabPath[] = "PrefabPath";
inline constexpr char kPrefabName[] = "PrefabName";
inline constexpr char kPlaceRadius[] = "PlaceRadius";
}  // namespace PlaceObjKeys

pp::VisitResult PlaceObj::visitValues(pp::ValueVisitor& visitor) {
    using Self = PlaceObj;
    namespace keys = PlaceObjKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getActorParamPath>{keys::kActorParamPath},
        pp::ValueField<&Self::getPrefabPath>{keys::kPrefabPath},
        pp::ValueField<&Self::getPrefabName>{keys::kPrefabName},
        pp::ValueField<&Self::getPlaceRadius>{keys::kPlaceRadius});
}

}  // namespace game::autoplace

namespace game::bake {

namespace [[gnu::visibility("hidden")]] SceneExtraSubareaInfoKeys {
inline constexpr char kX[] = "X";
inline constexpr char kZ[] = "Z";
inline constexpr char kName[] = "Name";
inline constexpr char kLoadDistance[] = "LoadDistance";
}  // namespace SceneExtraSubareaInfoKeys

pp::VisitResult SceneExtraSubareaInfo::visitValues(pp::ValueVisitor& visitor) {
    using Self = SceneExtraSubareaInfo;
    namespace keys = SceneExtraSubareaInfoKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getX>{keys::kX},
        pp::ValueField<&Self::getZ>{keys::kZ},
        pp::ValueField<&Self::getName>{keys::kName},
        pp::ValueField<&Self::getLoadDistance>{keys::kLoadDistance});
}

}  // namespace game::bake

namespace game::component {

namespace [[gnu::visibility("hidden")]] RepresentedByHeightMapRegisteredActorParamKeys {
inline constexpr char kActorName[] = "ActorName";
inline constexpr char kTextureName[] = "TextureName";
inline constexpr char kHeightScale[] = "HeightScale";
inline constexpr char kBaseWidth[] = "BaseWidth";
}  // namespace RepresentedByHeightMapRegisteredActorParamKeys

pp::VisitResult RepresentedByHeightMapRegisteredActorParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = RepresentedByHeightMapRegisteredActorParam;
    namespace keys = RepresentedByHeightMapRegisteredActorParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getActorName>{keys::kActorName},
        pp::ValueField<&Self::getTextureName>{keys::kTextureName},
        pp::ValueField<&Self::getHeightScale>{keys::kHeightScale},
        pp::ValueField<&Self::getBaseWidth>{keys::kBaseWidth});
}

}  // namespace game::component

namespace game::event {

namespace [[gnu::visibility("hidden")]] RecordedCameraInfoInAdvanceKeys {
inline constexpr char kFrame[] = "Frame";
inline constexpr char kCameraPos[] = "CameraPos";
inline constexpr char kCameraAt[] = "CameraAt";
inline constexpr char kCameraUp[] = "CameraUp";
}  // namespace RecordedCameraInfoInAdvanceKeys

pp::VisitResult RecordedCameraInfoInAdvance::visitValues(pp::ValueVisitor& visitor) {
    using Self = RecordedCameraInfoInAdvance;
    namespace keys = RecordedCameraInfoInAdvanceKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFrame>{keys::kFrame},
        pp::ValueField<&Self::getCameraPos>{keys::kCameraPos},
        pp::ValueField<&Self::getCameraAt>{keys::kCameraAt},
        pp::ValueField<&Self::getCameraUp>{keys::kCameraUp});
}

namespace [[gnu::visibility("hidden")]] RecordedProfileInfoInAdvanceFrameKeys {
inline constexpr char kCPULoad[] = "CPULoad";
inline constexpr char kGPULoad[] = "GPULoad";
inline constexpr char kFrame[] = "Frame";
inline constexpr char kIsCutChange[] = "IsCutChange";
}  // namespace RecordedProfileInfoInAdvanceFrameKeys

pp::VisitResult RecordedProfileInfoInAdvanceFrame::visitValues(pp::ValueVisitor& visitor) {
    using Self = RecordedProfileInfoInAdvanceFrame;
    namespace keys = RecordedProfileInfoInAdvanceFrameKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getCPULoad>{keys::kCPULoad},
        pp::ValueField<&Self::getGPULoad>{keys::kGPULoad},
        pp::ValueField<&Self::getFrame>{keys::kFrame},
        pp::ValueField<&Self::getIsCutChange>{keys::kIsCutChange});
}

}  // namespace game::event

namespace game::fish {

namespace [[gnu::visibility("hidden")]] FishSituationParamBattleMissFinishTimeKeys {
inline constexpr char kMissFinishTimeApproachRatio[] = "MissFinishTimeApproachRatio";
inline constexpr char kMissFinishTimeNormal[] = "MissFinishTimeNormal";
inline constexpr char kMissFinishTimeSuccessDirStick[] = "MissFinishTimeSuccessDirStick";
inline constexpr char kMissFinishTimeNegativeDirSitck[] = "MissFinishTimeNegativeDirSitck";
inline constexpr char kMissFinishTimeOnlyMovingReel[] = "MissFinishTimeOnlyMovingReel";
inline constexpr char kMissFinishTimeNotMoving[] = "MissFinishTimeNotMoving";
}  // namespace FishSituationParamBattleMissFinishTimeKeys

pp::VisitResult FishSituationParamBattleMissFinishTime::visitValues(pp::ValueVisitor& visitor) {
    using Self = FishSituationParamBattleMissFinishTime;
    namespace keys = FishSituationParamBattleMissFinishTimeKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMissFinishTimeApproachRatio>{keys::kMissFinishTimeApproachRatio},
        pp::ValueField<&Self::getMissFinishTimeNormal>{keys::kMissFinishTimeNormal},
        pp::ValueField<&Self::getMissFinishTimeSuccessDirStick>{keys::kMissFinishTimeSuccessDirStick},
        pp::ValueField<&Self::getMissFinishTimeNegativeDirSitck>{keys::kMissFinishTimeNegativeDirSitck},
        pp::ValueField<&Self::getMissFinishTimeOnlyMovingReel>{keys::kMissFinishTimeOnlyMovingReel},
        pp::ValueField<&Self::getMissFinishTimeNotMoving>{keys::kMissFinishTimeNotMoving});
}

namespace [[gnu::visibility("hidden")]] FishSituationParamInterestAfterBiteKeys {
inline constexpr char kBiteLureFrame[] = "BiteLureFrame";
inline constexpr char kBiteLureFrameRndMargin[] = "BiteLureFrameRndMargin";
inline constexpr char kBiteLureFrameBig[] = "BiteLureFrameBig";
inline constexpr char kBiteLureFrameRndMarginBig[] = "BiteLureFrameRndMarginBig";
inline constexpr char kLureReleaseAndGoFrame[] = "LureReleaseAndGoFrame";
inline constexpr char kLureReleaseAndGoFrameRndMargin[] = "LureReleaseAndGoFrameRndMargin";
}  // namespace FishSituationParamInterestAfterBiteKeys

pp::VisitResult FishSituationParamInterestAfterBite::visitValues(pp::ValueVisitor& visitor) {
    using Self = FishSituationParamInterestAfterBite;
    namespace keys = FishSituationParamInterestAfterBiteKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBiteLureFrame>{keys::kBiteLureFrame},
        pp::ValueField<&Self::getBiteLureFrameRndMargin>{keys::kBiteLureFrameRndMargin},
        pp::ValueField<&Self::getBiteLureFrameBig>{keys::kBiteLureFrameBig},
        pp::ValueField<&Self::getBiteLureFrameRndMarginBig>{keys::kBiteLureFrameRndMarginBig},
        pp::ValueField<&Self::getLureReleaseAndGoFrame>{keys::kLureReleaseAndGoFrame},
        pp::ValueField<&Self::getLureReleaseAndGoFrameRndMargin>{keys::kLureReleaseAndGoFrameRndMargin});
}

}  // namespace game::fish

namespace game::insect {

namespace [[gnu::visibility("hidden")]] ObjFairyParamKeys {
inline constexpr char kHeightMaxChild[] = "HeightMaxChild";
inline constexpr char kHeightMinChild[] = "HeightMinChild";
inline constexpr char kHeightMaxAdult[] = "HeightMaxAdult";
inline constexpr char kHeightMinAdult[] = "HeightMinAdult";
}  // namespace ObjFairyParamKeys

pp::VisitResult ObjFairyParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ObjFairyParam;
    namespace keys = ObjFairyParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHeightMaxChild>{keys::kHeightMaxChild},
        pp::ValueField<&Self::getHeightMinChild>{keys::kHeightMinChild},
        pp::ValueField<&Self::getHeightMaxAdult>{keys::kHeightMaxAdult},
        pp::ValueField<&Self::getHeightMinAdult>{keys::kHeightMinAdult});
}

}  // namespace game::insect

namespace game::npc {

namespace [[gnu::visibility("hidden")]] DampeRaceBalloonParamKeys {
inline constexpr char kDistance[] = "Distance";
inline constexpr char kMstxt[] = "Mstxt";
inline constexpr char kLabel[] = "Label";
inline constexpr char kShowBalloonTime[] = "ShowBalloonTime";
inline constexpr char kWaitForRequestShowBalloonTime[] = "WaitForRequestShowBalloonTime";
}  // namespace DampeRaceBalloonParamKeys

pp::VisitResult DampeRaceBalloonParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = DampeRaceBalloonParam;
    namespace keys = DampeRaceBalloonParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDistance>{keys::kDistance},
        pp::ValueField<&Self::getMstxt>{keys::kMstxt},
        pp::ValueField<&Self::getLabel>{keys::kLabel},
        pp::ValueField<&Self::getShowBalloonTime>{keys::kShowBalloonTime},
        pp::ValueField<&Self::getWaitForRequestShowBalloonTime>{keys::kWaitForRequestShowBalloonTime});
}

namespace [[gnu::visibility("hidden")]] GambleRaceOpponentControlGearParamKeys {
inline constexpr char kConditionGameDataPath[] = "ConditionGameDataPath";
inline constexpr char kStartAccelDistance[] = "StartAccelDistance";
inline constexpr char kEndAccelDistance[] = "EndAccelDistance";
inline constexpr char kMaxRandomEndAccelDistance[] = "MaxRandomEndAccelDistance";
inline constexpr char kMinKeepAccelTime[] = "MinKeepAccelTime";
inline constexpr char kMaxKeepAccelTime[] = "MaxKeepAccelTime";
inline constexpr char kAccelCooldownTime[] = "AccelCooldownTime";
inline constexpr char kForbidAccelTimeFromStart[] = "ForbidAccelTimeFromStart";
}  // namespace GambleRaceOpponentControlGearParamKeys

pp::VisitResult GambleRaceOpponentControlGearParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = GambleRaceOpponentControlGearParam;
    namespace keys = GambleRaceOpponentControlGearParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getConditionGameDataPath>{keys::kConditionGameDataPath},
        pp::ValueField<&Self::getStartAccelDistance>{keys::kStartAccelDistance},
        pp::ValueField<&Self::getEndAccelDistance>{keys::kEndAccelDistance},
        pp::ValueField<&Self::getMaxRandomEndAccelDistance>{keys::kMaxRandomEndAccelDistance},
        pp::ValueField<&Self::getMinKeepAccelTime>{keys::kMinKeepAccelTime},
        pp::ValueField<&Self::getMaxKeepAccelTime>{keys::kMaxKeepAccelTime},
        pp::ValueField<&Self::getAccelCooldownTime>{keys::kAccelCooldownTime},
        pp::ValueField<&Self::getForbidAccelTimeFromStart>{keys::kForbidAccelTimeFromStart});
}

namespace [[gnu::visibility("hidden")]] OffScreenWarpWhenSpecifiedConditionKeys {
inline constexpr char kConditionGDName[] = "ConditionGDName";
inline constexpr char kUpdateGDName[] = "UpdateGDName";
inline constexpr char kIsDirectInputTargetPos[] = "IsDirectInputTargetPos";
inline constexpr char kTargetPos[] = "TargetPos";
}  // namespace OffScreenWarpWhenSpecifiedConditionKeys

pp::VisitResult OffScreenWarpWhenSpecifiedCondition::visitValues(pp::ValueVisitor& visitor) {
    using Self = OffScreenWarpWhenSpecifiedCondition;
    namespace keys = OffScreenWarpWhenSpecifiedConditionKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getConditionGDName>{keys::kConditionGDName},
        pp::ValueField<&Self::getUpdateGDName>{keys::kUpdateGDName},
        pp::ValueField<&Self::getIsDirectInputTargetPos>{keys::kIsDirectInputTargetPos},
        pp::ValueField<&Self::getTargetPos>{keys::kTargetPos});
}

}  // namespace game::npc

namespace game::ride {

namespace [[gnu::visibility("hidden")]] TowingHookParamKeys {
inline constexpr char kRigidBodyAlias[] = "RigidBodyAlias";
inline constexpr char kHookBoneName[] = "HookBoneName";
inline constexpr char kHookOffset[] = "HookOffset";
inline constexpr char kNameHash[] = "NameHash";
}  // namespace TowingHookParamKeys

pp::VisitResult TowingHookParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = TowingHookParam;
    namespace keys = TowingHookParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRigidBodyAlias>{keys::kRigidBodyAlias},
        pp::ValueField<&Self::getHookBoneName>{keys::kHookBoneName},
        pp::ValueField<&Self::getHookOffset>{keys::kHookOffset},
        pp::ValueField<&Self::getNameHash>{keys::kNameHash});
}

}  // namespace game::ride

namespace game::sweepout {

namespace [[gnu::visibility("hidden")]] RigidBodyInfoKeys {
inline constexpr char kIsUseMainRigidBody[] = "IsUseMainRigidBody";
inline constexpr char kEntityRbControllerName[] = "EntityRbControllerName";
inline constexpr char kEntityRbName[] = "EntityRbName";
inline constexpr char kIsUseRopeRigidBody[] = "IsUseRopeRigidBody";
}  // namespace RigidBodyInfoKeys

pp::VisitResult RigidBodyInfo::visitValues(pp::ValueVisitor& visitor) {
    using Self = RigidBodyInfo;
    namespace keys = RigidBodyInfoKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsUseMainRigidBody>{keys::kIsUseMainRigidBody},
        pp::ValueField<&Self::getEntityRbControllerName>{keys::kEntityRbControllerName},
        pp::ValueField<&Self::getEntityRbName>{keys::kEntityRbName},
        pp::ValueField<&Self::getIsUseRopeRigidBody>{keys::kIsUseRopeRigidBody});
}

}  // namespace game::sweepout

namespace game::ui {

namespace [[gnu::visibility("hidden")]] AmiiboDropActorInfoKeys {
inline constexpr char kActorNameShort[] = "ActorNameShort";
inline constexpr char kProbability[] = "Probability";
inline constexpr char kBoostProbabilityRatio[] = "BoostProbabilityRatio";
inline constexpr char kDropHeight[] = "DropHeight";
inline constexpr char kDeleteExistingSameItem[] = "DeleteExistingSameItem";
}  // namespace AmiiboDropActorInfoKeys

pp::VisitResult AmiiboDropActorInfo::visitValues(pp::ValueVisitor& visitor) {
    using Self = AmiiboDropActorInfo;
    namespace keys = AmiiboDropActorInfoKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getActorNameShort>{keys::kActorNameShort},
        pp::ValueField<&Self::getProbability>{keys::kProbability},
        pp::ValueField<&Self::getBoostProbabilityRatio>{keys::kBoostProbabilityRatio},
        pp::ValueField<&Self::getDropHeight>{keys::kDropHeight},
        pp::ValueField<&Self::getDeleteExistingSameItem>{keys::kDeleteExistingSameItem});
}

namespace [[gnu::visibility("hidden")]] PouchTableKeys {
inline constexpr char kEquipCameraMoveSpeed[] = "EquipCameraMoveSpeed";
inline constexpr char kImportantActorApproachRatio[] = "ImportantActorApproachRatio";
inline constexpr char kImportantRotateFrameOffset[] = "ImportantRotateFrameOffset";
inline constexpr char kImportantStoneOnlyCameraPos[] = "ImportantStoneOnlyCameraPos";
inline constexpr char kImportantStoneOnlyCameraAt[] = "ImportantStoneOnlyCameraAt";
inline constexpr char kImportantStoneOnlyFovy[] = "ImportantStoneOnlyFovy";
inline constexpr char kImportantInOutPos[] = "ImportantInOutPos";
inline constexpr char kImportantInCameraSpeed[] = "ImportantInCameraSpeed";
inline constexpr char kImportantOutCameraSpeed[] = "ImportantOutCameraSpeed";
inline constexpr char kAutoRotateDegree[] = "AutoRotateDegree";
inline constexpr char kAutoRotateStartFrame[] = "AutoRotateStartFrame";
inline constexpr char kFitSEStartFrameOffset[] = "FitSEStartFrameOffset";
}  // namespace PouchTableKeys

pp::VisitResult PouchTable::visitValues(pp::ValueVisitor& visitor) {
    using Self = PouchTable;
    namespace keys = PouchTableKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEquipCameraMoveSpeed>{keys::kEquipCameraMoveSpeed},
        pp::ValueField<&Self::getImportantActorApproachRatio>{keys::kImportantActorApproachRatio},
        pp::ValueField<&Self::getImportantRotateFrameOffset>{keys::kImportantRotateFrameOffset},
        pp::ValueField<&Self::getImportantStoneOnlyCameraPos>{keys::kImportantStoneOnlyCameraPos},
        pp::ValueField<&Self::getImportantStoneOnlyCameraAt>{keys::kImportantStoneOnlyCameraAt},
        pp::ValueField<&Self::getImportantStoneOnlyFovy>{keys::kImportantStoneOnlyFovy},
        pp::ValueField<&Self::getImportantInOutPos>{keys::kImportantInOutPos},
        pp::ValueField<&Self::getImportantInCameraSpeed>{keys::kImportantInCameraSpeed},
        pp::ValueField<&Self::getImportantOutCameraSpeed>{keys::kImportantOutCameraSpeed},
        pp::ValueField<&Self::getAutoRotateDegree>{keys::kAutoRotateDegree},
        pp::ValueField<&Self::getAutoRotateStartFrame>{keys::kAutoRotateStartFrame},
        pp::ValueField<&Self::getFitSEStartFrameOffset>{keys::kFitSEStartFrameOffset});
}

}  // namespace game::ui

namespace game::xlink {

namespace [[gnu::visibility("hidden")]] ArrangeParamKeys {
inline constexpr char kAssetName[] = "AssetName";
inline constexpr char kVariation[] = "Variation";
inline constexpr char kVolume[] = "Volume";
inline constexpr char kPitch[] = "Pitch";
inline constexpr char kLpf[] = "Lpf";
inline constexpr char kFadeIn[] = "FadeIn";
}  // namespace ArrangeParamKeys

pp::VisitResult ArrangeParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = ArrangeParam;
    namespace keys = ArrangeParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAssetName>{keys::kAssetName},
        pp::ValueField<&Self::getVariation>{keys::kVariation},
        pp::ValueField<&Self::getVolume>{keys::kVolume},
        pp::ValueField<&Self::getPitch>{keys::kPitch},
        pp::ValueField<&Self::getLpf>{keys::kLpf},
        pp::ValueField<&Self::getFadeIn>{keys::kFadeIn});
}

}  // namespace game::xlink
