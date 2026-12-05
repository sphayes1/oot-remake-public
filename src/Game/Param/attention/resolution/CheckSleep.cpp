#include "game/param/attention/CheckSleep.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckSleepKeys {
inline constexpr char IsSleep[] = "IsSleep";
inline constexpr char CheckCanAwake[] = "CheckCanAwake";
}  // namespace CheckSleepKeys

pp::VisitResult CheckSleep::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckSleepKeys::IsSleep, getIsSleep()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckSleepKeys::CheckCanAwake, getCheckCanAwake()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
