#include "game/param/npc/NpcZoraRuto.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcZoraRuto> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::npc::NpcZoraRutoDefaultEmotionTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcZoraRutoKeys {
inline constexpr char DefaultEmotionType[] = "DefaultEmotionType";
inline constexpr char LostPlayerWaitTime[] = "LostPlayerWaitTime";
inline constexpr char LostPlayerNearDistance[] = "LostPlayerNearDistance";
inline constexpr char DyingPlayerThreshold[] = "DyingPlayerThreshold";
inline constexpr char SameRoomPlayerWaitTime[] = "SameRoomPlayerWaitTime";
inline constexpr char NotLiftedWaitTime[] = "NotLiftedWaitTime";
inline constexpr char DifferentRoomPlayerWaitTime[] = "DifferentRoomPlayerWaitTime";
inline constexpr char ApproachEnemyThreshold[] = "ApproachEnemyThreshold";
inline constexpr char ApproachEnemyEndThreshold[] = "ApproachEnemyEndThreshold";
inline constexpr char AngryThreshold[] = "AngryThreshold";
inline constexpr char FallSpeedYThreshold[] = "FallSpeedYThreshold";
inline constexpr char FallRaycastLength[] = "FallRaycastLength";
}  // namespace NpcZoraRutoKeys

namespace __attribute__((visibility("hidden"))) NpcZoraRutoDefaults {
extern const NpcZoraRutoDefaultEmotionTypeValue DefaultEmotionType;
extern const float LostPlayerWaitTime;  // retail default: 180.0f (@ 0x83f24a90)
extern const float LostPlayerNearDistance;  // retail default: 4.0f (@ 0x83f24a94)
extern const int DyingPlayerThreshold;  // retail default: 4 (@ 0x83f24a98)
extern const float SameRoomPlayerWaitTime;  // retail default: 1200.0f (@ 0x83f24a9c)
extern const float NotLiftedWaitTime;  // retail default: 600.0f (@ 0x83f24aa0)
extern const float DifferentRoomPlayerWaitTime;  // retail default: 60.0f (@ 0x83f24aa4)
extern const float ApproachEnemyThreshold;  // retail default: 4.0f (@ 0x83f24aa8)
extern const float ApproachEnemyEndThreshold;  // retail default: 7.0f (@ 0x83f24aac)
extern const int AngryThreshold;  // retail default: 5 (@ 0x83f24ab0)
extern const float FallSpeedYThreshold;  // retail default: -5.0f (@ 0x83f24ab4)
extern const float FallRaycastLength;  // retail default: 10.0f (@ 0x83f24ab8)
}  // namespace NpcZoraRutoDefaults

pp::VisitResult NpcZoraRuto::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, NpcZoraRutoKeys::Key, m##Key, &NpcZoraRuto::m##Key##Override, \
                             Index, NpcZoraRutoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcZoraRuto, DefaultEmotionType, 0);
    VISIT_FIELD(NpcZoraRuto, LostPlayerWaitTime, 6);
    VISIT_FIELD(NpcZoraRuto, LostPlayerNearDistance, 7);
    VISIT_FIELD(NpcZoraRuto, DyingPlayerThreshold, 9);
    VISIT_FIELD(NpcZoraRuto, SameRoomPlayerWaitTime, 12);
    VISIT_FIELD(NpcZoraRuto, NotLiftedWaitTime, 14);
    VISIT_FIELD(NpcZoraRuto, DifferentRoomPlayerWaitTime, 16);
    VISIT_FIELD(NpcZoraRuto, ApproachEnemyThreshold, 18);
    VISIT_FIELD(NpcZoraRuto, ApproachEnemyEndThreshold, 19);
    VISIT_FIELD(NpcZoraRuto, AngryThreshold, 22);
    VISIT_FIELD(NpcZoraRuto, FallSpeedYThreshold, 24);
    VISIT_FIELD(NpcZoraRuto, FallRaycastLength, 25);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
