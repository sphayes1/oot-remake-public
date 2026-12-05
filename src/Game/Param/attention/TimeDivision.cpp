#include "game/param/attention/TimeDivision.h"

namespace pp {
extern template class TypedParam<game::attention::TimeDivisionTimeDivisionValue>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) TimeDivisionKeys {
inline constexpr char TimeDivision[] = "TimeDivision";
}  // namespace TimeDivisionKeys

pp::VisitResult TimeDivision::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TimeDivisionKeys::TimeDivision, getTimeDivision()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
