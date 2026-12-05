#include "phive/BonePenetrationAvoidingModifierParams.h"

namespace pp {
template <> struct ParamParent<phive::BonePenetrationAvoidingModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BonePenetrationAvoidingModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BonePenetrationAvoidingModifierParamsLimitAxisValue>;
extern template class TypedParam<phive::BonePenetrationAvoidingModifierParamsRotationAxisValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BonePenetrationAvoidingModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char BaseLocalPos[] = "BaseLocalPos";
inline constexpr char RotationAxis[] = "RotationAxis";
inline constexpr char AutoSwitchAxis[] = "AutoSwitchAxis";
inline constexpr char LerpRateRot[] = "LerpRateRot";
inline constexpr char AllowDislocation[] = "AllowDislocation";
inline constexpr char MaxMoveDistance[] = "MaxMoveDistance";
inline constexpr char LerpRatePos[] = "LerpRatePos";
inline constexpr char LimitAxis[] = "LimitAxis";
inline constexpr char AllowLimitMax[] = "AllowLimitMax";
inline constexpr char LimitMax[] = "LimitMax";
inline constexpr char AllowLimitMin[] = "AllowLimitMin";
inline constexpr char LimitMin[] = "LimitMin";
}  // namespace BonePenetrationAvoidingModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BonePenetrationAvoidingModifierParamsDefaults {
extern const BonePenetrationAvoidingModifierParamsBaseSpaceValue BaseSpace;
extern const sead::Vector3f BaseLocalPos;
extern const BonePenetrationAvoidingModifierParamsRotationAxisValue RotationAxis;
extern const bool AutoSwitchAxis;
extern const float LerpRateRot;
extern const bool AllowDislocation;
extern const float MaxMoveDistance;
extern const float LerpRatePos;
extern const BonePenetrationAvoidingModifierParamsLimitAxisValue LimitAxis;
extern const bool AllowLimitMax;
extern const float LimitMax;
extern const bool AllowLimitMin;
extern const float LimitMin;
}  // namespace BonePenetrationAvoidingModifierParamsDefaults

pp::VisitResult BonePenetrationAvoidingModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BonePenetrationAvoidingModifierParams;
    namespace keys = BonePenetrationAvoidingModifierParamsKeys;
    namespace defaults = BonePenetrationAvoidingModifierParamsDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
                            0, defaults::BaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseLocalPos, mBaseLocalPos, &Self::mBaseLocalPosOverride,
                            1, defaults::BaseLocalPos)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::RotationAxis, mRotationAxis, &Self::mRotationAxisOverride,
                            2, defaults::RotationAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AutoSwitchAxis, mAutoSwitchAxis, &Self::mAutoSwitchAxisOverride,
                            3, defaults::AutoSwitchAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LerpRateRot, mLerpRateRot, &Self::mLerpRateRotOverride,
                            4, defaults::LerpRateRot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AllowDislocation, mAllowDislocation, &Self::mAllowDislocationOverride,
                            5, defaults::AllowDislocation)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::MaxMoveDistance, mMaxMoveDistance, &Self::mMaxMoveDistanceOverride,
                            6, defaults::MaxMoveDistance)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LerpRatePos, mLerpRatePos, &Self::mLerpRatePosOverride,
                            7, defaults::LerpRatePos)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitAxis, mLimitAxis, &Self::mLimitAxisOverride,
                            8, defaults::LimitAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AllowLimitMax, mAllowLimitMax, &Self::mAllowLimitMaxOverride,
                            9, defaults::AllowLimitMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitMax, mLimitMax, &Self::mLimitMaxOverride,
                            10, defaults::LimitMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AllowLimitMin, mAllowLimitMin, &Self::mAllowLimitMinOverride,
                            11, defaults::AllowLimitMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitMin, mLimitMin, &Self::mLimitMinOverride,
                            12, defaults::LimitMin)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
