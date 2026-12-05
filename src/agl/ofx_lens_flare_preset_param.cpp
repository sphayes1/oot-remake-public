#include "agl/OfxLensFlarePresetParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::OfxLensFlarePresetParam> { using Type = agl::OfxPresetBaseParam; };
extern template class ParamClassInfo<agl::OfxPresetBaseParam>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) OfxLensFlarePresetParamKeys {
inline constexpr char SizeBaseScale[] = "SizeBaseScale";
inline constexpr char CoreOcclusionType[] = "CoreOcclusionType";
inline constexpr char ScrEdgeType[] = "ScrEdgeType";
inline constexpr char ScrEdgePow[] = "ScrEdgePow";
inline constexpr char ScrEdgeFlash[] = "ScrEdgeFlash";
}  // namespace OfxLensFlarePresetParamKeys

namespace __attribute__((visibility("hidden"))) OfxLensFlarePresetParamDefaults {
extern const float SizeBaseScale;
extern const int CoreOcclusionType;
extern const int ScrEdgeType;
extern const float ScrEdgePow;
extern const float ScrEdgeFlash;
}  // namespace OfxLensFlarePresetParamDefaults

pp::VisitResult OfxLensFlarePresetParam::registerFields(pp::ParamVisitor& visitor) {
    if (OfxPresetBaseParam::registerFields(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = OfxLensFlarePresetParam;
    using pp::visitRegisteredField;
    namespace keys = OfxLensFlarePresetParamKeys;
    namespace defaults = OfxLensFlarePresetParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::SizeBaseScale, mSizeBaseScale, &Self::mSizeBaseScaleOverride,
            0, defaults::SizeBaseScale)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CoreOcclusionType, mCoreOcclusionType, &Self::mCoreOcclusionTypeOverride,
            1, defaults::CoreOcclusionType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ScrEdgeType, mScrEdgeType, &Self::mScrEdgeTypeOverride,
            2, defaults::ScrEdgeType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ScrEdgePow, mScrEdgePow, &Self::mScrEdgePowOverride,
            3, defaults::ScrEdgePow)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ScrEdgeFlash, mScrEdgeFlash, &Self::mScrEdgeFlashOverride,
            4, defaults::ScrEdgeFlash)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
