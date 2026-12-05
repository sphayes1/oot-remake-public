#include "phive/BoneRotateInertialModifierParams.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class BoneRotateInertialBase; }

namespace pp {
template <> struct ParamParent<phive::BoneRotateInertialModifierParams> { using Type = phive::BoneRotateInertialBase; };
extern template class ParamClassInfo<phive::BoneRotateInertialBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneRotateInertialModifierParamsRollAxisValue>;
extern template class TypedParam<phive::BoneRotateInertialModifierParamsSubBoneLengthCalcModeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotateInertialModifierParamsKeys {
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char UseSubstitute[] = "UseSubstitute";
inline constexpr char SubstituteBoneName[] = "SubstituteBoneName";
inline constexpr char SubstitueUpAxis[] = "SubstitueUpAxis";
inline constexpr char FlipSubUpAxisIfRightBone[] = "FlipSubUpAxisIfRightBone";
inline constexpr char SubBoneLengthCalcMode[] = "SubBoneLengthCalcMode";
inline constexpr char SubFixedBoneLength[] = "SubFixedBoneLength";
inline constexpr char SubBoneTransOffset[] = "SubBoneTransOffset";
inline constexpr char SubstituteRollAxis[] = "SubstituteRollAxis";
inline constexpr char UseSubPosCalcInWater[] = "UseSubPosCalcInWater";
}  // namespace BoneRotateInertialModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneRotateInertialModifierParamsDefaults {
extern const BoneRotateInertialModifierParamsRollAxisValue RollAxis;
extern const bool UseSubstitute;
extern const sead::SafeString SubstituteBoneName;
extern const BoneRotateInertialModifierParamsRollAxisValue SubstitueUpAxis;
extern const bool FlipSubUpAxisIfRightBone;
extern const BoneRotateInertialModifierParamsSubBoneLengthCalcModeValue SubBoneLengthCalcMode;
extern const float SubFixedBoneLength;
extern const sead::Vector3f SubBoneTransOffset;
extern const BoneRotateInertialModifierParamsRollAxisValue SubstituteRollAxis;
extern const bool UseSubPosCalcInWater;
}  // namespace BoneRotateInertialModifierParamsDefaults

pp::VisitResult BoneRotateInertialModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BoneRotateInertialModifierParams;
    using pp::visitRegisteredField;
    namespace keys = BoneRotateInertialModifierParamsKeys;
    namespace defaults = BoneRotateInertialModifierParamsDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::RollAxis, mRollAxis, &Self::mRollAxisOverride,
            0, defaults::RollAxis)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::UseSubstitute, mUseSubstitute, &Self::mUseSubstituteOverride,
            1, defaults::UseSubstitute)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubstituteBoneName, mSubstituteBoneName, &Self::mSubstituteBoneNameOverride,
            2, defaults::SubstituteBoneName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubstitueUpAxis, mSubstitueUpAxis, &Self::mSubstitueUpAxisOverride,
            3, defaults::SubstitueUpAxis)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FlipSubUpAxisIfRightBone, mFlipSubUpAxisIfRightBone, &Self::mFlipSubUpAxisIfRightBoneOverride,
            4, defaults::FlipSubUpAxisIfRightBone)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubBoneLengthCalcMode, mSubBoneLengthCalcMode, &Self::mSubBoneLengthCalcModeOverride,
            5, defaults::SubBoneLengthCalcMode)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubFixedBoneLength, mSubFixedBoneLength, &Self::mSubFixedBoneLengthOverride,
            6, defaults::SubFixedBoneLength)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubBoneTransOffset, mSubBoneTransOffset, &Self::mSubBoneTransOffsetOverride,
            7, defaults::SubBoneTransOffset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubstituteRollAxis, mSubstituteRollAxis, &Self::mSubstituteRollAxisOverride,
            8, defaults::SubstituteRollAxis)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::UseSubPosCalcInWater, mUseSubPosCalcInWater, &Self::mUseSubPosCalcInWaterOverride,
            9, defaults::UseSubPosCalcInWater)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
