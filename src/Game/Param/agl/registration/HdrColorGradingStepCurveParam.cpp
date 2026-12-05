#include "game/param/agl/HdrColorGradingStepCurveParam.h"
#include "pp/ppCurveField.h"

namespace agl { class HdrColorGradingStepBaseParam; }

namespace pp {
template <> struct ParamParent<agl::HdrColorGradingStepCurveParam> { using Type = agl::HdrColorGradingStepBaseParam; };
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<agl::HdrColorGradingStepBaseParam>;
}  // namespace pp

namespace agl {

namespace HdrColorGradingStepCurveParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char LumaVsSat[] = "LumaVsSat";
__attribute__((visibility("hidden"))) inline constexpr char SatVsSat[] = "SatVsSat";
}

namespace HdrColorGradingStepCurveParamDefaults {
extern __attribute__((visibility("hidden"))) const float LumaVsSatPoints[9];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getLumaVsSat() {
    static const pp::Curve curve{7ul, 1.0f, 9, LumaVsSatPoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float SatVsSatPoints[9];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getSatVsSat() {
    static const pp::Curve curve{7ul, 1.0f, 9, SatVsSatPoints};
    return curve;
}
}

pp::VisitResult HdrColorGradingStepCurveParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = HdrColorGradingStepCurveParamKeys;
    namespace defaults = HdrColorGradingStepCurveParamDefaults;
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    const auto& luma = defaults::getLumaVsSat();
    if (__builtin_expect_with_probability(pp::registerCurveTableField(visitor, this,
            keys::LumaVsSat, mLumaVsSat, &HdrColorGradingStepCurveParam::mLumaVsSatOverride,
            0, luma), true, 0.425))
        return pp::VisitResult::Stop;

    const auto& sat = defaults::getSatVsSat();
    return pp::registerCurveTableField(visitor, this, keys::SatVsSat, mSatVsSat,
            &HdrColorGradingStepCurveParam::mSatVsSatOverride, 1, sat)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace agl
