#include "game/param/object/ReactionForHammerAttack.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::ReactionForHammerAttack> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) ReactionForHammerAttackKeys {
inline constexpr char IsHammerThrough[] = "IsHammerThrough";
inline constexpr char IsHammerReflect[] = "IsHammerReflect";
}  // namespace ReactionForHammerAttackKeys

namespace __attribute__((visibility("hidden"))) ReactionForHammerAttackDefaults {
extern const bool IsHammerThrough;  // retail default: false (@ 0x83f252c0)
extern const bool IsHammerReflect;  // retail default: false (@ 0x83f252c1)
}  // namespace ReactionForHammerAttackDefaults

pp::VisitResult ReactionForHammerAttack::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ReactionForHammerAttack>(this, ReactionForHammerAttackKeys::IsHammerThrough, mIsHammerThrough,
            &ReactionForHammerAttack::mIsHammerThroughOverride, 0, ReactionForHammerAttackDefaults::IsHammerThrough))
        return pp::VisitResult::Stop;
    if (visitor.field<ReactionForHammerAttack>(this, ReactionForHammerAttackKeys::IsHammerReflect, mIsHammerReflect,
            &ReactionForHammerAttack::mIsHammerReflectOverride, 1, ReactionForHammerAttackDefaults::IsHammerReflect))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
