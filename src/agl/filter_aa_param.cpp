#include "agl/FilterAAParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::FilterAAParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) FilterAAParamKeys {
inline constexpr char AntialiasType[] = "AntialiasType";
inline constexpr char Enable[] = "Enable";
inline constexpr char FxaaDetectEdgeQa[] = "FxaaDetectEdgeQa";
inline constexpr char FxaaFetchtQa[] = "FxaaFetchtQa";
inline constexpr char SubpixParam[] = "SubpixParam";
inline constexpr char MaxSpan[] = "MaxSpan";
inline constexpr char SpanMultiply[] = "SpanMultiply";
inline constexpr char SpanMinimum[] = "SpanMinimum";
inline constexpr char FxaaReprojection[] = "FxaaReprojection";
inline constexpr char FxaaReprojectionMoveLimit[] = "FxaaReprojectionMoveLimit";
inline constexpr char SmaaVariation[] = "SmaaVariation";
inline constexpr char SmaaDetectEdgeQa[] = "SmaaDetectEdgeQa";
inline constexpr char SmaaLineDetectQa[] = "SmaaLineDetectQa";
inline constexpr char SmaaLineDetectTh[] = "SmaaLineDetectTh";
inline constexpr char SmaaLineDetectLocalAdopt[] = "SmaaLineDetectLocalAdopt";
inline constexpr char SmaaWeightCalcQa[] = "SmaaWeightCalcQa";
inline constexpr char SmaaVelocityPenaltyScale[] = "SmaaVelocityPenaltyScale";
inline constexpr char DepthMaskFunc[] = "DepthMaskFunc";
inline constexpr char DepthMaskReference[] = "DepthMaskReference";
}  // namespace FilterAAParamKeys

namespace __attribute__((visibility("hidden"))) FilterAAParamDefaults {
extern const int AntialiasType;
extern const bool Enable;
extern const int FxaaDetectEdgeQa;
extern const int FxaaFetchtQa;
extern const float SubpixParam;
extern const float MaxSpan;
extern const float SpanMultiply;
extern const float SpanMinimum;
extern const bool FxaaReprojection;
extern const float FxaaReprojectionMoveLimit;
extern const int SmaaVariation;
extern const int SmaaDetectEdgeQa;
extern const int SmaaLineDetectQa;
extern const float SmaaLineDetectTh;
extern const float SmaaLineDetectLocalAdopt;
extern const int SmaaWeightCalcQa;
extern const float SmaaVelocityPenaltyScale;
extern const unsigned int DepthMaskFunc;
extern const float DepthMaskReference;
}  // namespace FilterAAParamDefaults

pp::VisitResult FilterAAParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = FilterAAParam;
    using pp::visitRegisteredField;
    namespace keys = FilterAAParamKeys;
    namespace defaults = FilterAAParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::AntialiasType, mAntialiasType, &Self::mAntialiasTypeOverride,
            0, defaults::AntialiasType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Enable, mEnable, &Self::mEnableOverride,
            1, defaults::Enable)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FxaaDetectEdgeQa, mFxaaDetectEdgeQa, &Self::mFxaaDetectEdgeQaOverride,
            2, defaults::FxaaDetectEdgeQa)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FxaaFetchtQa, mFxaaFetchtQa, &Self::mFxaaFetchtQaOverride,
            3, defaults::FxaaFetchtQa)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubpixParam, mSubpixParam, &Self::mSubpixParamOverride,
            4, defaults::SubpixParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MaxSpan, mMaxSpan, &Self::mMaxSpanOverride,
            5, defaults::MaxSpan)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SpanMultiply, mSpanMultiply, &Self::mSpanMultiplyOverride,
            6, defaults::SpanMultiply)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SpanMinimum, mSpanMinimum, &Self::mSpanMinimumOverride,
            7, defaults::SpanMinimum)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FxaaReprojection, mFxaaReprojection, &Self::mFxaaReprojectionOverride,
            8, defaults::FxaaReprojection)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FxaaReprojectionMoveLimit, mFxaaReprojectionMoveLimit, &Self::mFxaaReprojectionMoveLimitOverride,
            9, defaults::FxaaReprojectionMoveLimit)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SmaaVariation, mSmaaVariation, &Self::mSmaaVariationOverride,
            10, defaults::SmaaVariation)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SmaaDetectEdgeQa, mSmaaDetectEdgeQa, &Self::mSmaaDetectEdgeQaOverride,
            11, defaults::SmaaDetectEdgeQa)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SmaaLineDetectQa, mSmaaLineDetectQa, &Self::mSmaaLineDetectQaOverride,
            12, defaults::SmaaLineDetectQa)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SmaaLineDetectTh, mSmaaLineDetectTh, &Self::mSmaaLineDetectThOverride,
            13, defaults::SmaaLineDetectTh)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SmaaLineDetectLocalAdopt, mSmaaLineDetectLocalAdopt, &Self::mSmaaLineDetectLocalAdoptOverride,
            14, defaults::SmaaLineDetectLocalAdopt)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SmaaWeightCalcQa, mSmaaWeightCalcQa, &Self::mSmaaWeightCalcQaOverride,
            15, defaults::SmaaWeightCalcQa)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SmaaVelocityPenaltyScale, mSmaaVelocityPenaltyScale, &Self::mSmaaVelocityPenaltyScaleOverride,
            16, defaults::SmaaVelocityPenaltyScale)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DepthMaskFunc, mDepthMaskFunc, &Self::mDepthMaskFuncOverride,
            17, defaults::DepthMaskFunc)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DepthMaskReference, mDepthMaskReference, &Self::mDepthMaskReferenceOverride,
            18, defaults::DepthMaskReference)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
