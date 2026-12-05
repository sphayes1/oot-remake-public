#include "game/param/event/RecordedProfileInfoInAdvance.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) RecordedProfileInfoInAdvanceKeys {
inline constexpr char Version[] = "Version";
inline constexpr char UseCutInfo[] = "UseCutInfo";
}  // namespace RecordedProfileInfoInAdvanceKeys

pp::VisitResult RecordedProfileInfoInAdvance::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RecordedProfileInfoInAdvanceKeys::Version, getVersion())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RecordedProfileInfoInAdvanceKeys::UseCutInfo, getUseCutInfo()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
