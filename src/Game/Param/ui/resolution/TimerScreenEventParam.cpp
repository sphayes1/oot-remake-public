#include "game/param/ui/TimerScreenEventParam.h"

namespace pp {
extern template class TypedParam<game::ui::TimerScreenEventParamTimerEventTypeValue>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) TimerScreenEventParamKeys {
inline constexpr char TimerEventType[] = "TimerEventType";
}  // namespace TimerScreenEventParamKeys

pp::VisitResult TimerScreenEventParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TimerScreenEventParamKeys::TimerEventType, getTimerEventType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
