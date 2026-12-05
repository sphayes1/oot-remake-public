#include "game/param/npc/NpcZoraRuto.h"

namespace pp {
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

pp::VisitResult NpcZoraRuto::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(NpcZoraRutoKeys::DefaultEmotionType, getDefaultEmotionType())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::LostPlayerWaitTime, getLostPlayerWaitTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::LostPlayerNearDistance, getLostPlayerNearDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::DyingPlayerThreshold, getDyingPlayerThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::SameRoomPlayerWaitTime, getSameRoomPlayerWaitTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::NotLiftedWaitTime, getNotLiftedWaitTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::DifferentRoomPlayerWaitTime, getDifferentRoomPlayerWaitTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::ApproachEnemyThreshold, getApproachEnemyThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::ApproachEnemyEndThreshold, getApproachEnemyEndThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::AngryThreshold, getAngryThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::FallSpeedYThreshold, getFallSpeedYThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoKeys::FallRaycastLength, getFallRaycastLength()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
