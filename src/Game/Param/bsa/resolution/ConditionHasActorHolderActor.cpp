#include "game/param/bsa/ConditionHasActorHolderActor.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionHasActorHolderActorKeys {
inline constexpr char Key[] = "Key";
}  // namespace ConditionHasActorHolderActorKeys

pp::VisitResult ConditionHasActorHolderActor::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionHasActorHolderActorKeys::Key, getKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
