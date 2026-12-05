#include "game/param/wm/TimeData.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) TimeDataKeys {
inline constexpr char Hour[] = "Hour";
inline constexpr char Minute[] = "Minute";
inline constexpr char Second[] = "Second";
}  // namespace TimeDataKeys

pp::VisitResult TimeData::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TimeDataKeys::Hour, getHour())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TimeDataKeys::Minute, getMinute()))
        return pp::VisitResult::Stop;
    if (visitor.field(TimeDataKeys::Second, getSecond()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
