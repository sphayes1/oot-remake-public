#include "game/param/npc/Dampe001Param.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::Dampe001Param> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) Dampe001ParamKeys {
inline constexpr char DiggingHoleTourGameData[] = "DiggingHoleTourGameData";
inline constexpr char DiggingHoleCheckAngle[] = "DiggingHoleCheckAngle";
inline constexpr char DistanceThresholdPlayerToPoint[] = "DistanceThresholdPlayerToPoint";
inline constexpr char DiggingHoleStartEventDistance[] = "DiggingHoleStartEventDistance";
inline constexpr char DiggingHoleEndWaitEventDistance[] = "DiggingHoleEndWaitEventDistance";
}  // namespace Dampe001ParamKeys

namespace __attribute__((visibility("hidden"))) Dampe001ParamDefaults {
extern const sead::SafeString DiggingHoleTourGameData;
extern const float DiggingHoleCheckAngle;  // retail default: 60.0f (@ 0x83f24678)
extern const float DistanceThresholdPlayerToPoint;  // retail default: 2.0f (@ 0x83f2467c)
extern const float DiggingHoleStartEventDistance;  // retail default: 2.0f (@ 0x83f24680)
extern const float DiggingHoleEndWaitEventDistance;  // retail default: 3.0f (@ 0x83f24684)
}  // namespace Dampe001ParamDefaults

pp::VisitResult Dampe001Param::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, Dampe001ParamKeys::Key, m##Key, &Dampe001Param::m##Key##Override, \
                             Index, Dampe001ParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Dampe001Param, DiggingHoleTourGameData, 0);
    VISIT_FIELD(Dampe001Param, DiggingHoleCheckAngle, 1);
    VISIT_FIELD(Dampe001Param, DistanceThresholdPlayerToPoint, 2);
    VISIT_FIELD(Dampe001Param, DiggingHoleStartEventDistance, 3);
    VISIT_FIELD(Dampe001Param, DiggingHoleEndWaitEventDistance, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
