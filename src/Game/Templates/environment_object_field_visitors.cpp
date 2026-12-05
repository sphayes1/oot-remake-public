#include "game/param/gameEnvironmentObjectVisitors.h"

namespace engine::actor {
class GameParameterBase;
}  // namespace engine::actor

namespace game::sound {
class BgmBaseParam;
}  // namespace game::sound

namespace pp {

template <> struct ParamParent<game::foliage::ResFoliageScene> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::foliage::ResShootLeaf> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::gfx::SpecialFxParm> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sound::BaseNoiseControllerSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sound::BgmProcParam> { using Type = game::sound::BgmBaseParam; };
template <> struct ParamParent<game::sound::BgmPropertyRangeBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sound::EnvSoundInsectInGrassSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::sound::ReverbParamSnapshot> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::wm::ResEnvPalette> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::wm::WmGlobalParam> { using Type = engine::actor::GameParameterBase; };

extern template struct ParamTypeSlot<game::foliage::ResFoliageScene>;
extern template struct ParamTypeSlot<game::foliage::ResShootLeaf>;
extern template struct ParamTypeSlot<game::gfx::SpecialFxParm>;
extern template struct ParamTypeSlot<game::sound::BaseNoiseControllerSetting>;
extern template struct ParamTypeSlot<game::sound::BgmProcParam>;
extern template struct ParamTypeSlot<game::sound::BgmPropertyRangeBase>;
extern template struct ParamTypeSlot<game::sound::EnvSoundInsectInGrassSetting>;
extern template struct ParamTypeSlot<game::sound::ReverbParamSnapshot>;
extern template struct ParamTypeSlot<game::wm::ResEnvPalette>;
extern template struct ParamTypeSlot<game::wm::WmGlobalParam>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class ParamClassInfo<game::sound::BgmBaseParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game::foliage {

namespace [[gnu::visibility("hidden")]] ResFoliageSceneKeys {
inline constexpr char kLodSetting[] = "LodSetting";
inline constexpr char kLodSettingHh[] = "LodSetting_hh";
}  // namespace ResFoliageSceneKeys

pp::VisitResult ResFoliageScene::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ResFoliageScene;
    namespace keys = ResFoliageSceneKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kLodSetting,
            &Self::mLodSetting, &Self::mOverrideFlags, 30)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLodSettingHh,
            &Self::mLodSettingHh, &Self::mOverrideFlags, 31)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ResShootLeafKeys {
inline constexpr char kBoneModColor[] = "BoneModColor";
inline constexpr char kBoneWitherColor[] = "BoneWitherColor";
inline constexpr char kLeafModColor[] = "LeafModColor";
inline constexpr char kLeafWitherColor[] = "LeafWitherColor";
}  // namespace ResShootLeafKeys

pp::VisitResult ResShootLeaf::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ResShootLeaf;
    namespace keys = ResShootLeafKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kBoneModColor,
            &Self::mBoneModColor, &Self::mOverrideFlags, 44)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kBoneWitherColor,
            &Self::mBoneWitherColor, &Self::mOverrideFlags, 46)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLeafModColor,
            &Self::mLeafModColor, &Self::mOverrideFlags, 49)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLeafWitherColor,
            &Self::mLeafWitherColor, &Self::mOverrideFlags, 51)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage

