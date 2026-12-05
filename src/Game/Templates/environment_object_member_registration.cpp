#include "pp/registrations/environmentObjectMembers.h"

namespace pp {

template <> struct ParamParent<game::foliage::ResTexName> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gfx::LocalDepthShadowParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gfx::ModelSceneEnvParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gfx::ModelSceneExtensionParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gfx::ModuleInitializeParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gfx::VolumeFogAreaParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sound::BGMGeneralParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::wm::ThunderPatternList> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::wm::WorldParam> { using Type = pp::TypedParamBase; };

extern template struct ParamTypeSlot<game::foliage::ResTexName>;
extern template struct ParamTypeSlot<game::gfx::LocalDepthShadowParam>;
extern template struct ParamTypeSlot<game::gfx::ModelSceneEnvParam>;
extern template struct ParamTypeSlot<game::gfx::ModelSceneExtensionParam>;
extern template struct ParamTypeSlot<game::gfx::ModuleInitializeParam>;
extern template struct ParamTypeSlot<game::gfx::VolumeFogAreaParam>;
extern template struct ParamTypeSlot<game::sound::BGMGeneralParam>;
extern template struct ParamTypeSlot<game::wm::ThunderPatternList>;
extern template struct ParamTypeSlot<game::wm::WorldParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game::foliage {

namespace [[gnu::visibility("hidden")]] ResTexNameObjectKeys {
inline constexpr char kPoly1[] = "Poly1";
inline constexpr char kPoly2[] = "Poly2";
}  // namespace ResTexNameObjectKeys

pp::VisitResult ResTexNameObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ResTexNameObjectMembers;
    namespace keys = ResTexNameObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ResTexName, true>(*this, visitor, keys::kPoly1,
            &Self::mPoly1, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ResTexName, false>(*this, visitor, keys::kPoly2,
            &Self::mPoly2, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] LocalDepthShadowParamObjectKeys {
inline constexpr char kLocalDepthShadowSetting[] = "LocalDepthShadowSetting";
inline constexpr char kDemoLocalDepthShadowSetting[] = "DemoLocalDepthShadowSetting";
}  // namespace LocalDepthShadowParamObjectKeys

pp::VisitResult LocalDepthShadowParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = LocalDepthShadowParamObjectMembers;
    namespace keys = LocalDepthShadowParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LocalDepthShadowParam, true>(*this, visitor, keys::kLocalDepthShadowSetting,
            &Self::mLocalDepthShadowSetting, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<LocalDepthShadowParam, false>(*this, visitor, keys::kDemoLocalDepthShadowSetting,
            &Self::mDemoLocalDepthShadowSetting, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ModelSceneEnvParamObjectKeys {
inline constexpr char kWaterFogParam[] = "WaterFogParam";
inline constexpr char kFishingWatermTurbidityParam[] = "FishingWatermTurbidityParam";
}  // namespace ModelSceneEnvParamObjectKeys

pp::VisitResult ModelSceneEnvParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ModelSceneEnvParamObjectMembers;
    namespace keys = ModelSceneEnvParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModelSceneEnvParam, true>(*this, visitor, keys::kWaterFogParam,
            &Self::mWaterFogParam, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModelSceneEnvParam, false>(*this, visitor, keys::kFishingWatermTurbidityParam,
            &Self::mFishingWatermTurbidityParam, &Self::mOverrideFlags, 42))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ModelSceneExtensionParamObjectKeys {
inline constexpr char kResolutionParam[] = "ResolutionParam";
inline constexpr char kDynamicResolutionParam[] = "DynamicResolutionParam";
}  // namespace ModelSceneExtensionParamObjectKeys

pp::VisitResult ModelSceneExtensionParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ModelSceneExtensionParamObjectMembers;
    namespace keys = ModelSceneExtensionParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModelSceneExtensionParam, true>(*this, visitor, keys::kResolutionParam,
            &Self::mResolutionParam, &Self::mOverrideFlags, 16))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModelSceneExtensionParam, false>(*this, visitor, keys::kDynamicResolutionParam,
            &Self::mDynamicResolutionParam, &Self::mOverrideFlags, 17))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ModuleInitializeParamObjectKeys {
inline constexpr char kGSysSystemTaskCreateParam[] = "GSysSystemTaskCreateParam";
inline constexpr char kGPUMonitorTagGroupSettings[] = "GPUMonitorTagGroupSettings";
inline constexpr char kSystemModel[] = "SystemModel";
inline constexpr char kPreLoadTexture[] = "PreLoadTexture";
}  // namespace ModuleInitializeParamObjectKeys

pp::VisitResult ModuleInitializeParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ModuleInitializeParamObjectMembers;
    namespace keys = ModuleInitializeParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModuleInitializeParam, true>(*this, visitor, keys::kGSysSystemTaskCreateParam,
            &Self::mGSysSystemTaskCreateParam, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModuleInitializeParam, false>(*this, visitor, keys::kGPUMonitorTagGroupSettings,
            &Self::mGPUMonitorTagGroupSettings, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModuleInitializeParam, false>(*this, visitor, keys::kSystemModel,
            &Self::mSystemModel, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModuleInitializeParam, false>(*this, visitor, keys::kPreLoadTexture,
            &Self::mPreLoadTexture, &Self::mOverrideFlags, 6))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] VolumeFogAreaParamObjectKeys {
inline constexpr char kNoiseParams[] = "NoiseParams";
inline constexpr char kFog1Params[] = "Fog1Params";
inline constexpr char kFog2Params[] = "Fog2Params";
}  // namespace VolumeFogAreaParamObjectKeys

pp::VisitResult VolumeFogAreaParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = VolumeFogAreaParamObjectMembers;
    namespace keys = VolumeFogAreaParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<VolumeFogAreaParam, true>(*this, visitor, keys::kNoiseParams,
            &Self::mNoiseParams, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<VolumeFogAreaParam, false>(*this, visitor, keys::kFog1Params,
            &Self::mFog1Params, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<VolumeFogAreaParam, false>(*this, visitor, keys::kFog2Params,
            &Self::mFog2Params, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

namespace game::sound {

namespace [[gnu::visibility("hidden")]] BGMGeneralParamObjectKeys {
inline constexpr char kEventBgmsDetachSoundHandle[] = "EventBgmsDetachSoundHandle";
inline constexpr char kBgmsStopOnEventSkip[] = "BgmsStopOnEventSkip";
inline constexpr char kSequenceRangeDisableBgm[] = "SequenceRangeDisableBgm";
inline constexpr char kBgmParams[] = "BgmParams";
inline constexpr char kAreaInfos[] = "AreaInfos";
}  // namespace BGMGeneralParamObjectKeys

pp::VisitResult BGMGeneralParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BGMGeneralParamObjectMembers;
    namespace keys = BGMGeneralParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BGMGeneralParam, true>(*this, visitor, keys::kEventBgmsDetachSoundHandle,
            &Self::mEventBgmsDetachSoundHandle, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BGMGeneralParam, false>(*this, visitor, keys::kBgmsStopOnEventSkip,
            &Self::mBgmsStopOnEventSkip, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BGMGeneralParam, false>(*this, visitor, keys::kSequenceRangeDisableBgm,
            &Self::mSequenceRangeDisableBgm, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BGMGeneralParam, false>(*this, visitor, keys::kBgmParams,
            &Self::mBgmParams, &Self::mOverrideFlags, 3))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<BGMGeneralParam, false>(*this, visitor, keys::kAreaInfos,
            &Self::mAreaInfos, &Self::mOverrideFlags, 15))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound

namespace game::wm {

namespace [[gnu::visibility("hidden")]] ThunderPatternListObjectKeys {
inline constexpr char kThunderPatterns[] = "ThunderPatterns";
inline constexpr char kNextThunderPatterns[] = "NextThunderPatterns";
}  // namespace ThunderPatternListObjectKeys

pp::VisitResult ThunderPatternListObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ThunderPatternListObjectMembers;
    namespace keys = ThunderPatternListObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ThunderPatternList, true>(*this, visitor, keys::kThunderPatterns,
            &Self::mThunderPatterns, &Self::mOverrideFlags, 0))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ThunderPatternList, false>(*this, visitor, keys::kNextThunderPatterns,
            &Self::mNextThunderPatterns, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] WorldParamObjectKeys {
inline constexpr char kConditionEnvTimePalette[] = "ConditionEnvTimePalette";
inline constexpr char kWeatherData[] = "WeatherData";
inline constexpr char kWeatherEffectFlag[] = "WeatherEffectFlag";
inline constexpr char kVolumeFogNoiseParams[] = "VolumeFogNoiseParams";
}  // namespace WorldParamObjectKeys

pp::VisitResult WorldParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = WorldParamObjectMembers;
    namespace keys = WorldParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<WorldParam, true>(*this, visitor, keys::kConditionEnvTimePalette,
            &Self::mConditionEnvTimePalette, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<WorldParam, false>(*this, visitor, keys::kWeatherData,
            &Self::mWeatherData, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<WorldParam, false>(*this, visitor, keys::kWeatherEffectFlag,
            &Self::mWeatherEffectFlag, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<WorldParam, false>(*this, visitor, keys::kVolumeFogNoiseParams,
            &Self::mVolumeFogNoiseParams, &Self::mOverrideFlags, 41))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
