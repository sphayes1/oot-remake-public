#include "phive/BoneWindReactionModifierParams.h"

namespace pp {
template <> struct ParamParent<phive::BoneWindReactionModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneWindReactionModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BoneWindReactionModifierParamsBoneLengthCalcModeValue>;
extern template class TypedParam<phive::BoneWindReactionModifierParamsUpAxisValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneWindReactionModifierParamsKeys {
inline constexpr char EnableRot[] = "EnableRot";
inline constexpr char RotResponseFactor[] = "RotResponseFactor";
inline constexpr char UpAxis[] = "UpAxis";
inline constexpr char FlipUpAxisIfRightBone[] = "FlipUpAxisIfRightBone";
inline constexpr char BoneLengthCalcMode[] = "BoneLengthCalcMode";
inline constexpr char FixedBoneLength[] = "FixedBoneLength";
inline constexpr char MaxRot[] = "MaxRot";
inline constexpr char EnableTrans[] = "EnableTrans";
inline constexpr char TransResponseFactor[] = "TransResponseFactor";
inline constexpr char MaxTrans[] = "MaxTrans";
inline constexpr char UseCustomizeWind[] = "UseCustomizeWind";
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char CustomizeWind[] = "CustomizeWind";
inline constexpr char UseCustomizeWindWithWorldWind[] = "UseCustomizeWindWithWorldWind";
}  // namespace BoneWindReactionModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneWindReactionModifierParamsDefaults {
extern const bool EnableRot;
extern const float RotResponseFactor;
extern const BoneWindReactionModifierParamsUpAxisValue UpAxis;
extern const bool FlipUpAxisIfRightBone;
extern const BoneWindReactionModifierParamsBoneLengthCalcModeValue BoneLengthCalcMode;
extern const float FixedBoneLength;
extern const float MaxRot;
extern const bool EnableTrans;
extern const float TransResponseFactor;
extern const float MaxTrans;
extern const bool UseCustomizeWind;
extern const BoneWindReactionModifierParamsBaseSpaceValue BaseSpace;
extern const sead::Vector3f CustomizeWind;
extern const bool UseCustomizeWindWithWorldWind;
}  // namespace BoneWindReactionModifierParamsDefaults

pp::VisitResult BoneWindReactionModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BoneWindReactionModifierParams;
    namespace keys = BoneWindReactionModifierParamsKeys;
    namespace defaults = BoneWindReactionModifierParamsDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::EnableRot, mEnableRot, &Self::mEnableRotOverride,
                            1, defaults::EnableRot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::RotResponseFactor, mRotResponseFactor, &Self::mRotResponseFactorOverride,
                            2, defaults::RotResponseFactor)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UpAxis, mUpAxis, &Self::mUpAxisOverride,
                            3, defaults::UpAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::FlipUpAxisIfRightBone, mFlipUpAxisIfRightBone, &Self::mFlipUpAxisIfRightBoneOverride,
                            4, defaults::FlipUpAxisIfRightBone)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BoneLengthCalcMode, mBoneLengthCalcMode, &Self::mBoneLengthCalcModeOverride,
                            5, defaults::BoneLengthCalcMode)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::FixedBoneLength, mFixedBoneLength, &Self::mFixedBoneLengthOverride,
                            6, defaults::FixedBoneLength)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::MaxRot, mMaxRot, &Self::mMaxRotOverride,
                            7, defaults::MaxRot)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::EnableTrans, mEnableTrans, &Self::mEnableTransOverride,
                            8, defaults::EnableTrans)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::TransResponseFactor, mTransResponseFactor, &Self::mTransResponseFactorOverride,
                            9, defaults::TransResponseFactor)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::MaxTrans, mMaxTrans, &Self::mMaxTransOverride,
                            10, defaults::MaxTrans)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseCustomizeWind, mUseCustomizeWind, &Self::mUseCustomizeWindOverride,
                            11, defaults::UseCustomizeWind)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
                            12, defaults::BaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::CustomizeWind, mCustomizeWind, &Self::mCustomizeWindOverride,
                            13, defaults::CustomizeWind)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseCustomizeWindWithWorldWind, mUseCustomizeWindWithWorldWind, &Self::mUseCustomizeWindWithWorldWindOverride,
                            14, defaults::UseCustomizeWindWithWorldWind)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