namespace game::gfx {

namespace [[gnu::visibility("hidden")]] SpecialFxParmKeys {
inline constexpr char kWarpParam[] = "WarpParam";
inline constexpr char kDirtEffectParam[] = "DirtEffectParam";
}  // namespace SpecialFxParmKeys

pp::VisitResult SpecialFxParm::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = SpecialFxParm;
    namespace keys = SpecialFxParmKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kWarpParam,
            &Self::mWarpParam, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDirtEffectParam,
            &Self::mDirtEffectParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx

namespace game::sound {

namespace [[gnu::visibility("hidden")]] BaseNoiseControllerSettingKeys {
inline constexpr char kSettingParamSmallCave[] = "SettingParam_SmallCave";
inline constexpr char kSettingParamLargeCave[] = "SettingParam_LargeCave";
inline constexpr char kSettingParamRoom[] = "SettingParam_Room";
inline constexpr char kSettingParamSandDust[] = "SettingParam_SandDust";
inline constexpr char kSettingParamSmallSandDust[] = "SettingParam_SmallSandDust";
inline constexpr char kSettingParamForest[] = "SettingParam_Forest";
inline constexpr char kSettingParamSkyHigh[] = "SettingParam_SkyHigh";
inline constexpr char kSettingParamArctic[] = "SettingParam_Arctic";
inline constexpr char kSettingParamArid[] = "SettingParam_Arid";
inline constexpr char kSettingParamVolcanicBelt[] = "SettingParam_VolcanicBelt";
inline constexpr char kSettingParamPlane[] = "SettingParam_Plane";
inline constexpr char kBaseNoiseGeneratorSetting[] = "BaseNoiseGeneratorSetting";
inline constexpr char kConfig[] = "Config";
}  // namespace BaseNoiseControllerSettingKeys

pp::VisitResult BaseNoiseControllerSetting::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BaseNoiseControllerSetting;
    namespace keys = BaseNoiseControllerSettingKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kSettingParamSmallCave,
            &Self::mSettingParamSmallCave, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamLargeCave,
            &Self::mSettingParamLargeCave, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamRoom,
            &Self::mSettingParamRoom, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamSandDust,
            &Self::mSettingParamSandDust, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamSmallSandDust,
            &Self::mSettingParamSmallSandDust, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamForest,
            &Self::mSettingParamForest, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamSkyHigh,
            &Self::mSettingParamSkyHigh, &Self::mOverrideFlags, 6)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamArctic,
            &Self::mSettingParamArctic, &Self::mOverrideFlags, 7)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamArid,
            &Self::mSettingParamArid, &Self::mOverrideFlags, 8)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamVolcanicBelt,
            &Self::mSettingParamVolcanicBelt, &Self::mOverrideFlags, 9)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSettingParamPlane,
            &Self::mSettingParamPlane, &Self::mOverrideFlags, 10)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kBaseNoiseGeneratorSetting,
            &Self::mBaseNoiseGeneratorSetting, &Self::mOverrideFlags, 11)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kConfig,
            &Self::mConfig, &Self::mOverrideFlags, 12)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] BgmProcParamKeys {
inline constexpr char kFadeIn[] = "FadeIn";
inline constexpr char kFadeOut[] = "FadeOut";
inline constexpr char kVolumeControlParam[] = "VolumeControlParam";
inline constexpr char kDirectivityParam[] = "DirectivityParam";
inline constexpr char kDiffractionParam[] = "DiffractionParam";
inline constexpr char kDuckingParam[] = "DuckingParam";
inline constexpr char kResumeFadeIn[] = "ResumeFadeIn";
inline constexpr char kSequenceRanagePropertyList[] = "SequenceRanagePropertyList";
inline constexpr char kGameDataPropertyList[] = "GameDataPropertyList";
inline constexpr char kSetPropertyRangeList[] = "SetPropertyRangeList";
}  // namespace BgmProcParamKeys

pp::VisitResult BgmProcParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BgmProcParam;
    namespace keys = BgmProcParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kFadeIn,
            &Self::mFadeIn, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kFadeOut,
            &Self::mFadeOut, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kVolumeControlParam,
            &Self::mVolumeControlParam, &Self::mOverrideFlags, 7)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDirectivityParam,
            &Self::mDirectivityParam, &Self::mOverrideFlags, 8)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDiffractionParam,
            &Self::mDiffractionParam, &Self::mOverrideFlags, 9)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDuckingParam,
            &Self::mDuckingParam, &Self::mOverrideFlags, 10)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kResumeFadeIn,
            &Self::mResumeFadeIn, &Self::mOverrideFlags, 12)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSequenceRanagePropertyList,
            &Self::mSequenceRanagePropertyList, &Self::mOverrideFlags, 23)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kGameDataPropertyList,
            &Self::mGameDataPropertyList, &Self::mOverrideFlags, 24)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSetPropertyRangeList,
            &Self::mSetPropertyRangeList, &Self::mOverrideFlags, 25)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] BgmPropertyRangeBaseKeys {
inline constexpr char kSourceProperty[] = "SourceProperty";
inline constexpr char kTargetProperty[] = "TargetProperty";
}  // namespace BgmPropertyRangeBaseKeys

pp::VisitResult BgmPropertyRangeBase::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BgmPropertyRangeBase;
    namespace keys = BgmPropertyRangeBaseKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kSourceProperty,
            &Self::mSourceProperty, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kTargetProperty,
            &Self::mTargetProperty, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] EnvSoundInsectInGrassSettingKeys {
inline constexpr char kNearEmitter[] = "NearEmitter";
inline constexpr char kFarEmitter[] = "FarEmitter";
inline constexpr char kPlayableSoundMaterials[] = "PlayableSoundMaterials";
}  // namespace EnvSoundInsectInGrassSettingKeys

