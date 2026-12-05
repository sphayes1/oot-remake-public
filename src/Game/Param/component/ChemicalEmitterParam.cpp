#include "game/param/component/ChemicalEmitterParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::ChemicalEmitterParamAttackParamTypeValue>;
extern template class TypedParam<game::component::ChemicalEmitterParamTypeValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ChemicalEmitterParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char IsFixed[] = "IsFixed";
inline constexpr char IsEmitTerror[] = "IsEmitTerror";
inline constexpr char IsEmitAtk[] = "IsEmitAtk";
inline constexpr char AttackParamType[] = "AttackParamType";
inline constexpr char NumAtk[] = "NumAtk";
inline constexpr char IsInterval[] = "IsInterval";
inline constexpr char EmitDuration[] = "EmitDuration";
inline constexpr char Interval[] = "Interval";
}  // namespace ChemicalEmitterParamKeys

pp::VisitResult ChemicalEmitterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ChemicalEmitterParamKeys::Type, getType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalEmitterParamKeys::IsFixed, getIsFixed()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalEmitterParamKeys::IsEmitTerror, getIsEmitTerror()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalEmitterParamKeys::IsEmitAtk, getIsEmitAtk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalEmitterParamKeys::AttackParamType, getAttackParamType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalEmitterParamKeys::NumAtk, getNumAtk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalEmitterParamKeys::IsInterval, getIsInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalEmitterParamKeys::EmitDuration, getEmitDuration()))
        return pp::VisitResult::Stop;
    if (visitor.field(ChemicalEmitterParamKeys::Interval, getInterval()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
