#include "game/param/actorParameterFieldMethods.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/component/BgmAnimationSyncInfoParam.h"
#include "game/param/component/DeathParam.h"
#include "game/param/component/TargetParam.h"
#include "game/param/component/VoiceParam.h"

namespace game::component {

namespace [[gnu::visibility("hidden")]] LiftableParamObjectKeys {
inline constexpr char kSpecialDeal[] = "SpecialDeal";
inline constexpr char kAdditionalLiftRotateOffsets[] = "AdditionalLiftRotateOffsets";
inline constexpr char kAdditionalLiftablePositionsList[] = "AdditionalLiftablePositionsList";
inline constexpr char kThrownInitialAngularVelocity[] = "ThrownInitialAngularVelocity";
inline constexpr char kThrownEntityAt[] = "ThrownEntityAt";
inline constexpr char kAdditionalPutRotateOffsets[] = "AdditionalPutRotateOffsets";
}  // namespace LiftableParamObjectKeys

pp::VisitResult LiftableParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = LiftableParamObjectParameters;
    namespace keys = LiftableParamObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kSpecialDeal, getSpecialDeal()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kAdditionalLiftRotateOffsets, getAdditionalLiftRotateOffsets()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kAdditionalLiftablePositionsList, getAdditionalLiftablePositionsList()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kThrownInitialAngularVelocity,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mThrownInitialAngularVelocity, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kThrownEntityAt,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mThrownEntityAt, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kAdditionalPutRotateOffsets, getAdditionalPutRotateOffsets()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace game::component {

namespace [[gnu::visibility("hidden")]] PerceptionReceiverParamObjectKeys {
inline constexpr char kSightParam[] = "SightParam";
inline constexpr char kCustomSightParam[] = "CustomSightParam";
inline constexpr char kHearingParam[] = "HearingParam";
inline constexpr char kCustomHearingParam[] = "CustomHearingParam";
inline constexpr char kTerrorParam[] = "TerrorParam";
inline constexpr char kCustomTerrorParam[] = "CustomTerrorParam";
inline constexpr char kIntuitionParam[] = "IntuitionParam";
inline constexpr char kCustomIntuitionParam[] = "CustomIntuitionParam";
inline constexpr char kSensorParam[] = "SensorParam";
inline constexpr char kCustomSensorParam[] = "CustomSensorParam";
}  // namespace PerceptionReceiverParamObjectKeys

pp::VisitResult PerceptionReceiverParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = PerceptionReceiverParamObjectParameters;
    namespace keys = PerceptionReceiverParamObjectKeys;

    if (visitor.field(keys::kSightParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mSightParam, &Self::mOverrideFlags, 0))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCustomSightParam, getCustomSightParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHearingParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mHearingParam, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCustomHearingParam, getCustomHearingParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kTerrorParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mTerrorParam, &Self::mOverrideFlags, 6)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCustomTerrorParam, getCustomTerrorParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kIntuitionParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mIntuitionParam, &Self::mOverrideFlags, 9)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCustomIntuitionParam, getCustomIntuitionParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSensorParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mSensorParam, &Self::mOverrideFlags, 12)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCustomSensorParam, getCustomSensorParam()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] PlayerCameraParamObjectKeys {
inline constexpr char kBasicParam[] = "BasicParam";
inline constexpr char kInterpolateFrames[] = "InterpolateFrames";
inline constexpr char kStickSensitivity[] = "StickSensitivity";
inline constexpr char kCameraResetInterpolationType[] = "CameraResetInterpolationType";
inline constexpr char kSpecialCameraVariation[] = "SpecialCameraVariation";
}  // namespace PlayerCameraParamObjectKeys

pp::VisitResult PlayerCameraParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = PlayerCameraParamObjectParameters;
    namespace keys = PlayerCameraParamObjectKeys;

    if (visitor.field(keys::kBasicParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mBasicParam, &Self::mOverrideFlags, 0))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kInterpolateFrames, getInterpolateFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kStickSensitivity, getStickSensitivity()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCameraResetInterpolationType, getCameraResetInterpolationType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSpecialCameraVariation, getSpecialCameraVariation()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] TargetParamObjectKeys {
inline constexpr char kLookIKActivateSettings[] = "LookIKActivateSettings";
inline constexpr char kDefaultAutomaticUpdateSenseType[] = "DefaultAutomaticUpdateSenseType";
inline constexpr char kBlacklistedAutoUpdateSenseType[] = "BlacklistedAutoUpdateSenseType";
inline constexpr char kReplaceTargetActorSettings[] = "ReplaceTargetActorSettings";
}  // namespace TargetParamObjectKeys

