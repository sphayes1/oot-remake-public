#include "game/param/component/ChemicalEmitterParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::ChemicalEmitterParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ChemicalEmitterParamDefaults {
extern const ChemicalEmitterParamTypeValue Type;
extern const bool IsFixed;  // retail default: false (@ 0x83f14f44)
extern const bool IsEmitTerror;  // retail default: false (@ 0x83f14f45)
extern const bool IsEmitAtk;  // retail default: false (@ 0x83f14f46)
extern const ChemicalEmitterParamAttackParamTypeValue AttackParamType;
extern const unsigned int NumAtk;  // retail default: 0u (@ 0x83f14f4c)
extern const bool IsInterval;  // retail default: false (@ 0x83f14f50)
extern const float EmitDuration;  // retail default: 30.0f (@ 0x83f14f54)
extern const float Interval;  // retail default: 90.0f (@ 0x83f14f58)
}  // namespace ChemicalEmitterParamDefaults

pp::VisitResult ChemicalEmitterParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ChemicalEmitterParamKeys::Key, m##Key, &ChemicalEmitterParam::m##Key##Override, \
                             Index, ChemicalEmitterParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ChemicalEmitterParam, Type, 0);
    VISIT_FIELD(ChemicalEmitterParam, IsFixed, 1);
    VISIT_FIELD(ChemicalEmitterParam, IsEmitTerror, 2);
    VISIT_FIELD(ChemicalEmitterParam, IsEmitAtk, 3);
    VISIT_FIELD(ChemicalEmitterParam, AttackParamType, 4);
    VISIT_FIELD(ChemicalEmitterParam, NumAtk, 5);
    VISIT_FIELD(ChemicalEmitterParam, IsInterval, 6);
    VISIT_FIELD(ChemicalEmitterParam, EmitDuration, 7);
    VISIT_FIELD(ChemicalEmitterParam, Interval, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
