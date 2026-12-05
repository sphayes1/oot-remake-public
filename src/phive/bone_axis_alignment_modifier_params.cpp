#include "phive/BoneAxisAlignmentModifierParams.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::BoneAxisAlignmentModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneAxisAlignmentModifierParamsAlignAxisValue>;
extern template class TypedParam<phive::BoneAxisAlignmentModifierParamsBaseSpaceValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneAxisAlignmentModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char AlignAxis[] = "AlignAxis";
inline constexpr char FlipUpAxisIfRightBone[] = "FlipUpAxisIfRightBone";
inline constexpr char TargetDirection[] = "TargetDirection";
inline constexpr char CalcInWorldSpace[] = "CalcInWorldSpace";
inline constexpr char UseWorldGravity[] = "UseWorldGravity";
inline constexpr char AutoAngleTolerance[] = "AutoAngleTolerance";
inline constexpr char AngleTolerance[] = "AngleTolerance";
}  // namespace BoneAxisAlignmentModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneAxisAlignmentModifierParamsDefaults {
extern const BoneAxisAlignmentModifierParamsBaseSpaceValue BaseSpace;
extern const BoneAxisAlignmentModifierParamsAlignAxisValue AlignAxis;
extern const bool FlipUpAxisIfRightBone;
extern const sead::Vector3f TargetDirection;
extern const bool CalcInWorldSpace;
extern const bool UseWorldGravity;
extern const bool AutoAngleTolerance;
extern const float AngleTolerance;
}  // namespace BoneAxisAlignmentModifierParamsDefaults

pp::VisitResult BoneAxisAlignmentModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BoneAxisAlignmentModifierParams;
    using pp::visitRegisteredField;
    namespace keys = BoneAxisAlignmentModifierParamsKeys;
    namespace defaults = BoneAxisAlignmentModifierParamsDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
            0, defaults::BaseSpace)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AlignAxis, mAlignAxis, &Self::mAlignAxisOverride,
            1, defaults::AlignAxis)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FlipUpAxisIfRightBone, mFlipUpAxisIfRightBone, &Self::mFlipUpAxisIfRightBoneOverride,
            2, defaults::FlipUpAxisIfRightBone)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::TargetDirection, mTargetDirection, &Self::mTargetDirectionOverride,
            3, defaults::TargetDirection)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CalcInWorldSpace, mCalcInWorldSpace, &Self::mCalcInWorldSpaceOverride,
            4, defaults::CalcInWorldSpace)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::UseWorldGravity, mUseWorldGravity, &Self::mUseWorldGravityOverride,
            5, defaults::UseWorldGravity)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AutoAngleTolerance, mAutoAngleTolerance, &Self::mAutoAngleToleranceOverride,
            6, defaults::AutoAngleTolerance)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AngleTolerance, mAngleTolerance, &Self::mAngleToleranceOverride,
            7, defaults::AngleTolerance)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
