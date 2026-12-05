#include "game/param/bsa/ConditionAIScheduleIsAlignmentPos.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAIScheduleIsAlignmentPos> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleIsAlignmentPosKeys {
inline constexpr char IsAlign[] = "IsAlign";
}  // namespace ConditionAIScheduleIsAlignmentPosKeys

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleIsAlignmentPosDefaults {
extern const bool IsAlign;  // retail default: false (@ 0x83f12d28)
}  // namespace ConditionAIScheduleIsAlignmentPosDefaults

pp::VisitResult ConditionAIScheduleIsAlignmentPos::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionAIScheduleIsAlignmentPos>(this, ConditionAIScheduleIsAlignmentPosKeys::IsAlign, mIsAlign,
            &ConditionAIScheduleIsAlignmentPos::mIsAlignOverride, 0, ConditionAIScheduleIsAlignmentPosDefaults::IsAlign))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
