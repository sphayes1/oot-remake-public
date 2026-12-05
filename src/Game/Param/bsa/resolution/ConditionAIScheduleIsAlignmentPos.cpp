#include "game/param/bsa/ConditionAIScheduleIsAlignmentPos.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleIsAlignmentPosKeys {
inline constexpr char IsAlign[] = "IsAlign";
}  // namespace ConditionAIScheduleIsAlignmentPosKeys

pp::VisitResult ConditionAIScheduleIsAlignmentPos::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAIScheduleIsAlignmentPosKeys::IsAlign, getIsAlign()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
