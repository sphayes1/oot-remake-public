#include "pp/ppParamVisitProfile.h"
#include "agl/VolumeMaskUnitParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::VolumeMaskUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) VolumeMaskUnitParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char AutoAdjustNear[] = "AutoAdjustNear";
inline constexpr char LayerReduceLevel[] = "LayerReduceLevel";
inline constexpr char LayerNumber[] = "LayerNumber";
inline constexpr char LayerDistNonlinear[] = "LayerDistNonlinear";
inline constexpr char ShadowmapAmpLow[] = "ShadowmapAmpLow";
inline constexpr char ShadowmapAmpHigh[] = "ShadowmapAmpHigh";
inline constexpr char ShadowmapPcfType[] = "ShadowmapPcfType";
inline constexpr char RangeNear[] = "RangeNear";
inline constexpr char RangeFar[] = "RangeFar";
inline constexpr char GaussianKernel[] = "GaussianKernel";
inline constexpr char RenderMaskColor[] = "RenderMaskColor";
}  // namespace VolumeMaskUnitParamKeys

namespace __attribute__((visibility("hidden"))) VolumeMaskUnitParamDefaults {
extern const bool Enable;
extern const bool AutoAdjustNear;
extern const int LayerReduceLevel;
extern const int LayerNumber;
extern const float LayerDistNonlinear;
extern const float ShadowmapAmpLow;
extern const float ShadowmapAmpHigh;
extern const int ShadowmapPcfType;
extern const float RangeNear;
extern const float RangeFar;
extern const int GaussianKernel;
extern const pp::Color4f RenderMaskColor;
}  // namespace VolumeMaskUnitParamDefaults

pp::VisitResult VolumeMaskUnitParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = VolumeMaskUnitParam;
    using pp::visitRegisteredField;
    namespace keys = VolumeMaskUnitParamKeys;
    namespace defaults = VolumeMaskUnitParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::Enable, mEnable, &Self::mEnableOverride,
            0, defaults::Enable))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::AutoAdjustNear, mAutoAdjustNear, &Self::mAutoAdjustNearOverride,
            1, defaults::AutoAdjustNear))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::LayerReduceLevel, mLayerReduceLevel, &Self::mLayerReduceLevelOverride,
            2, defaults::LayerReduceLevel))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::LayerNumber, mLayerNumber, &Self::mLayerNumberOverride,
            3, defaults::LayerNumber))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::LayerDistNonlinear, mLayerDistNonlinear, &Self::mLayerDistNonlinearOverride,
            4, defaults::LayerDistNonlinear))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::ShadowmapAmpLow, mShadowmapAmpLow, &Self::mShadowmapAmpLowOverride,
            5, defaults::ShadowmapAmpLow))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::ShadowmapAmpHigh, mShadowmapAmpHigh, &Self::mShadowmapAmpHighOverride,
            6, defaults::ShadowmapAmpHigh))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::ShadowmapPcfType, mShadowmapPcfType, &Self::mShadowmapPcfTypeOverride,
            7, defaults::ShadowmapPcfType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::RangeNear, mRangeNear, &Self::mRangeNearOverride,
            8, defaults::RangeNear))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::RangeFar, mRangeFar, &Self::mRangeFarOverride,
            9, defaults::RangeFar))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::GaussianKernel, mGaussianKernel, &Self::mGaussianKernelOverride,
            10, defaults::GaussianKernel))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<Self>(
            visitor, this, keys::RenderMaskColor, mRenderMaskColor, &Self::mRenderMaskColorOverride,
            11, defaults::RenderMaskColor))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult VolumeMaskUnitParam::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = VolumeMaskUnitParamKeys;

    if (visitor.field(keys::Enable, getEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoAdjustNear, getAutoAdjustNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LayerReduceLevel, getLayerReduceLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LayerNumber, getLayerNumber()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LayerDistNonlinear, getLayerDistNonlinear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShadowmapAmpLow, getShadowmapAmpLow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShadowmapAmpHigh, getShadowmapAmpHigh()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShadowmapPcfType, getShadowmapPcfType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RangeNear, getRangeNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RangeFar, getRangeFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::GaussianKernel, getGaussianKernel()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RenderMaskColor, getRenderMaskColor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
