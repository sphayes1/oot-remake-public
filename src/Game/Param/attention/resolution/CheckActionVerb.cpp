#include "game/param/attention/CheckActionVerb.h"

namespace pp {
extern template class TypedParam<game::attention::CheckActionVerbTargetActionVerbValue>;
extern template class TypedParam<game::attention::CheckActionVerbTargetActionSlotValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckActionVerbKeys {
inline constexpr char TargetActionVerb[] = "TargetActionVerb";
inline constexpr char TargetActionSlot[] = "TargetActionSlot";
inline constexpr char IsReverse[] = "IsReverse";
}  // namespace CheckActionVerbKeys

pp::VisitResult CheckActionVerb::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckActionVerbKeys::TargetActionVerb, getTargetActionVerb()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckActionVerbKeys::TargetActionSlot, getTargetActionSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckActionVerbKeys::IsReverse, getIsReverse()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
