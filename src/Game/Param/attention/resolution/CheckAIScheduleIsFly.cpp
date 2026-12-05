#include "game/param/attention/CheckAIScheduleIsFly.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckAIScheduleIsFlyKeys {
inline constexpr char FlyCheck[] = "FlyCheck";
}  // namespace CheckAIScheduleIsFlyKeys

pp::VisitResult CheckAIScheduleIsFly::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckAIScheduleIsFlyKeys::FlyCheck, getFlyCheck()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
