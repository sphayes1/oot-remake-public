#include "game/param/npc/Dampe002Param.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::Dampe002Param> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) Dampe002ParamKeys {
inline constexpr char FloatVelocity[] = "FloatVelocity";
inline constexpr char FloatHeight[] = "FloatHeight";
inline constexpr char DampeRaceGameData[] = "DampeRaceGameData";
inline constexpr char IsGoalInDampeRace[] = "IsGoalInDampeRace";
inline constexpr char FireBallZRate[] = "FireBallZRate";
inline constexpr char DistanceFromRailRatePos[] = "DistanceFromRailRatePos";
}  // namespace Dampe002ParamKeys

namespace __attribute__((visibility("hidden"))) Dampe002ParamDefaults {
extern const float FloatVelocity;  // retail default: 2.0f (@ 0x83f24688)
extern const float FloatHeight;  // retail default: 0.35f (@ 0x83f2468c)
extern const sead::SafeString DampeRaceGameData;
extern const sead::SafeString IsGoalInDampeRace;
extern const float FireBallZRate;  // retail default: 0.1f (@ 0x83f24690)
extern const float DistanceFromRailRatePos;  // retail default: 5.0f (@ 0x83f24694)
}  // namespace Dampe002ParamDefaults

pp::VisitResult Dampe002Param::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, Dampe002ParamKeys::Key, m##Key, &Dampe002Param::m##Key##Override, \
                             Index, Dampe002ParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Dampe002Param, FloatVelocity, 0);
    VISIT_FIELD(Dampe002Param, FloatHeight, 1);
    VISIT_FIELD(Dampe002Param, DampeRaceGameData, 2);
    VISIT_FIELD(Dampe002Param, IsGoalInDampeRace, 3);
    VISIT_FIELD(Dampe002Param, FireBallZRate, 4);
    VISIT_FIELD(Dampe002Param, DistanceFromRailRatePos, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
