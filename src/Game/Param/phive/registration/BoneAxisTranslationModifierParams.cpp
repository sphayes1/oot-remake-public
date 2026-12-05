#include "game/param/phive/BoneAxisTranslationModifierParams.h"
#include "pp/ppInlineCurveRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class BoneModifierBase; }

namespace pp {
template <> struct ParamParent<phive::BoneAxisTranslationModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneAxisTranslationModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BoneAxisTranslationModifierParamsRandomTimingValue>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneAxisTranslationModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisTranslation[] = "UseLocalAxisTranslation";
inline constexpr char UseAccumulatedTranslation[] = "UseAccumulatedTranslation";
inline constexpr char TranslateSpeed[] = "TranslateSpeed";
inline constexpr char TranslateDistance[] = "TranslateDistance";
inline constexpr char ControlSpeedByCurve[] = "ControlSpeedByCurve";
inline constexpr char SpeedCurve[] = "SpeedCurve";
inline constexpr char RandomTiming[] = "RandomTiming";
inline constexpr char RandomSign[] = "RandomSign";
inline constexpr char CurveTimeFactor[] = "CurveTimeFactor";
inline constexpr char CurveTimeFactorRandom[] = "CurveTimeFactorRandom";
inline constexpr char TranslationAxis[] = "TranslationAxis";
}  // namespace BoneAxisTranslationModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneAxisTranslationModifierParamsDefaults {
extern const BoneAxisTranslationModifierParamsBaseSpaceValue BaseSpace;
extern const bool UseLocalAxisTranslation;  // retail default: false (@ 0x83f89cd8)
extern const bool UseAccumulatedTranslation;  // retail default: true (@ 0x83f89cd9)
extern const float TranslateSpeed;  // retail default: 0.0f (@ 0x83f89cdc)
extern const float TranslateDistance;  // retail default: 0.0f (@ 0x83f89ce0)
extern const bool ControlSpeedByCurve;  // retail default: false (@ 0x83f89ce4)
extern const float SpeedCurvePoints[6];
alignas(pp::Curve) extern unsigned char SpeedCurveStorage[sizeof(pp::Curve)];
extern long long SpeedCurveGuard;

extern const BoneAxisTranslationModifierParamsRandomTimingValue RandomTiming;
extern const bool RandomSign;  // retail default: false (@ 0x83f89cec)
extern const float CurveTimeFactor;  // retail default: 1.0f (@ 0x83f89cf0)
extern const float CurveTimeFactorRandom;  // retail default: 0.0f (@ 0x83f89cf4)
extern const sead::Vector3f TranslationAxis;
}  // namespace BoneAxisTranslationModifierParamsDefaults

pp::VisitResult BoneAxisTranslationModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (pp::visitValueRegistration<BoneAxisTranslationModifierParams, true>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::BaseSpace, mBaseSpace,
            &BoneAxisTranslationModifierParams::mBaseSpaceOverride, 0, BoneAxisTranslationModifierParamsDefaults::BaseSpace))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::UseLocalAxisTranslation, mUseLocalAxisTranslation,
            &BoneAxisTranslationModifierParams::mUseLocalAxisTranslationOverride, 1, BoneAxisTranslationModifierParamsDefaults::UseLocalAxisTranslation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::UseAccumulatedTranslation, mUseAccumulatedTranslation,
            &BoneAxisTranslationModifierParams::mUseAccumulatedTranslationOverride, 2, BoneAxisTranslationModifierParamsDefaults::UseAccumulatedTranslation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::TranslateSpeed, mTranslateSpeed,
            &BoneAxisTranslationModifierParams::mTranslateSpeedOverride, 3, BoneAxisTranslationModifierParamsDefaults::TranslateSpeed))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::TranslateDistance, mTranslateDistance,
            &BoneAxisTranslationModifierParams::mTranslateDistanceOverride, 4, BoneAxisTranslationModifierParamsDefaults::TranslateDistance))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::ControlSpeedByCurve, mControlSpeedByCurve,
            &BoneAxisTranslationModifierParams::mControlSpeedByCurveOverride, 5, BoneAxisTranslationModifierParamsDefaults::ControlSpeedByCurve))))
        return pp::VisitResult::Stop;
    const auto& defaultSpeedCurve = pp::defaultCurve(
            BoneAxisTranslationModifierParamsDefaults::SpeedCurveGuard, BoneAxisTranslationModifierParamsDefaults::SpeedCurveStorage,
            10, 1.0f, 6, BoneAxisTranslationModifierParamsDefaults::SpeedCurvePoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::SpeedCurve, mSpeedCurve,
            &BoneAxisTranslationModifierParams::mSpeedCurveOverride, 6, defaultSpeedCurve))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::RandomTiming, mRandomTiming,
            &BoneAxisTranslationModifierParams::mRandomTimingOverride, 7, BoneAxisTranslationModifierParamsDefaults::RandomTiming))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::RandomSign, mRandomSign,
            &BoneAxisTranslationModifierParams::mRandomSignOverride, 8, BoneAxisTranslationModifierParamsDefaults::RandomSign))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::CurveTimeFactor, mCurveTimeFactor,
            &BoneAxisTranslationModifierParams::mCurveTimeFactorOverride, 9, BoneAxisTranslationModifierParamsDefaults::CurveTimeFactor))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::CurveTimeFactorRandom, mCurveTimeFactorRandom,
            &BoneAxisTranslationModifierParams::mCurveTimeFactorRandomOverride, 10, BoneAxisTranslationModifierParamsDefaults::CurveTimeFactorRandom))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisTranslationModifierParams>(visitor, this,
            BoneAxisTranslationModifierParamsKeys::TranslationAxis, mTranslationAxis,
            &BoneAxisTranslationModifierParams::mTranslationAxisOverride, 11, BoneAxisTranslationModifierParamsDefaults::TranslationAxis))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
