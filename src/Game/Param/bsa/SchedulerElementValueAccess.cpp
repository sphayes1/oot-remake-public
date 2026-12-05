#include "game/param/bsa/SchedulerElementValueAccess.h"

namespace game::bsa::SchedulerElementValueAccess { class SchedulerElementBrainVerbValue; }

namespace pp {
extern template class TypedParam<game::bsa::SchedulerElementValueAccess::SchedulerElementBrainVerbValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) SchedulerElementKeys {
inline constexpr char BrainVerb[] = "BrainVerb";
inline constexpr char ActionSeqContainer[] = "ActionSeqContainer";
}  // namespace SchedulerElementKeys

namespace [[gnu::visibility("hidden")]] SchedulerElementValueAccess {
SchedulerElementBrainVerbValue& getBrainVerb(SchedulerElement& owner);
sead::SafeString& getActionSeqContainer(SchedulerElement& owner);
}  // namespace SchedulerElementValueAccess

pp::VisitResult visitValues(SchedulerElement& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(SchedulerElementKeys::BrainVerb, SchedulerElementValueAccess::getBrainVerb(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(SchedulerElementKeys::ActionSeqContainer, SchedulerElementValueAccess::getActionSeqContainer(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
