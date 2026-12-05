#include "game/param/presentationParameterFieldMethods.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/gfx/VolumeFogAreaParam.h"
#include "game/param/sound/BgmAnimationSyncInfoSetting.h"
#include "game/param/ui/ActionGuideTutorialSet.h"
#include "game/param/ui/AmiiboDropActorSettingSet.h"
#include "game/param/ui/CtrlGuideParam.h"
#include "game/param/ui/OptionSet.h"
#include "game/param/ui/StaffRollSet.h"

namespace game::capture {

namespace [[gnu::visibility("hidden")]] CaptureActorObjectFields {
inline constexpr char kAdditionalAS[] = "AdditionalAS";
inline constexpr char kDisableClothList[] = "DisableClothList";
inline constexpr char kDetailSettingList[] = "DetailSettingList";
inline constexpr char kDynamicEquipList[] = "DynamicEquipList";
inline constexpr char kStaticEquipList[] = "StaticEquipList";
inline constexpr char kModelUnitOverrideInfoList[] = "ModelUnitOverrideInfoList";
inline constexpr char kInvisibleMaterial[] = "InvisibleMaterial";

pp::EmbeddedParameter* getAdditionalAS(CaptureActor& owner);
pp::EmbeddedParameter* getDisableClothList(CaptureActor& owner);
pp::EmbeddedParameter* getDetailSettingList(CaptureActor& owner);
pp::EmbeddedParameter* getDynamicEquipList(CaptureActor& owner);
pp::EmbeddedParameter* getStaticEquipList(CaptureActor& owner);
pp::EmbeddedParameter* getModelUnitOverrideInfoList(CaptureActor& owner);
pp::EmbeddedParameter* getInvisibleMaterial(CaptureActor& owner);
}  // namespace CaptureActorObjectFields

pp::VisitResult visitObjects(CaptureActor& owner, pp::ObjectVisitor& visitor) {
    namespace fields = CaptureActorObjectFields;

    if (visitor.field(fields::kAdditionalAS, fields::getAdditionalAS(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDisableClothList, fields::getDisableClothList(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDetailSettingList, fields::getDetailSettingList(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDynamicEquipList, fields::getDynamicEquipList(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kStaticEquipList, fields::getStaticEquipList(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kModelUnitOverrideInfoList, fields::getModelUnitOverrideInfoList(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kInvisibleMaterial, fields::getInvisibleMaterial(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture

namespace game::sound {

namespace [[gnu::visibility("hidden")]] BGMGeneralParamObjectFields {
inline constexpr char kEventBgmsDetachSoundHandle[] = "EventBgmsDetachSoundHandle";
inline constexpr char kBgmsStopOnEventSkip[] = "BgmsStopOnEventSkip";
inline constexpr char kSequenceRangeDisableBgm[] = "SequenceRangeDisableBgm";
inline constexpr char kBgmParams[] = "BgmParams";
inline constexpr char kAreaInfos[] = "AreaInfos";

pp::EmbeddedParameter* getEventBgmsDetachSoundHandle(BGMGeneralParam& owner);
pp::EmbeddedParameter* getBgmsStopOnEventSkip(BGMGeneralParam& owner);
pp::EmbeddedParameter* getSequenceRangeDisableBgm(BGMGeneralParam& owner);
pp::EmbeddedParameter* getBgmParams(BGMGeneralParam& owner);
pp::EmbeddedParameter* getAreaInfos(BGMGeneralParam& owner);
}  // namespace BGMGeneralParamObjectFields

pp::VisitResult visitObjects(BGMGeneralParam& owner, pp::ObjectVisitor& visitor) {
    namespace fields = BGMGeneralParamObjectFields;

    if (visitor.field(fields::kEventBgmsDetachSoundHandle, fields::getEventBgmsDetachSoundHandle(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBgmsStopOnEventSkip, fields::getBgmsStopOnEventSkip(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSequenceRangeDisableBgm, fields::getSequenceRangeDisableBgm(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBgmParams, fields::getBgmParams(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAreaInfos, fields::getAreaInfos(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound

namespace game::ui {

namespace [[gnu::visibility("hidden")]] PouchTableObjectFields {
inline constexpr char kItemArray[] = "ItemArray";
inline constexpr char kEquipmentArray[] = "EquipmentArray";
inline constexpr char kOcarinaArray[] = "OcarinaArray";
inline constexpr char kCollectArray[] = "CollectArray";
inline constexpr char kMedalArray[] = "MedalArray";
inline constexpr char kStoneArray[] = "StoneArray";
inline constexpr char kImportantDoF[] = "ImportantDoF";
inline constexpr char kNoDisplayArray[] = "NoDisplayArray";

pp::EmbeddedParameter* getItemArray(PouchTable& owner);
pp::EmbeddedParameter* getEquipmentArray(PouchTable& owner);
pp::EmbeddedParameter* getOcarinaArray(PouchTable& owner);
pp::EmbeddedParameter* getCollectArray(PouchTable& owner);
pp::EmbeddedParameter* getMedalArray(PouchTable& owner);
pp::EmbeddedParameter* getStoneArray(PouchTable& owner);
pp::EmbeddedParameter* getImportantDoF(PouchTable& owner);
pp::EmbeddedParameter* getNoDisplayArray(PouchTable& owner);
}  // namespace PouchTableObjectFields

pp::VisitResult visitObjects(PouchTable& owner, pp::ObjectVisitor& visitor) {
    namespace fields = PouchTableObjectFields;

    if (visitor.field(fields::kItemArray, fields::getItemArray(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEquipmentArray, fields::getEquipmentArray(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOcarinaArray, fields::getOcarinaArray(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCollectArray, fields::getCollectArray(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMedalArray, fields::getMedalArray(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kStoneArray, fields::getStoneArray(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kImportantDoF, fields::getImportantDoF(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kNoDisplayArray, fields::getNoDisplayArray(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

namespace game::wm {

namespace [[gnu::visibility("hidden")]] WmGlobalParamObjectKeys {
inline constexpr char kBloomLayerColorNoUse[] = "BloomLayerColorNoUse";
inline constexpr char kBloomLayerColor[] = "BloomLayerColor";
inline constexpr char kLerpType[] = "LerpType";
inline constexpr char kDemoLerpType[] = "DemoLerpType";
inline constexpr char kMorningPrimeFishingTimeStart[] = "MorningPrimeFishingTimeStart";
inline constexpr char kMorningPrimeFishingTimeEnd[] = "MorningPrimeFishingTimeEnd";
inline constexpr char kEveningPrimeFishingTimeStart[] = "EveningPrimeFishingTimeStart";
inline constexpr char kEveningPrimeFishingTimeEnd[] = "EveningPrimeFishingTimeEnd";
}  // namespace WmGlobalParamObjectKeys

pp::VisitResult WmGlobalParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = WmGlobalParamObjectParameters;
    namespace keys = WmGlobalParamObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kBloomLayerColorNoUse, getBloomLayerColorNoUse()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kBloomLayerColor, getBloomLayerColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kLerpType, getLerpType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kDemoLerpType, getDemoLerpType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kMorningPrimeFishingTimeStart,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mMorningPrimeFishingTimeStart, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kMorningPrimeFishingTimeEnd,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mMorningPrimeFishingTimeEnd, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kEveningPrimeFishingTimeStart,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mEveningPrimeFishingTimeStart, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kEveningPrimeFishingTimeEnd,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mEveningPrimeFishingTimeEnd, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] ModuleInitializeParamObjectKeys {
inline constexpr char kGSysSystemTaskCreateParam[] = "GSysSystemTaskCreateParam";
inline constexpr char kGPUMonitorTagGroupSettings[] = "GPUMonitorTagGroupSettings";
inline constexpr char kSystemModel[] = "SystemModel";
inline constexpr char kPreLoadTexture[] = "PreLoadTexture";
}  // namespace ModuleInitializeParamObjectKeys

pp::VisitResult ModuleInitializeParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ModuleInitializeParamObjectParameters;
    namespace keys = ModuleInitializeParamObjectKeys;

    if (visitor.field(keys::kGSysSystemTaskCreateParam,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mGSysSystemTaskCreateParam, &Self::mOverrideFlags, 0))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kGPUMonitorTagGroupSettings, getGPUMonitorTagGroupSettings()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kSystemModel, getSystemModel()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kPreLoadTexture, getPreLoadTexture()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

namespace game::ui {

namespace [[gnu::visibility("hidden")]] EnemyMuseumTableObjectKeys {
inline constexpr char kStatusArray[] = "StatusArray";
inline constexpr char kContinuousChildStatus[] = "ContinuousChildStatus";
inline constexpr char kContinuousAdultStatus[] = "ContinuousAdultStatus";
inline constexpr char kContinuousChildStatusMQ[] = "ContinuousChildStatusMQ";
inline constexpr char kContinuousAdultStatusMQ[] = "ContinuousAdultStatusMQ";
}  // namespace EnemyMuseumTableObjectKeys

pp::VisitResult EnemyMuseumTableObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = EnemyMuseumTableObjectParameters;
    namespace keys = EnemyMuseumTableObjectKeys;

    if (visitor.field(keys::kStatusArray, getStatusArray())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kContinuousChildStatus,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mContinuousChildStatus, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kContinuousAdultStatus,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mContinuousAdultStatus, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kContinuousChildStatusMQ,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mContinuousChildStatusMQ, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kContinuousAdultStatusMQ,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mContinuousAdultStatusMQ, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

namespace game::wm {

namespace [[gnu::visibility("hidden")]] WorldParamObjectKeys {
inline constexpr char kConditionEnvTimePalette[] = "ConditionEnvTimePalette";
inline constexpr char kWeatherData[] = "WeatherData";
inline constexpr char kWeatherEffectFlag[] = "WeatherEffectFlag";
inline constexpr char kVolumeFogNoiseParams[] = "VolumeFogNoiseParams";
}  // namespace WorldParamObjectKeys

pp::VisitResult WorldParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = WorldParamObjectParameters;
    namespace keys = WorldParamObjectKeys;

    if (visitor.field(keys::kConditionEnvTimePalette, getConditionEnvTimePalette())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kWeatherData,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mWeatherData, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kWeatherEffectFlag, getWeatherEffectFlag()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kVolumeFogNoiseParams, getVolumeFogNoiseParams()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::gfx::VolumeFogAreaParamShapeTypeValue>;
extern template class TypedParam<game::sound::BgmAnimationSyncInfoSettingSyncTypeValue>;
extern template class TypedParam<game::ui::ActionGuideTutorialSetPatternValue>;
extern template class TypedParam<game::ui::ActionGuideTutorialSetRequestOpenMenuValue>;
extern template class TypedParam<game::ui::ActionGuideTutorialSetSystemActionGuideOpenTimingValue>;
extern template class TypedParam<game::ui::ActionGuideTutorialSetTypeValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetAmiiboSetTypeValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetCharacterBaseIDTypeValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetCharacterIDTypeValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetNumberingIDValue>;
extern template class TypedParam<game::ui::AmiiboDropActorSettingSetSeriesIDTypeValue>;
extern template class TypedParam<game::ui::CtrlGuideParamCommandValue>;
extern template class TypedParam<game::ui::CtrlGuideParamGuideKeyValue>;
extern template class TypedParam<game::ui::OptionSetButtonTypeValue>;
extern template class TypedParam<game::ui::OptionSetOptionTypeValue>;
extern template class TypedParam<game::ui::StaffRollSetRoleTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] BakeLightResourceRendererParamValueAccessors {
inline constexpr char kIntensityScale[] = "IntensityScale";
inline constexpr char kMinSourceRadius[] = "MinSourceRadius";
inline constexpr char kMaxSourceRadius[] = "MaxSourceRadius";
inline constexpr char kFarDistFadeRange[] = "FarDistFadeRange";

float& getIntensityScale(BakeLightResourceRendererParam& owner);
float& getMinSourceRadius(BakeLightResourceRendererParam& owner);
float& getMaxSourceRadius(BakeLightResourceRendererParam& owner);
float& getFarDistFadeRange(BakeLightResourceRendererParam& owner);
}  // namespace BakeLightResourceRendererParamValueAccessors

pp::VisitResult visitValues(BakeLightResourceRendererParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BakeLightResourceRendererParamValueAccessors;

    if (visitor.field(fields::kIntensityScale, fields::getIntensityScale(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMinSourceRadius, fields::getMinSourceRadius(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMaxSourceRadius, fields::getMaxSourceRadius(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kFarDistFadeRange, fields::getFarDistFadeRange(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] LightTimeTableParamValueAccessors {
inline constexpr char kName[] = "Name";
inline constexpr char kHour[] = "Hour";
inline constexpr char kMin[] = "Min";
inline constexpr char kColor[] = "Color";
inline constexpr char kIntensity[] = "Intensity";

sead::SafeString& getName(LightTimeTableParam& owner);
int& getHour(LightTimeTableParam& owner);
int& getMin(LightTimeTableParam& owner);
pp::Color4f& getColor(LightTimeTableParam& owner);
float& getIntensity(LightTimeTableParam& owner);
}  // namespace LightTimeTableParamValueAccessors

pp::VisitResult visitValues(LightTimeTableParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LightTimeTableParamValueAccessors;

    if (visitor.field(fields::kName, fields::getName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kHour, fields::getHour(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMin, fields::getMin(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kColor, fields::getColor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIntensity, fields::getIntensity(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] LocalDepthShadowParamValueAccessors {
inline constexpr char kNPCFadeStart[] = "NPCFadeStart";
inline constexpr char kNPCFadeEnd[] = "NPCFadeEnd";
inline constexpr char kZDirEfficiencyInDungeon[] = "ZDirEfficiencyInDungeon";
inline constexpr char kAoShadowUpperDampStart[] = "AoShadowUpperDampStart";
inline constexpr char kAoShadowUpperDampEnd[] = "AoShadowUpperDampEnd";

float& getNPCFadeStart(LocalDepthShadowParam& owner);
float& getNPCFadeEnd(LocalDepthShadowParam& owner);
float& getZDirEfficiencyInDungeon(LocalDepthShadowParam& owner);
float& getAoShadowUpperDampStart(LocalDepthShadowParam& owner);
float& getAoShadowUpperDampEnd(LocalDepthShadowParam& owner);
}  // namespace LocalDepthShadowParamValueAccessors

pp::VisitResult visitValues(LocalDepthShadowParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LocalDepthShadowParamValueAccessors;

    if (visitor.field(fields::kNPCFadeStart, fields::getNPCFadeStart(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kNPCFadeEnd, fields::getNPCFadeEnd(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kZDirEfficiencyInDungeon, fields::getZDirEfficiencyInDungeon(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAoShadowUpperDampStart, fields::getAoShadowUpperDampStart(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kAoShadowUpperDampEnd, fields::getAoShadowUpperDampEnd(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] VolumeFogAreaParamValueAccessors {
inline constexpr char kShapeType[] = "ShapeType";
inline constexpr char kShapeGradientWidth[] = "ShapeGradientWidth";
inline constexpr char kOverwriteNoiseParam[] = "OverwriteNoiseParam";
inline constexpr char kEnableFog1[] = "EnableFog1";
inline constexpr char kEnableFog2[] = "EnableFog2";
inline constexpr char kIsBlendTypeMix[] = "IsBlendTypeMix";
inline constexpr char kMainLightScale[] = "MainLightScale";

game::gfx::VolumeFogAreaParamShapeTypeValue& getShapeType(VolumeFogAreaParam& owner);
float& getShapeGradientWidth(VolumeFogAreaParam& owner);
bool& getOverwriteNoiseParam(VolumeFogAreaParam& owner);
bool& getEnableFog1(VolumeFogAreaParam& owner);
bool& getEnableFog2(VolumeFogAreaParam& owner);
bool& getIsBlendTypeMix(VolumeFogAreaParam& owner);
float& getMainLightScale(VolumeFogAreaParam& owner);
}  // namespace VolumeFogAreaParamValueAccessors

pp::VisitResult visitValues(VolumeFogAreaParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = VolumeFogAreaParamValueAccessors;

    if (visitor.field(fields::kShapeType, fields::getShapeType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kShapeGradientWidth, fields::getShapeGradientWidth(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOverwriteNoiseParam, fields::getOverwriteNoiseParam(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEnableFog1, fields::getEnableFog1(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEnableFog2, fields::getEnableFog2(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsBlendTypeMix, fields::getIsBlendTypeMix(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMainLightScale, fields::getMainLightScale(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

namespace game::sound {

namespace [[gnu::visibility("hidden")]] BgmAnimationSyncInfoSettingValueAccessors {
inline constexpr char kOffsetFrame[] = "OffsetFrame";
inline constexpr char kSyncType[] = "SyncType";
inline constexpr char kMarkerName[] = "MarkerName";
inline constexpr char kMarkerNameHash[] = "MarkerNameHash";

float& getOffsetFrame(BgmAnimationSyncInfoSetting& owner);
game::sound::BgmAnimationSyncInfoSettingSyncTypeValue& getSyncType(BgmAnimationSyncInfoSetting& owner);
sead::SafeString& getMarkerName(BgmAnimationSyncInfoSetting& owner);
unsigned int& getMarkerNameHash(BgmAnimationSyncInfoSetting& owner);
}  // namespace BgmAnimationSyncInfoSettingValueAccessors

pp::VisitResult visitValues(BgmAnimationSyncInfoSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = BgmAnimationSyncInfoSettingValueAccessors;

    if (visitor.field(fields::kOffsetFrame, fields::getOffsetFrame(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSyncType, fields::getSyncType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMarkerName, fields::getMarkerName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMarkerNameHash, fields::getMarkerNameHash(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound

namespace game::ui {

namespace [[gnu::visibility("hidden")]] ActionGuideTutorialSetValueAccessors {
inline constexpr char kType[] = "Type";
inline constexpr char kPattern[] = "Pattern";
inline constexpr char kSystemActionGuide[] = "SystemActionGuide";
inline constexpr char kSystemActionGuideOpenTiming[] = "SystemActionGuideOpenTiming";
inline constexpr char kIsCloseOtherTrigAandB[] = "IsCloseOtherTrigAandB";
inline constexpr char kRequestOpenMenu[] = "RequestOpenMenu";

game::ui::ActionGuideTutorialSetTypeValue& getType(ActionGuideTutorialSet& owner);
game::ui::ActionGuideTutorialSetPatternValue& getPattern(ActionGuideTutorialSet& owner);
bool& getSystemActionGuide(ActionGuideTutorialSet& owner);
game::ui::ActionGuideTutorialSetSystemActionGuideOpenTimingValue& getSystemActionGuideOpenTiming(ActionGuideTutorialSet& owner);
bool& getIsCloseOtherTrigAandB(ActionGuideTutorialSet& owner);
game::ui::ActionGuideTutorialSetRequestOpenMenuValue& getRequestOpenMenu(ActionGuideTutorialSet& owner);
}  // namespace ActionGuideTutorialSetValueAccessors

pp::VisitResult visitValues(ActionGuideTutorialSet& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionGuideTutorialSetValueAccessors;

    if (visitor.field(fields::kType, fields::getType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPattern, fields::getPattern(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSystemActionGuide, fields::getSystemActionGuide(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSystemActionGuideOpenTiming, fields::getSystemActionGuideOpenTiming(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsCloseOtherTrigAandB, fields::getIsCloseOtherTrigAandB(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRequestOpenMenu, fields::getRequestOpenMenu(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

namespace game::ui {

namespace [[gnu::visibility("hidden")]] AmiiboDropActorSettingSetValueAccessors {
inline constexpr char kAmiiboSetType[] = "AmiiboSetType";
inline constexpr char kNumberingID[] = "NumberingID";
inline constexpr char kCharacterIDType[] = "CharacterIDType";
inline constexpr char kCharacterBaseIDType[] = "CharacterBaseIDType";
inline constexpr char kSeriesIDType[] = "SeriesIDType";
inline constexpr char kEnableDailyLimit[] = "EnableDailyLimit";

game::ui::AmiiboDropActorSettingSetAmiiboSetTypeValue& getAmiiboSetType(AmiiboDropActorSettingSet& owner);
game::ui::AmiiboDropActorSettingSetNumberingIDValue& getNumberingID(AmiiboDropActorSettingSet& owner);
game::ui::AmiiboDropActorSettingSetCharacterIDTypeValue& getCharacterIDType(AmiiboDropActorSettingSet& owner);
game::ui::AmiiboDropActorSettingSetCharacterBaseIDTypeValue& getCharacterBaseIDType(AmiiboDropActorSettingSet& owner);
game::ui::AmiiboDropActorSettingSetSeriesIDTypeValue& getSeriesIDType(AmiiboDropActorSettingSet& owner);
bool& getEnableDailyLimit(AmiiboDropActorSettingSet& owner);
}  // namespace AmiiboDropActorSettingSetValueAccessors

pp::VisitResult visitValues(AmiiboDropActorSettingSet& owner, pp::ValueVisitor& visitor) {
    namespace fields = AmiiboDropActorSettingSetValueAccessors;

    if (visitor.field(fields::kAmiiboSetType, fields::getAmiiboSetType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kNumberingID, fields::getNumberingID(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCharacterIDType, fields::getCharacterIDType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCharacterBaseIDType, fields::getCharacterBaseIDType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSeriesIDType, fields::getSeriesIDType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEnableDailyLimit, fields::getEnableDailyLimit(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

namespace game::ui {

namespace [[gnu::visibility("hidden")]] CtrlGuideParamValueAccessors {
inline constexpr char kCommand[] = "Command";
inline constexpr char kGuideKey[] = "GuideKey";
inline constexpr char kGuideKeySecond[] = "GuideKeySecond";
inline constexpr char kSpecialFlagHash[] = "SpecialFlagHash";

game::ui::CtrlGuideParamCommandValue& getCommand(CtrlGuideParam& owner);
game::ui::CtrlGuideParamGuideKeyValue& getGuideKey(CtrlGuideParam& owner);
game::ui::CtrlGuideParamGuideKeyValue& getGuideKeySecond(CtrlGuideParam& owner);
unsigned int& getSpecialFlagHash(CtrlGuideParam& owner);
}  // namespace CtrlGuideParamValueAccessors

pp::VisitResult visitValues(CtrlGuideParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = CtrlGuideParamValueAccessors;

    if (visitor.field(fields::kCommand, fields::getCommand(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kGuideKey, fields::getGuideKey(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kGuideKeySecond, fields::getGuideKeySecond(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSpecialFlagHash, fields::getSpecialFlagHash(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

namespace game::ui {

namespace [[gnu::visibility("hidden")]] OptionSetValueAccessors {
inline constexpr char kOptionType[] = "OptionType";
inline constexpr char kButtonType[] = "ButtonType";
inline constexpr char kIsCheckDisplayGameData[] = "IsCheckDisplayGameData";
inline constexpr char kCheckGameData[] = "CheckGameData";

game::ui::OptionSetOptionTypeValue& getOptionType(OptionSet& owner);
game::ui::OptionSetButtonTypeValue& getButtonType(OptionSet& owner);
bool& getIsCheckDisplayGameData(OptionSet& owner);
sead::SafeString& getCheckGameData(OptionSet& owner);
}  // namespace OptionSetValueAccessors

pp::VisitResult visitValues(OptionSet& owner, pp::ValueVisitor& visitor) {
    namespace fields = OptionSetValueAccessors;

    if (visitor.field(fields::kOptionType, fields::getOptionType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kButtonType, fields::getButtonType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsCheckDisplayGameData, fields::getIsCheckDisplayGameData(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCheckGameData, fields::getCheckGameData(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

namespace game::ui {

namespace [[gnu::visibility("hidden")]] PouchItemParamValueAccessors {
inline constexpr char kActorShort[] = "ActorShort";
inline constexpr char kIsUsableAdult[] = "IsUsableAdult";
inline constexpr char kIsUsableChild[] = "IsUsableChild";
inline constexpr char kPouchActorShort[] = "PouchActorShort";

sead::SafeString& getActorShort(PouchItemParam& owner);
bool& getIsUsableAdult(PouchItemParam& owner);
bool& getIsUsableChild(PouchItemParam& owner);
sead::SafeString& getPouchActorShort(PouchItemParam& owner);
}  // namespace PouchItemParamValueAccessors

pp::VisitResult visitValues(PouchItemParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PouchItemParamValueAccessors;

    if (visitor.field(fields::kActorShort, fields::getActorShort(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsUsableAdult, fields::getIsUsableAdult(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsUsableChild, fields::getIsUsableChild(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPouchActorShort, fields::getPouchActorShort(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

namespace game::ui {

namespace [[gnu::visibility("hidden")]] StaffRollSetValueAccessors {
inline constexpr char kRoleType[] = "RoleType";
inline constexpr char kRole[] = "Role";
inline constexpr char kIsHiddenRole[] = "IsHiddenRole";
inline constexpr char kIsForceSingle[] = "IsForceSingle";

game::ui::StaffRollSetRoleTypeValue& getRoleType(StaffRollSet& owner);
sead::SafeString& getRole(StaffRollSet& owner);
bool& getIsHiddenRole(StaffRollSet& owner);
bool& getIsForceSingle(StaffRollSet& owner);
}  // namespace StaffRollSetValueAccessors

pp::VisitResult visitValues(StaffRollSet& owner, pp::ValueVisitor& visitor) {
    namespace fields = StaffRollSetValueAccessors;

    if (visitor.field(fields::kRoleType, fields::getRoleType(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRole, fields::getRole(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsHiddenRole, fields::getIsHiddenRole(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsForceSingle, fields::getIsForceSingle(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui

namespace game::wm {

namespace [[gnu::visibility("hidden")]] ResEnvPaletteTimeTableValueAccessors {
inline constexpr char kName[] = "Name";
inline constexpr char kIsForceMainLight[] = "IsForceMainLight";
inline constexpr char kMainLightElevation[] = "MainLight_Elevation";
inline constexpr char kMainLightAzimuth[] = "MainLight_Azimuth";
inline constexpr char kIsLeavesShadowOverWrite[] = "IsLeavesShadowOverWrite";
inline constexpr char kLeavesShadowViewPos[] = "LeavesShadowViewPos";
inline constexpr char kLeavesShadowViewAt[] = "LeavesShadowViewAt";

sead::SafeString& getName(ResEnvPaletteTimeTable& owner);
bool& getIsForceMainLight(ResEnvPaletteTimeTable& owner);
float& getMainLightElevation(ResEnvPaletteTimeTable& owner);
float& getMainLightAzimuth(ResEnvPaletteTimeTable& owner);
bool& getIsLeavesShadowOverWrite(ResEnvPaletteTimeTable& owner);
sead::Vector3f& getLeavesShadowViewPos(ResEnvPaletteTimeTable& owner);
sead::Vector3f& getLeavesShadowViewAt(ResEnvPaletteTimeTable& owner);
}  // namespace ResEnvPaletteTimeTableValueAccessors

pp::VisitResult visitValues(ResEnvPaletteTimeTable& owner, pp::ValueVisitor& visitor) {
    namespace fields = ResEnvPaletteTimeTableValueAccessors;

    if (visitor.field(fields::kName, fields::getName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsForceMainLight, fields::getIsForceMainLight(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMainLightElevation, fields::getMainLightElevation(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMainLightAzimuth, fields::getMainLightAzimuth(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsLeavesShadowOverWrite, fields::getIsLeavesShadowOverWrite(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kLeavesShadowViewPos, fields::getLeavesShadowViewPos(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kLeavesShadowViewAt, fields::getLeavesShadowViewAt(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm

namespace game::wm {

namespace [[gnu::visibility("hidden")]] ResEnvPaletteTimeTableParamValueAccessors {
inline constexpr char kName[] = "Name";
inline constexpr char kHour[] = "Hour";
inline constexpr char kMin[] = "Min";
inline constexpr char kEnvPalette[] = "EnvPalette";
inline constexpr char kBlendTime[] = "BlendTime";
inline constexpr char kIsBlendCurve[] = "IsBlendCurve";
inline constexpr char kCurve[] = "Curve";

sead::SafeString& getName(ResEnvPaletteTimeTableParam& owner);
int& getHour(ResEnvPaletteTimeTableParam& owner);
int& getMin(ResEnvPaletteTimeTableParam& owner);
sead::SafeString& getEnvPalette(ResEnvPaletteTimeTableParam& owner);
float& getBlendTime(ResEnvPaletteTimeTableParam& owner);
bool& getIsBlendCurve(ResEnvPaletteTimeTableParam& owner);
pp::Curve& getCurve(ResEnvPaletteTimeTableParam& owner);
}  // namespace ResEnvPaletteTimeTableParamValueAccessors

pp::VisitResult visitValues(ResEnvPaletteTimeTableParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ResEnvPaletteTimeTableParamValueAccessors;

    if (visitor.field(fields::kName, fields::getName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kHour, fields::getHour(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMin, fields::getMin(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kEnvPalette, fields::getEnvPalette(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBlendTime, fields::getBlendTime(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsBlendCurve, fields::getIsBlendCurve(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kCurve, fields::getCurve(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
