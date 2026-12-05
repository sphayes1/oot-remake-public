#include "game/param/bsa/ConditionNaviWaitType.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionNaviWaitTypeKeys {
inline constexpr char Type[] = "Type";
}  // namespace ConditionNaviWaitTypeKeys

pp::VisitResult ConditionNaviWaitType::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionNaviWaitTypeKeys::Type, getType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
