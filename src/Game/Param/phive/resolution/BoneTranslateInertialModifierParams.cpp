#include "game/param/phive/BoneTranslateInertialModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneTranslateInertialModifierParamsBaseSpaceValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneTranslateInertialModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char Stiffness[] = "Stiffness";
inline constexpr char Damping[] = "Damping";
inline constexpr char TransDiffMax[] = "TransDiffMax";
inline constexpr char SpeedMax[] = "SpeedMax";
inline constexpr char TransRate[] = "TransRate";
inline constexpr char InertiaWhenDeceleration[] = "InertiaWhenDeceleration";
inline constexpr char UseSubstitute[] = "UseSubstitute";
inline constexpr char SubstituteBoneName[] = "SubstituteBoneName";
inline constexpr char UseSubPosCalcInWater[] = "UseSubPosCalcInWater";
inline constexpr char UseAxisConstraint[] = "UseAxisConstraint";
inline constexpr char AxisConstraintVector[] = "AxisConstraintVector";
inline constexpr char LimitAxisConsMaxUp[] = "LimitAxisConsMaxUp";
inline constexpr char LimitAxisConsMaxDown[] = "LimitAxisConsMaxDown";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char LimitX[] = "LimitX";
inline constexpr char LimitXMaxUp[] = "LimitXMaxUp";
inline constexpr char LimitXMaxDown[] = "LimitXMaxDown";
inline constexpr char LimitY[] = "LimitY";
inline constexpr char LimitYMaxUp[] = "LimitYMaxUp";
inline constexpr char LimitYMaxDown[] = "LimitYMaxDown";
inline constexpr char LimitZ[] = "LimitZ";
inline constexpr char LimitZMaxUp[] = "LimitZMaxUp";
inline constexpr char LimitZMaxDown[] = "LimitZMaxDown";
inline constexpr char EnableInWaterDamping[] = "EnableInWaterDamping";
inline constexpr char WaterDamping[] = "WaterDamping";
inline constexpr char InWaterRadius[] = "InWaterRadius";
}  // namespace BoneTranslateInertialModifierParamsKeys

pp::VisitResult BoneTranslateInertialModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneTranslateInertialModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::Stiffness, getStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::Damping, getDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::TransDiffMax, getTransDiffMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::SpeedMax, getSpeedMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::TransRate, getTransRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::InertiaWhenDeceleration, getInertiaWhenDeceleration()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::UseSubstitute, getUseSubstitute()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::SubstituteBoneName, getSubstituteBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::UseSubPosCalcInWater, getUseSubPosCalcInWater()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::UseAxisConstraint, getUseAxisConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::AxisConstraintVector, getAxisConstraintVector()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitAxisConsMaxUp, getLimitAxisConsMaxUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitAxisConsMaxDown, getLimitAxisConsMaxDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::UseLocalAxisAsBase, getUseLocalAxisAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitAxisBaseSpace, getLimitAxisBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitX, getLimitX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitXMaxUp, getLimitXMaxUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitXMaxDown, getLimitXMaxDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitY, getLimitY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitYMaxUp, getLimitYMaxUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitYMaxDown, getLimitYMaxDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitZ, getLimitZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitZMaxUp, getLimitZMaxUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::LimitZMaxDown, getLimitZMaxDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::EnableInWaterDamping, getEnableInWaterDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::WaterDamping, getWaterDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneTranslateInertialModifierParamsKeys::InWaterRadius, getInWaterRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
