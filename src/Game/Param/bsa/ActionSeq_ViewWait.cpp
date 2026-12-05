#include "game/param/bsa/ActionSeq_ViewWait.h"

namespace game::bsa { class ActionSeqBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_ViewWait> { using Type = game::bsa::ActionSeqBase; };
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class ParamClassInfo<game::bsa::ActionSeqBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_ViewWaitKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char RotStartAngle[] = "RotStartAngle";
}

namespace ActionSeq_ViewWaitDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::TargetSlot TargetSlot;
extern __attribute__((visibility("hidden"))) const float RotStartAngle;
}

pp::VisitResult ActionSeq_ViewWait::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeq_ViewWait>(this, ActionSeq_ViewWaitKeys::TargetSlot, mTargetSlot, &ActionSeq_ViewWait::mTargetSlotOverride, 0, ActionSeq_ViewWaitDefaults::TargetSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ActionSeq_ViewWait>(this, ActionSeq_ViewWaitKeys::RotStartAngle, mRotStartAngle, &ActionSeq_ViewWait::mRotStartAngleOverride, 1, ActionSeq_ViewWaitDefaults::RotStartAngle) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionSeq_ViewWait::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_ViewWaitKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_ViewWaitKeys::RotStartAngle, getRotStartAngle()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
