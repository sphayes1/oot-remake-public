#include "game/param/bsa/ConditionAISchedulePostureType.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAISchedulePostureType> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionAISchedulePostureTypePostureTypeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAISchedulePostureTypeKeys {
inline constexpr char PostureType[] = "PostureType";
}

namespace ConditionAISchedulePostureTypeDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionAISchedulePostureTypePostureTypeValue PostureType;
}

pp::VisitResult ConditionAISchedulePostureType::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionAISchedulePostureType>(this, ConditionAISchedulePostureTypeKeys::PostureType, mPostureType, &ConditionAISchedulePostureType::mPostureTypeOverride, 0, ConditionAISchedulePostureTypeDefaults::PostureType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionAISchedulePostureType::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionAISchedulePostureTypeKeys::PostureType, getPostureType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
