#include "game/param/gameEnvironmentValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::foliage {

namespace [[gnu::visibility("hidden")]] ResLodSettingKeys {
inline constexpr char kDistUndergrowth0[] = "Dist_Undergrowth0";
inline constexpr char kDistUndergrowth1[] = "Dist_Undergrowth1";
inline constexpr char kDistOrnament[] = "Dist_Ornament";
inline constexpr char kDistLowTreeShootLeaf[] = "Dist_LowTreeShootLeaf";
inline constexpr char kDistLowTreeShadow[] = "Dist_LowTreeShadow";
inline constexpr char kDistLowTree[] = "Dist_LowTree";
inline constexpr char kRangeLowTree01[] = "Range_LowTree01";
inline constexpr char kRangeLowTree12[] = "Range_LowTree12";
inline constexpr char kTurf1PolyLen[] = "Turf_1PolyLen";
}  // namespace ResLodSettingKeys

pp::VisitResult ResLodSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = ResLodSetting;
    namespace keys = ResLodSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDistUndergrowth0>{keys::kDistUndergrowth0},
        pp::ValueField<&Self::getDistUndergrowth1>{keys::kDistUndergrowth1},
        pp::ValueField<&Self::getDistOrnament>{keys::kDistOrnament},
        pp::ValueField<&Self::getDistLowTreeShootLeaf>{keys::kDistLowTreeShootLeaf},
        pp::ValueField<&Self::getDistLowTreeShadow>{keys::kDistLowTreeShadow},
        pp::ValueField<&Self::getDistLowTree>{keys::kDistLowTree},
        pp::ValueField<&Self::getRangeLowTree01>{keys::kRangeLowTree01},
        pp::ValueField<&Self::getRangeLowTree12>{keys::kRangeLowTree12},
        pp::ValueField<&Self::getTurf1PolyLen>{keys::kTurf1PolyLen});
}

namespace [[gnu::visibility("hidden")]] ResModColorKeys {
inline constexpr char kColor[] = "Color";
inline constexpr char kAlbExtractBias[] = "AlbExtractBias";
inline constexpr char kAlbExtractReverse[] = "AlbExtractReverse";
inline constexpr char kAgeRange[] = "AgeRange";
inline constexpr char kAgeGrad[] = "AgeGrad";
}  // namespace ResModColorKeys

pp::VisitResult ResModColor::visitValues(pp::ValueVisitor& visitor) {
    using Self = ResModColor;
    namespace keys = ResModColorKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getColor>{keys::kColor},
        pp::ValueField<&Self::getAlbExtractBias>{keys::kAlbExtractBias},
        pp::ValueField<&Self::getAlbExtractReverse>{keys::kAlbExtractReverse},
        pp::ValueField<&Self::getAgeRange>{keys::kAgeRange},
        pp::ValueField<&Self::getAgeGrad>{keys::kAgeGrad});
}

namespace [[gnu::visibility("hidden")]] ResShootLeafUndergrowthKeys {
inline constexpr char kShootLeaf[] = "ShootLeaf";
inline constexpr char kScaleMin[] = "ScaleMin";
inline constexpr char kScaleMax[] = "ScaleMax";
inline constexpr char kNumBone[] = "NumBone";
inline constexpr char kNumLeaf[] = "NumLeaf";
inline constexpr char kNumFlower[] = "NumFlower";
}  // namespace ResShootLeafUndergrowthKeys

pp::VisitResult ResShootLeafUndergrowth::visitValues(pp::ValueVisitor& visitor) {
    using Self = ResShootLeafUndergrowth;
    namespace keys = ResShootLeafUndergrowthKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getShootLeaf>{keys::kShootLeaf},
        pp::ValueField<&Self::getScaleMin>{keys::kScaleMin},
        pp::ValueField<&Self::getScaleMax>{keys::kScaleMax},
        pp::ValueField<&Self::getNumBone>{keys::kNumBone},
        pp::ValueField<&Self::getNumLeaf>{keys::kNumLeaf},
        pp::ValueField<&Self::getNumFlower>{keys::kNumFlower});
}

