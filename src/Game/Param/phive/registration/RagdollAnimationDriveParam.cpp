#include "game/param/phive/RagdollAnimationDriveParam.h"
#include "pp/ppInlineCurveRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::RagdollAnimationDriveParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RagdollAnimationDriveParamDefaultDriveTypeValue>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollAnimationDriveParamKeys {
inline constexpr char DefaultAnimationRatio[] = "DefaultAnimationRatio";
inline constexpr char DefaultDriveType[] = "DefaultDriveType";
inline constexpr char MotorStiffnessScale[] = "MotorStiffnessScale";
inline constexpr char MotorDampingScale[] = "MotorDampingScale";
inline constexpr char MotorAnimLerpStartRatio[] = "MotorAnimLerpStartRatio";
inline constexpr char EnableMotorForceLimit[] = "EnableMotorForceLimit";
inline constexpr char MotorForceLimit[] = "MotorForceLimit";
inline constexpr char EnableAccelAffectAnimRate[] = "EnableAccelAffectAnimRate";
inline constexpr char AnimRateAffectedAccelMin[] = "AnimRateAffectedAccelMin";
inline constexpr char AnimRateAffectedAccelMax[] = "AnimRateAffectedAccelMax";
inline constexpr char EnableStartAnimRateTranslation[] = "EnableStartAnimRateTranslation";
inline constexpr char StartAnimRateTransFrames[] = "StartAnimRateTransFrames";
inline constexpr char StartAnimRateTransCurve[] = "StartAnimRateTransCurve";
inline constexpr char FixedMotorDrive[] = "FixedMotorDrive";
}  // namespace RagdollAnimationDriveParamKeys

namespace __attribute__((visibility("hidden"))) RagdollAnimationDriveParamDefaults {
extern const float DefaultAnimationRatio;  // retail default: 0.0f (@ 0x83f8b834)
extern const RagdollAnimationDriveParamDefaultDriveTypeValue DefaultDriveType;
extern const float MotorStiffnessScale;  // retail default: 1.0f (@ 0x83f8b83c)
extern const float MotorDampingScale;  // retail default: 1.0f (@ 0x83f8b840)
extern const float MotorAnimLerpStartRatio;  // retail default: 0.8f (@ 0x83f8b844)
extern const bool EnableMotorForceLimit;  // retail default: false (@ 0x83f8b848)
extern const float MotorForceLimit;  // retail default: 1000.0f (@ 0x83f8b84c)
extern const bool EnableAccelAffectAnimRate;  // retail default: false (@ 0x83f8b850)
extern const float AnimRateAffectedAccelMin;  // retail default: 5000.0f (@ 0x83f8b854)
extern const float AnimRateAffectedAccelMax;  // retail default: 15000.0f (@ 0x83f8b858)
extern const bool EnableStartAnimRateTranslation;  // retail default: false (@ 0x83f8b85c)
extern const int StartAnimRateTransFrames;  // retail default: 10 (@ 0x83f8b860)
extern const float StartAnimRateTransCurvePoints[2];
alignas(pp::Curve) extern unsigned char StartAnimRateTransCurveStorage[sizeof(pp::Curve)];
extern long long StartAnimRateTransCurveGuard;

extern const bool FixedMotorDrive;  // retail default: true (@ 0x83f8b864)
}  // namespace RagdollAnimationDriveParamDefaults

pp::VisitResult RagdollAnimationDriveParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (pp::visitValueRegistration<RagdollAnimationDriveParam, true>(visitor,
            this, RagdollAnimationDriveParamKeys::DefaultAnimationRatio,
            mDefaultAnimationRatio, &RagdollAnimationDriveParam::mDefaultAnimationRatioOverride, 0, RagdollAnimationDriveParamDefaults::DefaultAnimationRatio))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::DefaultDriveType, mDefaultDriveType,
            &RagdollAnimationDriveParam::mDefaultDriveTypeOverride, 2, RagdollAnimationDriveParamDefaults::DefaultDriveType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::MotorStiffnessScale, mMotorStiffnessScale,
            &RagdollAnimationDriveParam::mMotorStiffnessScaleOverride, 4, RagdollAnimationDriveParamDefaults::MotorStiffnessScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::MotorDampingScale, mMotorDampingScale,
            &RagdollAnimationDriveParam::mMotorDampingScaleOverride, 5, RagdollAnimationDriveParamDefaults::MotorDampingScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::MotorAnimLerpStartRatio, mMotorAnimLerpStartRatio,
            &RagdollAnimationDriveParam::mMotorAnimLerpStartRatioOverride, 6, RagdollAnimationDriveParamDefaults::MotorAnimLerpStartRatio))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::EnableMotorForceLimit, mEnableMotorForceLimit,
            &RagdollAnimationDriveParam::mEnableMotorForceLimitOverride, 7, RagdollAnimationDriveParamDefaults::EnableMotorForceLimit))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::MotorForceLimit, mMotorForceLimit,
            &RagdollAnimationDriveParam::mMotorForceLimitOverride, 8, RagdollAnimationDriveParamDefaults::MotorForceLimit))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::EnableAccelAffectAnimRate, mEnableAccelAffectAnimRate,
            &RagdollAnimationDriveParam::mEnableAccelAffectAnimRateOverride, 10, RagdollAnimationDriveParamDefaults::EnableAccelAffectAnimRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::AnimRateAffectedAccelMin, mAnimRateAffectedAccelMin,
            &RagdollAnimationDriveParam::mAnimRateAffectedAccelMinOverride, 11, RagdollAnimationDriveParamDefaults::AnimRateAffectedAccelMin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::AnimRateAffectedAccelMax, mAnimRateAffectedAccelMax,
            &RagdollAnimationDriveParam::mAnimRateAffectedAccelMaxOverride, 12, RagdollAnimationDriveParamDefaults::AnimRateAffectedAccelMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::EnableStartAnimRateTranslation, mEnableStartAnimRateTranslation,
            &RagdollAnimationDriveParam::mEnableStartAnimRateTranslationOverride, 13, RagdollAnimationDriveParamDefaults::EnableStartAnimRateTranslation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::StartAnimRateTransFrames, mStartAnimRateTransFrames,
            &RagdollAnimationDriveParam::mStartAnimRateTransFramesOverride, 14, RagdollAnimationDriveParamDefaults::StartAnimRateTransFrames))))
        return pp::VisitResult::Stop;
    const auto& defaultStartAnimRateTransCurve = pp::defaultCurve(
            RagdollAnimationDriveParamDefaults::StartAnimRateTransCurveGuard, RagdollAnimationDriveParamDefaults::StartAnimRateTransCurveStorage,
            0, 1.0f, 2, RagdollAnimationDriveParamDefaults::StartAnimRateTransCurvePoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::StartAnimRateTransCurve, mStartAnimRateTransCurve,
            &RagdollAnimationDriveParam::mStartAnimRateTransCurveOverride, 15, defaultStartAnimRateTransCurve))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<RagdollAnimationDriveParam>(visitor, this,
            RagdollAnimationDriveParamKeys::FixedMotorDrive, mFixedMotorDrive,
            &RagdollAnimationDriveParam::mFixedMotorDriveOverride, 16, RagdollAnimationDriveParamDefaults::FixedMotorDrive))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
