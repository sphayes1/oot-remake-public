#include "pp/visitors/npcReferenceMembers.h"

namespace engine::actor {
class GameParameterBase;
}  // namespace engine::actor

namespace game::npc {
class ActionWithBalloonParam;
class BalloonMessageParam;
class NpcKokiri006ChildTrainingMenuParam;
class SecurityGuardActionParam;
class VeryCloseParam;
}  // namespace game::npc

namespace pp {
class TypedParamBase;
}  // namespace pp

namespace pp {

template <> struct ParamParent<game::npc::ActionWithBalloonParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::BalloonMessageParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::NpcKokiri006ChildTrainingMenuParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::SecurityGuardActionParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::npc::VeryCloseParam> { using Type = engine::actor::GameParameterBase; };

extern template struct ParamTypeSlot<game::npc::ActionWithBalloonParam>;
extern template struct ParamTypeSlot<game::npc::BalloonMessageParam>;
extern template struct ParamTypeSlot<game::npc::NpcKokiri006ChildTrainingMenuParam>;
extern template struct ParamTypeSlot<game::npc::SecurityGuardActionParam>;
extern template struct ParamTypeSlot<game::npc::VeryCloseParam>;

extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace game::npc {

namespace [[gnu::visibility("hidden")]] ActionWithBalloonParamReference {
inline constexpr char kBalloonMessageParam[] = "BalloonMessageParam";
inline constexpr char kTargetType[] = "game__npc__BalloonMessageParam";
}  // namespace ActionWithBalloonParamReference

bool visitReference(ActionWithBalloonParam& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = ActionWithBalloonParamReference;
    return visitor.field<game::npc::BalloonMessageParam>(
            owner, field::kBalloonMessageParam, 0x55, 4, field::kTargetType, 0x40);
}

}  // namespace game::npc

namespace game::npc {

namespace [[gnu::visibility("hidden")]] NpcKokiri006ChildTrainingMenuParamReference {
inline constexpr char kStartActionBallonMessageParam[] = "StartActionBallonMessageParam";
inline constexpr char kTargetType[] = "game__npc__BalloonMessageParam";
}  // namespace NpcKokiri006ChildTrainingMenuParamReference

bool visitReference(NpcKokiri006ChildTrainingMenuParam& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = NpcKokiri006ChildTrainingMenuParamReference;
    return visitor.field<game::npc::BalloonMessageParam>(
            owner, field::kStartActionBallonMessageParam, 0x6a, 4, field::kTargetType, 0x50);
}

}  // namespace game::npc

namespace game::npc {

namespace [[gnu::visibility("hidden")]] SecurityGuardActionParamReference {
inline constexpr char kBalloonMessageParam[] = "BalloonMessageParam";
inline constexpr char kTargetType[] = "game__npc__BalloonMessageParam";
}  // namespace SecurityGuardActionParamReference

bool visitReference(SecurityGuardActionParam& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = SecurityGuardActionParamReference;
    return visitor.field<game::npc::BalloonMessageParam>(
            owner, field::kBalloonMessageParam, 0x55, 4, field::kTargetType, 0x40);
}

}  // namespace game::npc

namespace game::npc {

namespace [[gnu::visibility("hidden")]] VeryCloseParamReference {
inline constexpr char kStartMsg[] = "StartMsg";
inline constexpr char kTargetType[] = "game__npc__BalloonMessageParam";
}  // namespace VeryCloseParamReference

bool visitReference(VeryCloseParam& owner, pp::ReferenceMemberVisitor& visitor) {
    namespace field = VeryCloseParamReference;
    return visitor.field<game::npc::BalloonMessageParam>(
            owner, field::kStartMsg, 0x58, 4, field::kTargetType, 0x38);
}

}  // namespace game::npc