pp::VisitResult EnvSoundInsectInGrassSetting::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = EnvSoundInsectInGrassSetting;
    namespace keys = EnvSoundInsectInGrassSettingKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kNearEmitter,
            &Self::mNearEmitter, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kFarEmitter,
            &Self::mFarEmitter, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kPlayableSoundMaterials,
            &Self::mPlayableSoundMaterials, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ReverbParamSnapshotKeys {
inline constexpr char kI3DL2ReverbParam[] = "I3DL2ReverbParam";
inline constexpr char kMultiOneshotDelayParam[] = "MultiOneshotDelayParam";
inline constexpr char kRoomReverbWallSettingNorth[] = "RoomReverbWallSetting_North";
inline constexpr char kRoomReverbWallSettingSouth[] = "RoomReverbWallSetting_South";
inline constexpr char kRoomReverbWallSettingEast[] = "RoomReverbWallSetting_East";
inline constexpr char kRoomReverbWallSettingWest[] = "RoomReverbWallSetting_West";
}  // namespace ReverbParamSnapshotKeys

pp::VisitResult ReverbParamSnapshot::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ReverbParamSnapshot;
    namespace keys = ReverbParamSnapshotKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kI3DL2ReverbParam,
            &Self::mI3DL2ReverbParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kMultiOneshotDelayParam,
            &Self::mMultiOneshotDelayParam, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kRoomReverbWallSettingNorth,
            &Self::mRoomReverbWallSettingNorth, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kRoomReverbWallSettingSouth,
            &Self::mRoomReverbWallSettingSouth, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kRoomReverbWallSettingEast,
            &Self::mRoomReverbWallSettingEast, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kRoomReverbWallSettingWest,
            &Self::mRoomReverbWallSettingWest, &Self::mOverrideFlags, 6)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound

namespace game::wm {

namespace [[gnu::visibility("hidden")]] ResEnvPaletteKeys {
inline constexpr char kVolumeFogParams1[] = "VolumeFogParams1";
inline constexpr char kVolumeFogParams2[] = "VolumeFogParams2";
}  // namespace ResEnvPaletteKeys

pp::VisitResult ResEnvPalette::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ResEnvPalette;
    namespace keys = ResEnvPaletteKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kVolumeFogParams1,
            &Self::mVolumeFogParams1, &Self::mOverrideFlags, 32)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kVolumeFogParams2,
            &Self::mVolumeFogParams2, &Self::mOverrideFlags, 34)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] WmGlobalParamKeys {
inline constexpr char kBloomLayerColorNoUse[] = "BloomLayerColorNoUse";
inline constexpr char kBloomLayerColor[] = "BloomLayerColor";
inline constexpr char kLerpType[] = "LerpType";
inline constexpr char kDemoLerpType[] = "DemoLerpType";
inline constexpr char kMorningPrimeFishingTimeStart[] = "MorningPrimeFishingTimeStart";
inline constexpr char kMorningPrimeFishingTimeEnd[] = "MorningPrimeFishingTimeEnd";
inline constexpr char kEveningPrimeFishingTimeStart[] = "EveningPrimeFishingTimeStart";
inline constexpr char kEveningPrimeFishingTimeEnd[] = "EveningPrimeFishingTimeEnd";
}  // namespace WmGlobalParamKeys

pp::VisitResult WmGlobalParam::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = WmGlobalParam;
    namespace keys = WmGlobalParamKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kBloomLayerColorNoUse,
            &Self::mBloomLayerColorNoUse, &Self::mOverrideFlags, 13)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kBloomLayerColor,
            &Self::mBloomLayerColor, &Self::mOverrideFlags, 14)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kLerpType,
            &Self::mLerpType, &Self::mOverrideFlags, 18)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDemoLerpType,
            &Self::mDemoLerpType, &Self::mOverrideFlags, 19)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kMorningPrimeFishingTimeStart,
            &Self::mMorningPrimeFishingTimeStart, &Self::mOverrideFlags, 20)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kMorningPrimeFishingTimeEnd,
            &Self::mMorningPrimeFishingTimeEnd, &Self::mOverrideFlags, 21)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kEveningPrimeFishingTimeStart,
            &Self::mEveningPrimeFishingTimeStart, &Self::mOverrideFlags, 22)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kEveningPrimeFishingTimeEnd,
            &Self::mEveningPrimeFishingTimeEnd, &Self::mOverrideFlags, 23)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
