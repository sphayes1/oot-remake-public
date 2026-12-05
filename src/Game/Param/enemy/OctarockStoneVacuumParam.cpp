#include "game/param/enemy/OctarockStoneVacuumParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::OctarockStoneVacuumParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::OctarockStoneVacuumParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) OctarockStoneVacuumParamKeys {
inline constexpr char ReferenceBoneKey[] = "ReferenceBoneKey";
inline constexpr char VacuumRange[] = "VacuumRange";
inline constexpr char VacuumEndThreshold[] = "VacuumEndThreshold";
inline constexpr char AddLinearVelocityInterval[] = "AddLinearVelocityInterval";
inline constexpr char SpitoutOffset[] = "SpitoutOffset";
}  // namespace OctarockStoneVacuumParamKeys

namespace __attribute__((visibility("hidden"))) OctarockStoneVacuumParamDefaults {
extern const sead::SafeString ReferenceBoneKey;
extern const float VacuumRange;  // retail default: 30.0f (@ 0x83f23924)
extern const float VacuumEndThreshold;  // retail default: 5.0f (@ 0x83f23928)
extern const float AddLinearVelocityInterval;  // retail default: 1.0f (@ 0x83f2392c)
extern const float SpitoutOffset;  // retail default: 2.0f (@ 0x83f23930)
}  // namespace OctarockStoneVacuumParamDefaults

pp::VisitResult OctarockStoneVacuumParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, OctarockStoneVacuumParamKeys::Key, m##Key, &OctarockStoneVacuumParam::m##Key##Override, \
                             Index, OctarockStoneVacuumParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(OctarockStoneVacuumParam, ReferenceBoneKey, 0);
    VISIT_FIELD(OctarockStoneVacuumParam, VacuumRange, 1);
    VISIT_FIELD(OctarockStoneVacuumParam, VacuumEndThreshold, 2);
    VISIT_FIELD(OctarockStoneVacuumParam, AddLinearVelocityInterval, 3);
    VISIT_FIELD(OctarockStoneVacuumParam, SpitoutOffset, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