namespace [[gnu::visibility("hidden")]] ResStoneKeys {
inline constexpr char kStoneTexName[] = "StoneTexName";
inline constexpr char kColorScale[] = "ColorScale";
inline constexpr char kColorAdjust[] = "ColorAdjust";
inline constexpr char kColorDiffPlus[] = "ColorDiffPlus";
inline constexpr char kColorDiffMinus[] = "ColorDiffMinus";
inline constexpr char kRghScale[] = "RghScale";
inline constexpr char kMetalness[] = "Metalness";
inline constexpr char kWidthRate[] = "WidthRate";
inline constexpr char kWidthRateRange[] = "WidthRateRange";
inline constexpr char kHeightRate[] = "HeightRate";
inline constexpr char kHeightRateRange[] = "HeightRateRange";
inline constexpr char kVtxTransRange[] = "VtxTransRange";
}  // namespace ResStoneKeys

pp::VisitResult ResStone::visitValues(pp::ValueVisitor& visitor) {
    using Self = ResStone;
    namespace keys = ResStoneKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getStoneTexName>{keys::kStoneTexName},
        pp::ValueField<&Self::getColorScale>{keys::kColorScale},
        pp::ValueField<&Self::getColorAdjust>{keys::kColorAdjust},
        pp::ValueField<&Self::getColorDiffPlus>{keys::kColorDiffPlus},
        pp::ValueField<&Self::getColorDiffMinus>{keys::kColorDiffMinus},
        pp::ValueField<&Self::getRghScale>{keys::kRghScale},
        pp::ValueField<&Self::getMetalness>{keys::kMetalness},
        pp::ValueField<&Self::getWidthRate>{keys::kWidthRate},
        pp::ValueField<&Self::getWidthRateRange>{keys::kWidthRateRange},
        pp::ValueField<&Self::getHeightRate>{keys::kHeightRate},
        pp::ValueField<&Self::getHeightRateRange>{keys::kHeightRateRange},
        pp::ValueField<&Self::getVtxTransRange>{keys::kVtxTransRange});
}

namespace [[gnu::visibility("hidden")]] ResTexNameKeys {
inline constexpr char kAverageColor[] = "AverageColor";
inline constexpr char kMaskRateQuad[] = "MaskRateQuad";
inline constexpr char kMaskRate1[] = "MaskRate1";
inline constexpr char kMaskRate2[] = "MaskRate2";
}  // namespace ResTexNameKeys

pp::VisitResult ResTexName::visitValues(pp::ValueVisitor& visitor) {
    using Self = ResTexName;
    namespace keys = ResTexNameKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAverageColor>{keys::kAverageColor},
        pp::ValueField<&Self::getMaskRateQuad>{keys::kMaskRateQuad},
        pp::ValueField<&Self::getMaskRate1>{keys::kMaskRate1},
        pp::ValueField<&Self::getMaskRate2>{keys::kMaskRate2});
}

}  // namespace game::foliage

namespace game::wm {

namespace [[gnu::visibility("hidden")]] PrequelDofMgrParamKeys {
inline constexpr char kDefaultDist[] = "DefaultDist";
inline constexpr char kDefaultF[] = "DefaultF";
inline constexpr char kDefaultBlur[] = "DefaultBlur";
inline constexpr char kIsEnableDofFarCancel[] = "IsEnableDofFarCancel";
}  // namespace PrequelDofMgrParamKeys

pp::VisitResult PrequelDofMgrParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = PrequelDofMgrParam;
    namespace keys = PrequelDofMgrParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDefaultDist>{keys::kDefaultDist},
        pp::ValueField<&Self::getDefaultF>{keys::kDefaultF},
        pp::ValueField<&Self::getDefaultBlur>{keys::kDefaultBlur},
        pp::ValueField<&Self::getIsEnableDofFarCancel>{keys::kIsEnableDofFarCancel});
}

