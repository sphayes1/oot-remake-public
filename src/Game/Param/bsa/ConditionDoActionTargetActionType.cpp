#include "game/param/bsa/ConditionDoActionTargetActionType.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionDoActionTargetActionType> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionDoActionTargetActionTypeDoActionTargetActionTypeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionDoActionTargetActionTypeKeys {
inline constexpr char DoActionTargetActionType[] = "DoActionTargetActionType";
}

namespace ConditionDoActionTargetActionTypeDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionDoActionTargetActionTypeDoActionTargetActionTypeValue DoActionTargetActionType;
}

pp::VisitResult ConditionDoActionTargetActionType::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionDoActionTargetActionType>(this, ConditionDoActionTargetActionTypeKeys::DoActionTargetActionType, mDoActionTargetActionType, &ConditionDoActionTargetActionType::mDoActionTargetActionTypeOverride, 0, ConditionDoActionTargetActionTypeDefaults::DoActionTargetActionType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionDoActionTargetActionType::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionDoActionTargetActionTypeKeys::DoActionTargetActionType, getDoActionTargetActionType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
