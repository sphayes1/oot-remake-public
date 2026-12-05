#include "game/param/npc/Goron.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) GoronKeys {
inline constexpr char IgnoreAttackCollisionTime[] = "IgnoreAttackCollisionTime";
inline constexpr char ExecuteSpecialAction01Condition[] = "ExecuteSpecialAction01Condition";
}  // namespace GoronKeys

pp::VisitResult Goron::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GoronKeys::IgnoreAttackCollisionTime, getIgnoreAttackCollisionTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(GoronKeys::ExecuteSpecialAction01Condition, getExecuteSpecialAction01Condition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
