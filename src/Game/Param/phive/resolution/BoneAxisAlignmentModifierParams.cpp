#include "game/param/phive/BoneAxisAlignmentModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneAxisAlignmentModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BoneAxisAlignmentModifierParamsAlignAxisValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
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

pp::VisitResult BoneAxisAlignmentModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneAxisAlignmentModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisAlignmentModifierParamsKeys::AlignAxis, getAlignAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisAlignmentModifierParamsKeys::FlipUpAxisIfRightBone, getFlipUpAxisIfRightBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisAlignmentModifierParamsKeys::TargetDirection, getTargetDirection()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisAlignmentModifierParamsKeys::CalcInWorldSpace, getCalcInWorldSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisAlignmentModifierParamsKeys::UseWorldGravity, getUseWorldGravity()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisAlignmentModifierParamsKeys::AutoAngleTolerance, getAutoAngleTolerance()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisAlignmentModifierParamsKeys::AngleTolerance, getAngleTolerance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
