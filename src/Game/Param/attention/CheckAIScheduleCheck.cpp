#include "game/param/attention/CheckAIScheduleCheck.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckAIScheduleCheck> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckAIScheduleCheckKeys {
inline constexpr char ChangeTalkCheck[] = "ChangeTalkCheck";
}  // namespace CheckAIScheduleCheckKeys

namespace __attribute__((visibility("hidden"))) CheckAIScheduleCheckDefaults {
extern const bool ChangeTalkCheck;  // retail default: true (@ 0x83f10e24)
}  // namespace CheckAIScheduleCheckDefaults

pp::VisitResult CheckAIScheduleCheck::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckAIScheduleCheck>(this, CheckAIScheduleCheckKeys::ChangeTalkCheck, mChangeTalkCheck,
            &CheckAIScheduleCheck::mChangeTalkCheckOverride, 0, CheckAIScheduleCheckDefaults::ChangeTalkCheck))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
