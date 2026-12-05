#include "game/param/attention/CheckAIScheduleIsFly.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckAIScheduleIsFly> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckAIScheduleIsFlyKeys {
inline constexpr char FlyCheck[] = "FlyCheck";
}  // namespace CheckAIScheduleIsFlyKeys

namespace __attribute__((visibility("hidden"))) CheckAIScheduleIsFlyDefaults {
extern const bool FlyCheck;  // retail default: true (@ 0x83f10e25)
}  // namespace CheckAIScheduleIsFlyDefaults

pp::VisitResult CheckAIScheduleIsFly::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckAIScheduleIsFly>(this, CheckAIScheduleIsFlyKeys::FlyCheck, mFlyCheck,
            &CheckAIScheduleIsFly::mFlyCheckOverride, 0, CheckAIScheduleIsFlyDefaults::FlyCheck))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