namespace [[gnu::visibility("hidden")]] ResEnvPalette_VolumeFogKeys {
inline constexpr char kEnableProjectionShadow[] = "EnableProjectionShadow";
inline constexpr char kEHFFalloff[] = "EHFFalloff";
inline constexpr char kEHFYOffset[] = "EHFYOffset";
inline constexpr char kUseHeightMap[] = "UseHeightMap";
inline constexpr char kCutoffAtHeightMapMin[] = "CutoffAtHeightMapMin";
inline constexpr char kNoiseStrength[] = "NoiseStrength";
inline constexpr char kNearDensity[] = "NearDensity";
inline constexpr char kNearFadeStart[] = "NearFadeStart";
inline constexpr char kNearFadeEnd[] = "NearFadeEnd";
inline constexpr char kFarDensity[] = "FarDensity";
inline constexpr char kFarFadeStart[] = "FarFadeStart";
inline constexpr char kFarFadeEnd[] = "FarFadeEnd";
inline constexpr char kMieDensity[] = "MieDensity";
inline constexpr char kMieAnisotropy[] = "MieAnisotropy";
inline constexpr char kMieColor[] = "MieColor";
inline constexpr char kRayleighDensity[] = "RayleighDensity";
inline constexpr char kAbsorptionDensity[] = "AbsorptionDensity";
inline constexpr char kAbsorptionColor[] = "AbsorptionColor";
inline constexpr char kEmissionDensity[] = "EmissionDensity";
inline constexpr char kEmissionColor[] = "EmissionColor";
}  // namespace ResEnvPalette_VolumeFogKeys

pp::VisitResult ResEnvPalette_VolumeFog::visitValues(pp::ValueVisitor& visitor) {
    using Self = ResEnvPalette_VolumeFog;
    namespace keys = ResEnvPalette_VolumeFogKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getEnableProjectionShadow>{keys::kEnableProjectionShadow},
        pp::ValueField<&Self::getEHFFalloff>{keys::kEHFFalloff},
        pp::ValueField<&Self::getEHFYOffset>{keys::kEHFYOffset},
        pp::ValueField<&Self::getUseHeightMap>{keys::kUseHeightMap},
        pp::ValueField<&Self::getCutoffAtHeightMapMin>{keys::kCutoffAtHeightMapMin},
        pp::ValueField<&Self::getNoiseStrength>{keys::kNoiseStrength},
        pp::ValueField<&Self::getNearDensity>{keys::kNearDensity},
        pp::ValueField<&Self::getNearFadeStart>{keys::kNearFadeStart},
        pp::ValueField<&Self::getNearFadeEnd>{keys::kNearFadeEnd},
        pp::ValueField<&Self::getFarDensity>{keys::kFarDensity},
        pp::ValueField<&Self::getFarFadeStart>{keys::kFarFadeStart},
        pp::ValueField<&Self::getFarFadeEnd>{keys::kFarFadeEnd},
        pp::ValueField<&Self::getMieDensity>{keys::kMieDensity},
        pp::ValueField<&Self::getMieAnisotropy>{keys::kMieAnisotropy},
        pp::ValueField<&Self::getMieColor>{keys::kMieColor},
        pp::ValueField<&Self::getRayleighDensity>{keys::kRayleighDensity},
        pp::ValueField<&Self::getAbsorptionDensity>{keys::kAbsorptionDensity},
        pp::ValueField<&Self::getAbsorptionColor>{keys::kAbsorptionColor},
        pp::ValueField<&Self::getEmissionDensity>{keys::kEmissionDensity},
        pp::ValueField<&Self::getEmissionColor>{keys::kEmissionColor});
}

namespace [[gnu::visibility("hidden")]] ThunderPatternKeys {
inline constexpr char kInstanceName[] = "InstanceName";
inline constexpr char kStrikeInterval[] = "StrikeInterval";
inline constexpr char kThunderXLinkKey[] = "ThunderXLinkKey";
inline constexpr char kThunderColor[] = "ThunderColor";
}  // namespace ThunderPatternKeys

pp::VisitResult ThunderPattern::visitValues(pp::ValueVisitor& visitor) {
    using Self = ThunderPattern;
    namespace keys = ThunderPatternKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getInstanceName>{keys::kInstanceName},
        pp::ValueField<&Self::getStrikeInterval>{keys::kStrikeInterval},
        pp::ValueField<&Self::getThunderXLinkKey>{keys::kThunderXLinkKey},
        pp::ValueField<&Self::getThunderColor>{keys::kThunderColor});
}

}  // namespace game::wm
