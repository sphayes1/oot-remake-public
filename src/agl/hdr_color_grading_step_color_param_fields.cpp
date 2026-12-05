#include "agl/HdrColorGradingStepColorParamFields.h"

namespace agl { class HdrColorGradingStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::HdrColorGradingStepColorParam> { using Type = agl::HdrColorGradingStepBaseParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<agl::HdrColorGradingStepBaseParam>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepColorParamKeys {
inline constexpr char GlobalSaturation[] = "GlobalSaturation";
inline constexpr char GlobalVibrance[] = "GlobalVibrance";
inline constexpr char ShadowsSaturation[] = "ShadowsSaturation";
inline constexpr char ShadowsVibrance[] = "ShadowsVibrance";
inline constexpr char MidtonesSaturation[] = "MidtonesSaturation";
inline constexpr char MidtonesVibrance[] = "MidtonesVibrance";
inline constexpr char HighlightsSaturation[] = "HighlightsSaturation";
inline constexpr char HighlightsVibrance[] = "HighlightsVibrance";
inline constexpr char ShadowsMax[] = "ShadowsMax";
inline constexpr char HighlightsMin[] = "HighlightsMin";
}  // namespace HdrColorGradingStepColorParamKeys

namespace __attribute__((visibility("hidden"))) HdrColorGradingStepColorParamDefaults {
extern const pp::Color4f GlobalSaturation;
extern const pp::Color4f GlobalVibrance;
extern const pp::Color4f ShadowsSaturation;
extern const pp::Color4f ShadowsVibrance;
extern const pp::Color4f MidtonesSaturation;
extern const pp::Color4f MidtonesVibrance;
extern const pp::Color4f HighlightsSaturation;
extern const pp::Color4f HighlightsVibrance;
extern const float ShadowsMax;
extern const float HighlightsMin;
}  // namespace HdrColorGradingStepColorParamDefaults

pp::VisitResult HdrColorGradingStepColorParamFields::registerFields(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = HdrColorGradingStepColorParamFields;
    namespace keys = HdrColorGradingStepColorParamKeys;
    namespace defaults = HdrColorGradingStepColorParamDefaults;

    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::GlobalSaturation, mGlobalSaturation, &Self::mGlobalSaturationOverride,
            0, defaults::GlobalSaturation))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::GlobalVibrance, mGlobalVibrance, &Self::mGlobalVibranceOverride,
            1, defaults::GlobalVibrance))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::ShadowsSaturation, mShadowsSaturation, &Self::mShadowsSaturationOverride,
            2, defaults::ShadowsSaturation))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::ShadowsVibrance, mShadowsVibrance, &Self::mShadowsVibranceOverride,
            3, defaults::ShadowsVibrance))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::MidtonesSaturation, mMidtonesSaturation, &Self::mMidtonesSaturationOverride,
            4, defaults::MidtonesSaturation))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::MidtonesVibrance, mMidtonesVibrance, &Self::mMidtonesVibranceOverride,
            5, defaults::MidtonesVibrance))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::HighlightsSaturation, mHighlightsSaturation, &Self::mHighlightsSaturationOverride,
            6, defaults::HighlightsSaturation))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::HighlightsVibrance, mHighlightsVibrance, &Self::mHighlightsVibranceOverride,
            7, defaults::HighlightsVibrance))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::ShadowsMax, mShadowsMax, &Self::mShadowsMaxOverride,
            8, defaults::ShadowsMax))
        return pp::VisitResult::Stop;
    if (visitor.field<HdrColorGradingStepColorParam>(
            this, keys::HighlightsMin, mHighlightsMin, &Self::mHighlightsMinOverride,
            9, defaults::HighlightsMin))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
