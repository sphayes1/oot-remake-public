#include "game/param/attention/CheckAIScheduleCheck.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckAIScheduleCheckKeys {
inline constexpr char ChangeTalkCheck[] = "ChangeTalkCheck";
}  // namespace CheckAIScheduleCheckKeys

pp::VisitResult CheckAIScheduleCheck::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckAIScheduleCheckKeys::ChangeTalkCheck, getChangeTalkCheck()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
