#include "game/param/npc/PierreCallOcarinaParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::PierreCallOcarinaParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) PierreCallOcarinaParamKeys {
inline constexpr char TurnToPlayerDistanceAtLoadGame[] = "TurnToPlayerDistanceAtLoadGame";
inline constexpr char TurnToDistance[] = "TurnToDistance";
inline constexpr char TurnToAngle[] = "TurnToAngle";
inline constexpr char TurnToSpeed[] = "TurnToSpeed";
inline constexpr char RotateSpeed[] = "RotateSpeed";
inline constexpr char NearBalloonDistance[] = "NearBalloonDistance";
inline constexpr char FarDistanceResetBalloon[] = "FarDistanceResetBalloon";
}  // namespace PierreCallOcarinaParamKeys

namespace __attribute__((visibility("hidden"))) PierreCallOcarinaParamDefaults {
extern const float TurnToPlayerDistanceAtLoadGame;  // retail default: 80.0f (@ 0x83f24ae0)
extern const float TurnToDistance;  // retail default: 3.0f (@ 0x83f24ae4)
extern const float TurnToAngle;  // retail default: 180.0f (@ 0x83f24ae8)
extern const float TurnToSpeed;  // retail default: 5.0f (@ 0x83f24aec)
extern const float RotateSpeed;  // retail default: 5.0f (@ 0x83f24af0)
extern const float NearBalloonDistance;  // retail default: 3.0f (@ 0x83f24af4)
extern const float FarDistanceResetBalloon;  // retail default: 10.0f (@ 0x83f24af8)
}  // namespace PierreCallOcarinaParamDefaults

pp::VisitResult PierreCallOcarinaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, PierreCallOcarinaParamKeys::Key, m##Key, &PierreCallOcarinaParam::m##Key##Override, \
                             Index, PierreCallOcarinaParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PierreCallOcarinaParam, TurnToPlayerDistanceAtLoadGame, 0);
    VISIT_FIELD(PierreCallOcarinaParam, TurnToDistance, 1);
    VISIT_FIELD(PierreCallOcarinaParam, TurnToAngle, 2);
    VISIT_FIELD(PierreCallOcarinaParam, TurnToSpeed, 3);
    VISIT_FIELD(PierreCallOcarinaParam, RotateSpeed, 4);
    VISIT_FIELD(PierreCallOcarinaParam, NearBalloonDistance, 5);
    VISIT_FIELD(PierreCallOcarinaParam, FarDistanceResetBalloon, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
