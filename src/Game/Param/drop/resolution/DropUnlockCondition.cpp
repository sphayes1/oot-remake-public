#include "game/param/drop/DropUnlockCondition.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropUnlockConditionKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char GameDataName[] = "GameDataName";
}  // namespace DropUnlockConditionKeys

pp::VisitResult DropUnlockCondition::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropUnlockConditionKeys::Actor, getActor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DropUnlockConditionKeys::GameDataName, getGameDataName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