pp::VisitResult TargetParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = TargetParamObjectParameters;
    namespace keys = TargetParamObjectKeys;

    if (visitor.field(keys::kLookIKActivateSettings,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mLookIKActivateSettings, &Self::mOverrideFlags, 0))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kDefaultAutomaticUpdateSenseType, getDefaultAutomaticUpdateSenseType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kBlacklistedAutoUpdateSenseType, getBlacklistedAutoUpdateSenseType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kReplaceTargetActorSettings, getReplaceTargetActorSettings()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::BgmAnimationSyncInfoParamSyncSourceTypeValue>;
extern template class TypedParam<game::component::DeathParamOnDeathDamageSettingValue>;
extern template class TypedParam<game::component::TargetParamCharactorSizeTypeValue>;
extern template class TypedParam<game::component::VoiceParamNpcVoiceTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::component {

namespace [[gnu::visibility("hidden")]] BgmAnimationSyncInfoParamValueAccessors {
pp::VisitResult visitBase(BgmAnimationSyncInfoParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kSyncSourceType[] = "SyncSourceType";
inline constexpr char kSyncSourceLayerSetNameHash[] = "SyncSourceLayerSetNameHash";
inline constexpr char kSyncSourceSLinkKeyName[] = "SyncSourceSLinkKeyName";
inline constexpr char kSyncSourceAssetName[] = "SyncSourceAssetName";
inline constexpr char kDecimalPlacesValue[] = "DecimalPlacesValue";

game::component::BgmAnimationSyncInfoParamSyncSourceTypeValue& getSyncSourceType(BgmAnimationSyncInfoParam& owner);
unsigned int& getSyncSourceLayerSetNameHash(BgmAnimationSyncInfoParam& owner);
sead::SafeString& getSyncSourceSLinkKeyName(BgmAnimationSyncInfoParam& owner);
sead::SafeString& getSyncSourceAssetName(BgmAnimationSyncInfoParam& owner);
float& getDecimalPlacesValue(BgmAnimationSyncInfoParam& owner);
}  // namespace BgmAnimationSyncInfoParamValueAccessors

pp::VisitResult visitValues(BgmAnimationSyncInfoParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BgmAnimationSyncInfoParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kSyncSourceType, fields::getSyncSourceType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSyncSourceLayerSetNameHash, fields::getSyncSourceLayerSetNameHash(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSyncSourceSLinkKeyName, fields::getSyncSourceSLinkKeyName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSyncSourceAssetName, fields::getSyncSourceAssetName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDecimalPlacesValue, fields::getDecimalPlacesValue(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace game::component {

namespace [[gnu::visibility("hidden")]] DeathParamValueAccessors {
inline constexpr char kDeathProcedures[] = "DeathProcedures";
inline constexpr char kOnDeathDamageSetting[] = "OnDeathDamageSetting";
inline constexpr char kIsTurnToPreActor[] = "IsTurnToPreActor";
inline constexpr char kIsAllowDeathDuringEvent[] = "IsAllowDeathDuringEvent";
inline constexpr char kIfNotAffiliationAIGroup[] = "IfNotAffiliationAIGroup";

sead::SafeString& getDeathProcedures(DeathParam& owner);
game::component::DeathParamOnDeathDamageSettingValue& getOnDeathDamageSetting(DeathParam& owner);
bool& getIsTurnToPreActor(DeathParam& owner);
bool& getIsAllowDeathDuringEvent(DeathParam& owner);
bool& getIfNotAffiliationAIGroup(DeathParam& owner);
}  // namespace DeathParamValueAccessors

pp::VisitResult visitValues(DeathParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DeathParamValueAccessors;

    if (visitor.field(fields::kDeathProcedures, fields::getDeathProcedures(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOnDeathDamageSetting, fields::getOnDeathDamageSetting(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsTurnToPreActor, fields::getIsTurnToPreActor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsAllowDeathDuringEvent, fields::getIsAllowDeathDuringEvent(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIfNotAffiliationAIGroup, fields::getIfNotAffiliationAIGroup(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace game::component {

namespace [[gnu::visibility("hidden")]] DynamicEquipmentParamValueAccessors {
pp::VisitResult visitBase(DynamicEquipmentParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kSheathTransOffset[] = "SheathTransOffset";
inline constexpr char kSheathRotateOffset[] = "SheathRotateOffset";
inline constexpr char kDrawTransOffset[] = "DrawTransOffset";
inline constexpr char kDrawRotateOffset[] = "DrawRotateOffset";
inline constexpr char kPlayerEquipScale[] = "PlayerEquipScale";

sead::Vector3f& getSheathTransOffset(DynamicEquipmentParam& owner);
sead::Vector3f& getSheathRotateOffset(DynamicEquipmentParam& owner);
sead::Vector3f& getDrawTransOffset(DynamicEquipmentParam& owner);
sead::Vector3f& getDrawRotateOffset(DynamicEquipmentParam& owner);
float& getPlayerEquipScale(DynamicEquipmentParam& owner);
}  // namespace DynamicEquipmentParamValueAccessors

pp::VisitResult visitValues(DynamicEquipmentParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DynamicEquipmentParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kSheathTransOffset, fields::getSheathTransOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSheathRotateOffset, fields::getSheathRotateOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDrawTransOffset, fields::getDrawTransOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDrawRotateOffset, fields::getDrawRotateOffset(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPlayerEquipScale, fields::getPlayerEquipScale(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace game::component {

namespace [[gnu::visibility("hidden")]] TargetParamValueAccessors {
inline constexpr char kUseTargetSlots[] = "UseTargetSlots";
inline constexpr char kCharactorSizeType[] = "CharactorSizeType";
inline constexpr char kIsASEventSkipPosUpdate[] = "IsASEventSkipPosUpdate";
inline constexpr char kIsASEventSkipOnlyAttack[] = "IsASEventSkipOnlyAttack";

bool& getUseTargetSlots(TargetParam& owner);
game::component::TargetParamCharactorSizeTypeValue& getCharactorSizeType(TargetParam& owner);
bool& getIsASEventSkipPosUpdate(TargetParam& owner);
bool& getIsASEventSkipOnlyAttack(TargetParam& owner);
}  // namespace TargetParamValueAccessors

pp::VisitResult visitValues(TargetParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = TargetParamValueAccessors;

    if (visitor.field(fields::kUseTargetSlots, fields::getUseTargetSlots(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCharactorSizeType, fields::getCharactorSizeType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsASEventSkipPosUpdate, fields::getIsASEventSkipPosUpdate(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsASEventSkipOnlyAttack, fields::getIsASEventSkipOnlyAttack(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace game::component {

namespace [[gnu::visibility("hidden")]] VoiceParamValueAccessors {
inline constexpr char kNpcVoiceType[] = "NpcVoiceType";
inline constexpr char kVoiceTypeInfoBgymlPath[] = "VoiceTypeInfoBgymlPath";
inline constexpr char kBoneName[] = "BoneName";
inline constexpr char kSoundShapeSize[] = "SoundShapeSize";
inline constexpr char kForwardAxisDir[] = "ForwardAxisDir";

game::component::VoiceParamNpcVoiceTypeValue& getNpcVoiceType(VoiceParam& owner);
sead::SafeString& getVoiceTypeInfoBgymlPath(VoiceParam& owner);
sead::SafeString& getBoneName(VoiceParam& owner);
float& getSoundShapeSize(VoiceParam& owner);
int& getForwardAxisDir(VoiceParam& owner);
}  // namespace VoiceParamValueAccessors

pp::VisitResult visitValues(VoiceParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = VoiceParamValueAccessors;

    if (visitor.field(fields::kNpcVoiceType, fields::getNpcVoiceType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kVoiceTypeInfoBgymlPath, fields::getVoiceTypeInfoBgymlPath(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBoneName, fields::getBoneName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSoundShapeSize, fields::getSoundShapeSize(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kForwardAxisDir, fields::getForwardAxisDir(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
