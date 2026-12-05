#include "phive/BonePositionLimitModifierParams.h"

namespace pp {
template <> struct ParamParent<phive::BonePositionLimitModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BonePositionLimitModifierParamsBaseSpaceValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BonePositionLimitModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char AcceptLerpRate[] = "AcceptLerpRate";
inline constexpr char UseInputTransAsBase[] = "UseInputTransAsBase";
inline constexpr char LocalPos[] = "LocalPos";
inline constexpr char ModelPos[] = "ModelPos";
inline constexpr char WorldPos[] = "WorldPos";
inline constexpr char EnableX[] = "EnableX";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char EnableY[] = "EnableY";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char EnableZ[] = "EnableZ";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BonePositionLimitModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BonePositionLimitModifierParamsDefaults {
extern const BonePositionLimitModifierParamsBaseSpaceValue BaseSpace;
extern const bool UseLocalAxisAsBase;
extern const BonePositionLimitModifierParamsBaseSpaceValue LimitAxisBaseSpace;
extern const float AcceptLerpRate;
extern const bool UseInputTransAsBase;
extern const sead::Vector3f LocalPos;
extern const sead::Vector3f ModelPos;
extern const sead::Vector3f WorldPos;
extern const bool EnableX;
extern const float LimitXPlus;
extern const float LimitXMinus;
extern const bool EnableY;
extern const float LimitYPlus;
extern const float LimitYMinus;
extern const bool EnableZ;
extern const float LimitZPlus;
extern const float LimitZMinus;
}  // namespace BonePositionLimitModifierParamsDefaults

pp::VisitResult BonePositionLimitModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BonePositionLimitModifierParams;
    namespace keys = BonePositionLimitModifierParamsKeys;
    namespace defaults = BonePositionLimitModifierParamsDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
                            0, defaults::BaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseLocalAxisAsBase, mUseLocalAxisAsBase, &Self::mUseLocalAxisAsBaseOverride,
                            1, defaults::UseLocalAxisAsBase)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitAxisBaseSpace, mLimitAxisBaseSpace, &Self::mLimitAxisBaseSpaceOverride,
                            2, defaults::LimitAxisBaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AcceptLerpRate, mAcceptLerpRate, &Self::mAcceptLerpRateOverride,
                            3, defaults::AcceptLerpRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseInputTransAsBase, mUseInputTransAsBase, &Self::mUseInputTransAsBaseOverride,
                            4, defaults::UseInputTransAsBase)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LocalPos, mLocalPos, &Self::mLocalPosOverride,
                            5, defaults::LocalPos)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::ModelPos, mModelPos, &Self::mModelPosOverride,
                            6, defaults::ModelPos)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::WorldPos, mWorldPos, &Self::mWorldPosOverride,
                            7, defaults::WorldPos)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::EnableX, mEnableX, &Self::mEnableXOverride,
                            8, defaults::EnableX)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitXPlus, mLimitXPlus, &Self::mLimitXPlusOverride,
                            9, defaults::LimitXPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitXMinus, mLimitXMinus, &Self::mLimitXMinusOverride,
                            10, defaults::LimitXMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::EnableY, mEnableY, &Self::mEnableYOverride,
                            11, defaults::EnableY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitYPlus, mLimitYPlus, &Self::mLimitYPlusOverride,
                            12, defaults::LimitYPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitYMinus, mLimitYMinus, &Self::mLimitYMinusOverride,
                            13, defaults::LimitYMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::EnableZ, mEnableZ, &Self::mEnableZOverride,
                            14, defaults::EnableZ)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitZPlus, mLimitZPlus, &Self::mLimitZPlusOverride,
                            15, defaults::LimitZPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::LimitZMinus, mLimitZMinus, &Self::mLimitZMinusOverride,
                            16, defaults::LimitZMinus)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
