#include "game/param/bsa/ConditionInNest.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionInNest> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionInNestKeys {
inline constexpr char IsInNest[] = "IsInNest";
}  // namespace ConditionInNestKeys

namespace __attribute__((visibility("hidden"))) ConditionInNestDefaults {
extern const bool IsInNest;  // retail default: true (@ 0x83f12e90)
}  // namespace ConditionInNestDefaults

pp::VisitResult ConditionInNest::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionInNest>(this, ConditionInNestKeys::IsInNest, mIsInNest,
            &ConditionInNest::mIsInNestOverride, 0, ConditionInNestDefaults::IsInNest))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
