#include "game/param/npc/Kokiri.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::npc::KokiriFairyColorValue>;
extern template class TypedParam<game::npc::KokiriFairyMoveEventModeValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) KokiriKeys {
inline constexpr char FairyColor[] = "FairyColor";
inline constexpr char FairyMoveEventMode[] = "FairyMoveEventMode";
inline constexpr char FairyMoveTargetOffset[] = "FairyMoveTargetOffset";
inline constexpr char IsIgnoreFairyLookAtTimer[] = "IsIgnoreFairyLookAtTimer";
inline constexpr char IsFairyTurnMyTargetOnMoveSeq[] = "IsFairyTurnMyTargetOnMoveSeq";
inline constexpr char FairyMoveTargetOffsetInEvent[] = "FairyMoveTargetOffsetInEvent";
inline constexpr char IsBasePositionToActorPos[] = "IsBasePositionToActorPos";
inline constexpr char FairyAvoidGmdHash[] = "FairyAvoidGmdHash";
inline constexpr char UseRayCastOnCircleMove[] = "UseRayCastOnCircleMove";
}  // namespace KokiriKeys

pp::VisitResult Kokiri::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::FairyColor, getFairyColor()),true,0.6))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::FairyMoveEventMode, getFairyMoveEventMode()),true,0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::FairyMoveTargetOffset, getFairyMoveTargetOffset()),true,0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::IsIgnoreFairyLookAtTimer, getIsIgnoreFairyLookAtTimer()),true,0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::IsFairyTurnMyTargetOnMoveSeq, getIsFairyTurnMyTargetOnMoveSeq()),true,0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::FairyMoveTargetOffsetInEvent, getFairyMoveTargetOffsetInEvent()),true,0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::IsBasePositionToActorPos, getIsBasePositionToActorPos()),true,0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::FairyAvoidGmdHash, getFairyAvoidGmdHash()),true,0.44))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(KokiriKeys::UseRayCastOnCircleMove, getUseRayCastOnCircleMove()),true,0.44))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
