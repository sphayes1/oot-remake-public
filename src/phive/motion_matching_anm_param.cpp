#include "phive/MotionMatchingAnmParam.h"

namespace pp {
template <> struct ParamParent<phive::MotionMatchingAnmParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingAnmParamKeys {
inline constexpr char IsForbidJumpInAnm[] = "IsForbidJumpInAnm";
inline constexpr char AnmName[] = "AnmName";
inline constexpr char IsUseMirroring[] = "IsUseMirroring";
inline constexpr char AllowTransToMirroring[] = "AllowTransToMirroring";
inline constexpr char IsEnablePlayRateAdjustment[] = "IsEnablePlayRateAdjustment";
inline constexpr char MinPlayRate[] = "MinPlayRate";
inline constexpr char MaxPlayRate[] = "MaxPlayRate";
inline constexpr char DisablePosPredictionBefore[] = "DisablePosPredictionBefore";
inline constexpr char DisableRotPredictionBefore[] = "DisableRotPredictionBefore";
inline constexpr char DisablePosPredictionAfter[] = "DisablePosPredictionAfter";
inline constexpr char DisableRotPredictionAfter[] = "DisableRotPredictionAfter";
inline constexpr char IsDisable[] = "IsDisable";
}  // namespace MotionMatchingAnmParamKeys

namespace __attribute__((visibility("hidden"))) MotionMatchingAnmParamDefaults {
extern const bool IsForbidJumpInAnm;
extern const sead::SafeString AnmName;
extern const bool IsUseMirroring;
extern const bool AllowTransToMirroring;
extern const bool IsEnablePlayRateAdjustment;
extern const float MinPlayRate;
extern const float MaxPlayRate;
extern const bool DisablePosPredictionBefore;
extern const bool DisableRotPredictionBefore;
extern const bool DisablePosPredictionAfter;
extern const bool DisableRotPredictionAfter;
extern const bool IsDisable;
}  // namespace MotionMatchingAnmParamDefaults

pp::VisitResult MotionMatchingAnmParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = MotionMatchingAnmParam;
    namespace keys = MotionMatchingAnmParamKeys;
    namespace defaults = MotionMatchingAnmParamDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::IsForbidJumpInAnm, mIsForbidJumpInAnm, &Self::mIsForbidJumpInAnmOverride,
                            1, defaults::IsForbidJumpInAnm)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AnmName, mAnmName, &Self::mAnmNameOverride,
                            2, defaults::AnmName)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::IsUseMirroring, mIsUseMirroring, &Self::mIsUseMirroringOverride,
                            3, defaults::IsUseMirroring)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AllowTransToMirroring, mAllowTransToMirroring, &Self::mAllowTransToMirroringOverride,
                            4, defaults::AllowTransToMirroring)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::IsEnablePlayRateAdjustment, mIsEnablePlayRateAdjustment, &Self::mIsEnablePlayRateAdjustmentOverride,
                            5, defaults::IsEnablePlayRateAdjustment)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::MinPlayRate, mMinPlayRate, &Self::mMinPlayRateOverride,
                            6, defaults::MinPlayRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::MaxPlayRate, mMaxPlayRate, &Self::mMaxPlayRateOverride,
                            7, defaults::MaxPlayRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::DisablePosPredictionBefore, mDisablePosPredictionBefore, &Self::mDisablePosPredictionBeforeOverride,
                            8, defaults::DisablePosPredictionBefore)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::DisableRotPredictionBefore, mDisableRotPredictionBefore, &Self::mDisableRotPredictionBeforeOverride,
                            9, defaults::DisableRotPredictionBefore)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::DisablePosPredictionAfter, mDisablePosPredictionAfter, &Self::mDisablePosPredictionAfterOverride,
                            10, defaults::DisablePosPredictionAfter)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::DisableRotPredictionAfter, mDisableRotPredictionAfter, &Self::mDisableRotPredictionAfterOverride,
                            11, defaults::DisableRotPredictionAfter)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::IsDisable, mIsDisable, &Self::mIsDisableOverride,
                            12, defaults::IsDisable)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
