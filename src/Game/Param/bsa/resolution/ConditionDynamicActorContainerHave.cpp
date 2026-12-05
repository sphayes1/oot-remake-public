#include "game/param/bsa/ConditionDynamicActorContainerHave.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionDynamicActorContainerHaveKeys {
inline constexpr char CheckHaveItem[] = "CheckHaveItem";
}  // namespace ConditionDynamicActorContainerHaveKeys

pp::VisitResult ConditionDynamicActorContainerHave::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionDynamicActorContainerHaveKeys::CheckHaveItem, getCheckHaveItem()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
