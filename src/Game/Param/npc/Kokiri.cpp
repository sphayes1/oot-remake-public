#include "game/param/npc/Kokiri.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::Kokiri> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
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

namespace __attribute__((visibility("hidden"))) KokiriDefaults {
extern const KokiriFairyColorValue FairyColor;
extern const KokiriFairyMoveEventModeValue FairyMoveEventMode;
extern const sead::Vector3f FairyMoveTargetOffset;
extern const bool IsIgnoreFairyLookAtTimer;  // retail default: false (@ 0x83f246e4)
extern const bool IsFairyTurnMyTargetOnMoveSeq;  // retail default: false (@ 0x83f246e5)
extern const sead::Vector3f FairyMoveTargetOffsetInEvent;
extern const bool IsBasePositionToActorPos;  // retail default: false (@ 0x83f246f4)
extern const unsigned int FairyAvoidGmdHash;  // retail default: 0u (@ 0x83f246f8)
extern const bool UseRayCastOnCircleMove;  // retail default: true (@ 0x83f246fc)
}  // namespace KokiriDefaults

pp::VisitResult Kokiri::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, KokiriKeys::Key, m##Key, &Kokiri::m##Key##Override, \
                             Index, KokiriDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Kokiri, FairyColor, 0);
    VISIT_FIELD(Kokiri, FairyMoveEventMode, 1);
    VISIT_FIELD(Kokiri, FairyMoveTargetOffset, 3);
    VISIT_FIELD(Kokiri, IsIgnoreFairyLookAtTimer, 4);
    VISIT_FIELD(Kokiri, IsFairyTurnMyTargetOnMoveSeq, 5);
    VISIT_FIELD(Kokiri, FairyMoveTargetOffsetInEvent, 6);
    VISIT_FIELD(Kokiri, IsBasePositionToActorPos, 7);
    VISIT_FIELD(Kokiri, FairyAvoidGmdHash, 8);
    VISIT_FIELD(Kokiri, UseRayCastOnCircleMove, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
