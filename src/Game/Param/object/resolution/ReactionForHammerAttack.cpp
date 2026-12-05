#include "game/param/object/ReactionForHammerAttack.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) ReactionForHammerAttackKeys {
inline constexpr char IsHammerThrough[] = "IsHammerThrough";
inline constexpr char IsHammerReflect[] = "IsHammerReflect";
}  // namespace ReactionForHammerAttackKeys

pp::VisitResult ReactionForHammerAttack::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ReactionForHammerAttackKeys::IsHammerThrough, getIsHammerThrough()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReactionForHammerAttackKeys::IsHammerReflect, getIsHammerReflect()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
