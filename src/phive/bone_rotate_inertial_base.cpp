#include "phive/BoneRotateInertialBase.h"

namespace pp {
template <> struct ParamParent<phive::BoneRotateInertialBase> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneRotateInertialBaseBaseSpaceValue>;
extern template class TypedParam<phive::BoneRotateInertialBaseBoneLengthCalcModeValue>;
extern template class TypedParam<phive::BoneRotateInertialBaseUpAxisValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotateInertialBaseKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char Stiffness[] = "Stiffness";
inline constexpr char Damping[] = "Damping";
inline constexpr char AngleDiffMax[] = "AngleDiffMax";
inline constexpr char SpeedMax[] = "SpeedMax";
inline constexpr char AngleToTargetMax[] = "AngleToTargetMax";
inline constexpr char RotThreshold[] = "RotThreshold";
inline constexpr char UseTrans[] = "UseTrans";
inline constexpr char UseActorTrans[] = "UseActorTrans";
inline constexpr char TransRate[] = "TransRate";
inline constexpr char TransThreshold[] = "TransThreshold";
inline constexpr char UpAxis[] = "UpAxis";
inline constexpr char FlipUpAxisIfRightBone[] = "FlipUpAxisIfRightBone";
inline constexpr char BoneLengthCalcMode[] = "BoneLengthCalcMode";
inline constexpr char FixedBoneLength[] = "FixedBoneLength";
inline constexpr char BoneTransOffset[] = "BoneTransOffset";
inline constexpr char InertiaWhenDeceleration[] = "InertiaWhenDeceleration";
inline constexpr char EnableInWaterDamping[] = "EnableInWaterDamping";
inline constexpr char WaterDamping[] = "WaterDamping";
inline constexpr char InWaterRadius[] = "InWaterRadius";
}  // namespace BoneRotateInertialBaseKeys

namespace __attribute__((visibility("hidden"))) BoneRotateInertialBaseDefaults {
extern const BoneRotateInertialBaseBaseSpaceValue BaseSpace;
extern const float Stiffness;
extern const sead::Vector3f Damping;
extern const float AngleDiffMax;
extern const float SpeedMax;
extern const float AngleToTargetMax;
extern const float RotThreshold;
extern const bool UseTrans;
extern const bool UseActorTrans;
extern const float TransRate;
extern const float TransThreshold;
extern const BoneRotateInertialBaseUpAxisValue UpAxis;
extern const bool FlipUpAxisIfRightBone;
extern const BoneRotateInertialBaseBoneLengthCalcModeValue BoneLengthCalcMode;
extern const float FixedBoneLength;
extern const sead::Vector3f BoneTransOffset;
extern const bool InertiaWhenDeceleration;
extern const bool EnableInWaterDamping;
extern const float WaterDamping;
extern const float InWaterRadius;
}  // namespace BoneRotateInertialBaseDefaults

pp::VisitResult BoneRotateInertialBase::vfn_18(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BoneRotateInertialBase;
    namespace keys = BoneRotateInertialBaseKeys;
    namespace defaults = BoneRotateInertialBaseDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
                            0, defaults::BaseSpace)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::Stiffness, mStiffness, &Self::mStiffnessOverride,
                            1, defaults::Stiffness)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::Damping, mDamping, &Self::mDampingOverride,
                            2, defaults::Damping)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AngleDiffMax, mAngleDiffMax, &Self::mAngleDiffMaxOverride,
                            3, defaults::AngleDiffMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::SpeedMax, mSpeedMax, &Self::mSpeedMaxOverride,
                            4, defaults::SpeedMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::AngleToTargetMax, mAngleToTargetMax, &Self::mAngleToTargetMaxOverride,
                            5, defaults::AngleToTargetMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::RotThreshold, mRotThreshold, &Self::mRotThresholdOverride,
                            6, defaults::RotThreshold)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseTrans, mUseTrans, &Self::mUseTransOverride,
                            7, defaults::UseTrans)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UseActorTrans, mUseActorTrans, &Self::mUseActorTransOverride,
                            8, defaults::UseActorTrans)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::TransRate, mTransRate, &Self::mTransRateOverride,
                            9, defaults::TransRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::TransThreshold, mTransThreshold, &Self::mTransThresholdOverride,
                            10, defaults::TransThreshold)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::UpAxis, mUpAxis, &Self::mUpAxisOverride,
                            11, defaults::UpAxis)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::FlipUpAxisIfRightBone, mFlipUpAxisIfRightBone, &Self::mFlipUpAxisIfRightBoneOverride,
                            12, defaults::FlipUpAxisIfRightBone)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BoneLengthCalcMode, mBoneLengthCalcMode, &Self::mBoneLengthCalcModeOverride,
                            13, defaults::BoneLengthCalcMode)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::FixedBoneLength, mFixedBoneLength, &Self::mFixedBoneLengthOverride,
                            14, defaults::FixedBoneLength)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::BoneTransOffset, mBoneTransOffset, &Self::mBoneTransOffsetOverride,
                            15, defaults::BoneTransOffset)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::InertiaWhenDeceleration, mInertiaWhenDeceleration, &Self::mInertiaWhenDecelerationOverride,
                            16, defaults::InertiaWhenDeceleration)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::EnableInWaterDamping, mEnableInWaterDamping, &Self::mEnableInWaterDampingOverride,
                            17, defaults::EnableInWaterDamping)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::WaterDamping, mWaterDamping, &Self::mWaterDampingOverride,
                            18, defaults::WaterDamping)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Self>(this, keys::InWaterRadius, mInWaterRadius, &Self::mInWaterRadiusOverride,
                            19, defaults::InWaterRadius)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
