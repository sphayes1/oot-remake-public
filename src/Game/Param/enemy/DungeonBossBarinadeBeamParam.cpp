#include "game/param/enemy/DungeonBossBarinadeBeamParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossBarinadeBeamParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossBarinadeBeamParamKeys {
inline constexpr char EBodyRadius[] = "EBodyRadius";
inline constexpr char EBodySpeed[] = "EBodySpeed";
inline constexpr char EBodyPh4Radius[] = "EBodyPh4Radius";
inline constexpr char EBodyPh4Speed[] = "EBodyPh4Speed";
}  // namespace DungeonBossBarinadeBeamParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossBarinadeBeamParamDefaults {
extern const float EBodyRadius;  // retail default: 3.0f (@ 0x83f1ddb4)
extern const float EBodySpeed;  // retail default: 20.0f (@ 0x83f1ddb8)
extern const float EBodyPh4Radius;  // retail default: 3.0f (@ 0x83f1ddbc)
extern const float EBodyPh4Speed;  // retail default: 20.0f (@ 0x83f1ddc0)
}  // namespace DungeonBossBarinadeBeamParamDefaults

pp::VisitResult DungeonBossBarinadeBeamParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, DungeonBossBarinadeBeamParamKeys::Key, m##Key, &DungeonBossBarinadeBeamParam::m##Key##Override, \
                             Index, DungeonBossBarinadeBeamParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossBarinadeBeamParam, EBodyRadius, 0);
    VISIT_FIELD(DungeonBossBarinadeBeamParam, EBodySpeed, 1);
    VISIT_FIELD(DungeonBossBarinadeBeamParam, EBodyPh4Radius, 2);
    VISIT_FIELD(DungeonBossBarinadeBeamParam, EBodyPh4Speed, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
