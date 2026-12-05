#include "game/param/phive/BoneVelocityStabilizerModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneVelocityStabilizerModifierParamsBaseSpaceValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneVelocityStabilizerModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char EnableX[] = "EnableX";
inline constexpr char StiffnessX[] = "StiffnessX";
inline constexpr char DamperX[] = "DamperX";
inline constexpr char EnableY[] = "EnableY";
inline constexpr char StiffnessY[] = "StiffnessY";
inline constexpr char DamperY[] = "DamperY";
inline constexpr char EnableZ[] = "EnableZ";
inline constexpr char StiffnessZ[] = "StiffnessZ";
inline constexpr char DamperZ[] = "DamperZ";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BoneVelocityStabilizerModifierParamsKeys

pp::VisitResult BoneVelocityStabilizerModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::EnableX, getEnableX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::StiffnessX, getStiffnessX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::DamperX, getDamperX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::EnableY, getEnableY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::StiffnessY, getStiffnessY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::DamperY, getDamperY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::EnableZ, getEnableZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::StiffnessZ, getStiffnessZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::DamperZ, getDamperZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::LimitXPlus, getLimitXPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::LimitXMinus, getLimitXMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::LimitYPlus, getLimitYPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::LimitYMinus, getLimitYMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::LimitZPlus, getLimitZPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneVelocityStabilizerModifierParamsKeys::LimitZMinus, getLimitZMinus()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
