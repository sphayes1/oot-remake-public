#include "game/param/attention/CheckSleep.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckSleep> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckSleepKeys {
inline constexpr char IsSleep[] = "IsSleep";
inline constexpr char CheckCanAwake[] = "CheckCanAwake";
}  // namespace CheckSleepKeys

namespace __attribute__((visibility("hidden"))) CheckSleepDefaults {
extern const bool IsSleep;  // retail default: true (@ 0x83f11888)
extern const bool CheckCanAwake;  // retail default: false (@ 0x83f11889)
}  // namespace CheckSleepDefaults

pp::VisitResult CheckSleep::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckSleep>(this, CheckSleepKeys::IsSleep, mIsSleep,
            &CheckSleep::mIsSleepOverride, 0, CheckSleepDefaults::IsSleep))
        return pp::VisitResult::Stop;
    if (visitor.field<CheckSleep>(this, CheckSleepKeys::CheckCanAwake, mCheckCanAwake,
            &CheckSleep::mCheckCanAwakeOverride, 1, CheckSleepDefaults::CheckCanAwake))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
