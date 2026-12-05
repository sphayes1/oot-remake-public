#include "game/param/npc/NpcGatherAndMoveParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcGatherAndMoveParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::npc::NpcGatherAndMoveParamRoleTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcGatherAndMoveParamKeys {
inline constexpr char RoleType[] = "RoleType";
inline constexpr char MoveStartThreshold[] = "MoveStartThreshold";
inline constexpr char MoveEndThreshold[] = "MoveEndThreshold";
inline constexpr char ReferenceGuestActorFileName[] = "ReferenceGuestActorFileName";
inline constexpr char ReferenceGuestActorName[] = "ReferenceGuestActorName";
inline constexpr char ToGuestDistanceThreshold[] = "ToGuestDistanceThreshold";
inline constexpr char ReferenceHostActorFileName[] = "ReferenceHostActorFileName";
inline constexpr char ReferenceHostActorName[] = "ReferenceHostActorName";
inline constexpr char UseRunAS[] = "UseRunAS";
}  // namespace NpcGatherAndMoveParamKeys

namespace __attribute__((visibility("hidden"))) NpcGatherAndMoveParamDefaults {
extern const NpcGatherAndMoveParamRoleTypeValue RoleType;
extern const float MoveStartThreshold;  // retail default: 0.0f (@ 0x83f2484c)
extern const float MoveEndThreshold;  // retail default: 5.0f (@ 0x83f24850)
extern const sead::SafeString ReferenceGuestActorFileName;
extern const sead::SafeString ReferenceGuestActorName;
extern const float ToGuestDistanceThreshold;  // retail default: 2.5f (@ 0x83f24854)
extern const sead::SafeString ReferenceHostActorFileName;
extern const sead::SafeString ReferenceHostActorName;
extern const bool UseRunAS;  // retail default: false (@ 0x83f24858)
}  // namespace NpcGatherAndMoveParamDefaults

pp::VisitResult NpcGatherAndMoveParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, NpcGatherAndMoveParamKeys::Key, m##Key, &NpcGatherAndMoveParam::m##Key##Override, \
                             Index, NpcGatherAndMoveParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcGatherAndMoveParam, RoleType, 0);
    VISIT_FIELD(NpcGatherAndMoveParam, MoveStartThreshold, 1);
    VISIT_FIELD(NpcGatherAndMoveParam, MoveEndThreshold, 2);
    VISIT_FIELD(NpcGatherAndMoveParam, ReferenceGuestActorFileName, 3);
    VISIT_FIELD(NpcGatherAndMoveParam, ReferenceGuestActorName, 4);
    VISIT_FIELD(NpcGatherAndMoveParam, ToGuestDistanceThreshold, 5);
    VISIT_FIELD(NpcGatherAndMoveParam, ReferenceHostActorFileName, 6);
    VISIT_FIELD(NpcGatherAndMoveParam, ReferenceHostActorName, 7);
    VISIT_FIELD(NpcGatherAndMoveParam, UseRunAS, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
