#include "game/param/phive/BoneAxisRotationModifierParams.h"
#include "pp/ppInlineCurveRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class BoneModifierBase; }

namespace pp {
template <> struct ParamParent<phive::BoneAxisRotationModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneAxisRotationModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BoneAxisRotationModifierParamsRandomTimingValue>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneAxisRotationModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisRotation[] = "UseLocalAxisRotation";
inline constexpr char UseAccumulatedRotation[] = "UseAccumulatedRotation";
inline constexpr char RotateSpeed[] = "RotateSpeed";
inline constexpr char RotateAngle[] = "RotateAngle";
inline constexpr char ControlSpeedByCurve[] = "ControlSpeedByCurve";
inline constexpr char SpeedCurve[] = "SpeedCurve";
inline constexpr char RandomTiming[] = "RandomTiming";
inline constexpr char RandomSign[] = "RandomSign";
inline constexpr char CurveTimeFactor[] = "CurveTimeFactor";
inline constexpr char CurveTimeFactorRandom[] = "CurveTimeFactorRandom";
inline constexpr char RotateAxis[] = "RotateAxis";
}  // namespace BoneAxisRotationModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneAxisRotationModifierParamsDefaults {
extern const BoneAxisRotationModifierParamsBaseSpaceValue BaseSpace;
extern const bool UseLocalAxisRotation;  // retail default: false (@ 0x83f89ca8)
extern const bool UseAccumulatedRotation;  // retail default: true (@ 0x83f89ca9)
extern const float RotateSpeed;  // retail default: 0.0f (@ 0x83f89cac)
extern const float RotateAngle;  // retail default: 0.0f (@ 0x83f89cb0)
extern const bool ControlSpeedByCurve;  // retail default: false (@ 0x83f89cb4)
extern const float SpeedCurvePoints[6];
alignas(pp::Curve) extern unsigned char SpeedCurveStorage[sizeof(pp::Curve)];
extern long long SpeedCurveGuard;

extern const BoneAxisRotationModifierParamsRandomTimingValue RandomTiming;
extern const bool RandomSign;  // retail default: false (@ 0x83f89cbc)
extern const float CurveTimeFactor;  // retail default: 1.0f (@ 0x83f89cc0)
extern const float CurveTimeFactorRandom;  // retail default: 0.0f (@ 0x83f89cc4)
extern const sead::Vector3f RotateAxis;
}  // namespace BoneAxisRotationModifierParamsDefaults

pp::VisitResult BoneAxisRotationModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (pp::visitValueRegistration<BoneAxisRotationModifierParams, true>(visitor, this,
            BoneAxisRotationModifierParamsKeys::BaseSpace, mBaseSpace,
            &BoneAxisRotationModifierParams::mBaseSpaceOverride, 0, BoneAxisRotationModifierParamsDefaults::BaseSpace))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::UseLocalAxisRotation, mUseLocalAxisRotation,
            &BoneAxisRotationModifierParams::mUseLocalAxisRotationOverride, 1, BoneAxisRotationModifierParamsDefaults::UseLocalAxisRotation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::UseAccumulatedRotation, mUseAccumulatedRotation,
            &BoneAxisRotationModifierParams::mUseAccumulatedRotationOverride, 2, BoneAxisRotationModifierParamsDefaults::UseAccumulatedRotation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::RotateSpeed, mRotateSpeed,
            &BoneAxisRotationModifierParams::mRotateSpeedOverride, 3, BoneAxisRotationModifierParamsDefaults::RotateSpeed))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::RotateAngle, mRotateAngle,
            &BoneAxisRotationModifierParams::mRotateAngleOverride, 4, BoneAxisRotationModifierParamsDefaults::RotateAngle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::ControlSpeedByCurve, mControlSpeedByCurve,
            &BoneAxisRotationModifierParams::mControlSpeedByCurveOverride, 5, BoneAxisRotationModifierParamsDefaults::ControlSpeedByCurve))))
        return pp::VisitResult::Stop;
    const auto& defaultSpeedCurve = pp::defaultCurve(
            BoneAxisRotationModifierParamsDefaults::SpeedCurveGuard, BoneAxisRotationModifierParamsDefaults::SpeedCurveStorage,
            10, 1.0f, 6, BoneAxisRotationModifierParamsDefaults::SpeedCurvePoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::SpeedCurve, mSpeedCurve,
            &BoneAxisRotationModifierParams::mSpeedCurveOverride, 6, defaultSpeedCurve))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::RandomTiming, mRandomTiming,
            &BoneAxisRotationModifierParams::mRandomTimingOverride, 7, BoneAxisRotationModifierParamsDefaults::RandomTiming))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::RandomSign, mRandomSign,
            &BoneAxisRotationModifierParams::mRandomSignOverride, 8, BoneAxisRotationModifierParamsDefaults::RandomSign))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::CurveTimeFactor, mCurveTimeFactor,
            &BoneAxisRotationModifierParams::mCurveTimeFactorOverride, 9, BoneAxisRotationModifierParamsDefaults::CurveTimeFactor))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::CurveTimeFactorRandom, mCurveTimeFactorRandom,
            &BoneAxisRotationModifierParams::mCurveTimeFactorRandomOverride, 10, BoneAxisRotationModifierParamsDefaults::CurveTimeFactorRandom))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BoneAxisRotationModifierParams>(visitor, this,
            BoneAxisRotationModifierParamsKeys::RotateAxis, mRotateAxis,
            &BoneAxisRotationModifierParams::mRotateAxisOverride, 11, BoneAxisRotationModifierParamsDefaults::RotateAxis))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
