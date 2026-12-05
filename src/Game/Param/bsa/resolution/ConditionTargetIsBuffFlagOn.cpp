#include "game/param/bsa/ConditionTargetIsBuffFlagOn.h"

namespace pp {
extern template class TypedParam<game::bsa::ConditionTargetIsBuffFlagOnTargetSlotValue>;
extern template class TypedParam<game::bsa::ConditionTargetIsBuffFlagOnBuffFlagValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetIsBuffFlagOnKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char BuffFlag[] = "BuffFlag";
}  // namespace ConditionTargetIsBuffFlagOnKeys

pp::VisitResult ConditionTargetIsBuffFlagOn::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetIsBuffFlagOnKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionTargetIsBuffFlagOnKeys::BuffFlag, getBuffFlag()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
