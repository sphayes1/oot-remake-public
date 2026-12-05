#include "game/param/aischedule/ScheduleBase.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) ScheduleBaseKeys {
inline constexpr char IsResetRecentTalkFlagOnChange[] = "IsResetRecentTalkFlagOnChange";
}  // namespace ScheduleBaseKeys

pp::VisitResult ScheduleBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ScheduleBaseKeys::IsResetRecentTalkFlagOnChange, getIsResetRecentTalkFlagOnChange()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
