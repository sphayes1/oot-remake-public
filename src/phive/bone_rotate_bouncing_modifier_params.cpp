#include "phive/BoneRotateBouncingModifierParams.h"

namespace pp {
template <> struct ParamParent<phive::BoneRotateBouncingModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneRotateBouncingModifierParamsBaseRotAxisValue>;
extern template class TypedParam<phive::BoneRotateBouncingModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BoneRotateBouncingModifierParamsBoneLengthCalcModeValue>;
extern template class TypedParam<phive::BoneRotateBouncingModifierParamsRollAxisValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char BaseRotAxisSpace[] = "BaseRotAxisSpace";
inline constexpr char BaseRotAxis[] = "BaseRotAxis";
inline constexpr char UseInputRotAsBase[] = "UseInputRotAsBase";
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char AngleMaxPlus[] = "AngleMaxPlus";
inline constexpr char AngleMaxMinus[] = "AngleMaxMinus";
inline constexpr char Stiffness[] = "Stiffness";
inline constexpr char Damping[] = "Damping";
inline constexpr char AngleDiffMax[] = "AngleDiffMax";
inline constexpr char AngleToTargetMax[] = "AngleToTargetMax";
inline constexpr char SpeedMax[] = "SpeedMax";
inline constexpr char RotThreshold[] = "RotThreshold";
inline constexpr char UseTrans[] = "UseTrans";
inline constexpr char UseActorTrans[] = "UseActorTrans";
inline constexpr char TransRate[] = "TransRate";
inline constexpr char TransThreshold[] = "TransThreshold";
inline constexpr char UpAxis[] = "UpAxis";
inline constexpr char FlipUpAxisIfRightBone[] = "FlipUpAxisIfRightBone";
inline constexpr char BoneLengthCalcMode[] = "BoneLengthCalcMode";
inline constexpr char FixedBoneLength[] = "FixedBoneLength";
inline constexpr char EnableInWaterDamping[] = "EnableInWaterDamping";
inline constexpr char WaterDamping[] = "WaterDamping";
inline constexpr char InWaterRadius[] = "InWaterRadius";
}  // namespace BoneRotateBouncingModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsDefaults {
extern const BoneRotateBouncingModifierParamsBaseSpaceValue BaseSpace;
extern const bool UseLocalAxisAsBase;
extern const BoneRotateBouncingModifierParamsBaseSpaceValue BaseRotAxisSpace;
extern const BoneRotateBouncingModifierParamsBaseRotAxisValue BaseRotAxis;
extern const bool UseInputRotAsBase;
extern const BoneRotateBouncingModifierParamsRollAxisValue RollAxis;
extern const float AngleMaxPlus;
extern const float AngleMaxMinus;
extern const float Stiffness;
extern const float Damping;
extern const float AngleDiffMax;
extern const float AngleToTargetMax;
extern const float SpeedMax;
extern const float RotThreshold;
extern const bool UseTrans;
extern const bool UseActorTrans;
extern const float TransRate;
extern const float TransThreshold;
extern const BoneRotateBouncingModifierParamsRollAxisValue UpAxis;
extern const bool FlipUpAxisIfRightBone;
extern const BoneRotateBouncingModifierParamsBoneLengthCalcModeValue BoneLengthCalcMode;
extern const float FixedBoneLength;
extern const bool EnableInWaterDamping;
extern const float WaterDamping;
extern const float InWaterRadius;
}  // namespace BoneRotateBouncingModifierParamsDefaults

pp::VisitResult BoneRotateBouncingModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BoneRotateBouncingModifierParams;
    namespace keys = BoneRotateBouncingModifierParamsKeys;
    namespace defaults = BoneRotateBouncingModifierParamsDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
                            0, defaults::BaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseLocalAxisAsBase, mUseLocalAxisAsBase, &Self::mUseLocalAxisAsBaseOverride,
                            1, defaults::UseLocalAxisAsBase)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseRotAxisSpace, mBaseRotAxisSpace, &Self::mBaseRotAxisSpaceOverride,
                            2, defaults::BaseRotAxisSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseRotAxis, mBaseRotAxis, &Self::mBaseRotAxisOverride,
                            3, defaults::BaseRotAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseInputRotAsBase, mUseInputRotAsBase, &Self::mUseInputRotAsBaseOverride,
                            4, defaults::UseInputRotAsBase)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::RollAxis, mRollAxis, &Self::mRollAxisOverride,
                            5, defaults::RollAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AngleMaxPlus, mAngleMaxPlus, &Self::mAngleMaxPlusOverride,
                            6, defaults::AngleMaxPlus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AngleMaxMinus, mAngleMaxMinus, &Self::mAngleMaxMinusOverride,
                            7, defaults::AngleMaxMinus)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::Stiffness, mStiffness, &Self::mStiffnessOverride,
                            8, defaults::Stiffness)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::Damping, mDamping, &Self::mDampingOverride,
                            9, defaults::Damping)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AngleDiffMax, mAngleDiffMax, &Self::mAngleDiffMaxOverride,
                            10, defaults::AngleDiffMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AngleToTargetMax, mAngleToTargetMax, &Self::mAngleToTargetMaxOverride,
                            11, defaults::AngleToTargetMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::SpeedMax, mSpeedMax, &Self::mSpeedMaxOverride,
                            12, defaults::SpeedMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::RotThreshold, mRotThreshold, &Self::mRotThresholdOverride,
                            13, defaults::RotThreshold)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseTrans, mUseTrans, &Self::mUseTransOverride,
                            14, defaults::UseTrans)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseActorTrans, mUseActorTrans, &Self::mUseActorTransOverride,
                            15, defaults::UseActorTrans)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::TransRate, mTransRate, &Self::mTransRateOverride,
                            16, defaults::TransRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::TransThreshold, mTransThreshold, &Self::mTransThresholdOverride,
                            17, defaults::TransThreshold)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UpAxis, mUpAxis, &Self::mUpAxisOverride,
                            18, defaults::UpAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::FlipUpAxisIfRightBone, mFlipUpAxisIfRightBone, &Self::mFlipUpAxisIfRightBoneOverride,
                            19, defaults::FlipUpAxisIfRightBone)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BoneLengthCalcMode, mBoneLengthCalcMode, &Self::mBoneLengthCalcModeOverride,
                            20, defaults::BoneLengthCalcMode)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::FixedBoneLength, mFixedBoneLength, &Self::mFixedBoneLengthOverride,
                            21, defaults::FixedBoneLength)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::EnableInWaterDamping, mEnableInWaterDamping, &Self::mEnableInWaterDampingOverride,
                            22, defaults::EnableInWaterDamping)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::WaterDamping, mWaterDamping, &Self::mWaterDampingOverride,
                            23, defaults::WaterDamping)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::InWaterRadius, mInWaterRadius, &Self::mInWaterRadiusOverride,
                            24, defaults::InWaterRadius)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
