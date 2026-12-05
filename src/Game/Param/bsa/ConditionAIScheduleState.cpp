#include "game/param/bsa/ConditionAIScheduleState.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionAIScheduleState> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleStateKeys {
inline constexpr char IsMoving[] = "IsMoving";
inline constexpr char IsArrived[] = "IsArrived";
inline constexpr char IsForceArrived[] = "IsForceArrived";
inline constexpr char IsInRatePos[] = "IsInRatePos";
inline constexpr char IsArrivedTransformFixed[] = "IsArrivedTransformFixed";
}  // namespace ConditionAIScheduleStateKeys

namespace __attribute__((visibility("hidden"))) ConditionAIScheduleStateDefaults {
extern const bool IsMoving;  // retail default: false (@ 0x83f12d38)
extern const bool IsArrived;  // retail default: false (@ 0x83f12d39)
extern const bool IsForceArrived;  // retail default: false (@ 0x83f12d3a)
extern const bool IsInRatePos;  // retail default: false (@ 0x83f12d3b)
extern const bool IsArrivedTransformFixed;  // retail default: false (@ 0x83f12d3c)
}  // namespace ConditionAIScheduleStateDefaults

pp::VisitResult ConditionAIScheduleState::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionAIScheduleStateKeys::Key, m##Key, &ConditionAIScheduleState::m##Key##Override, \
                             Index, ConditionAIScheduleStateDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionAIScheduleState, IsMoving, 0);
    VISIT_FIELD(ConditionAIScheduleState, IsArrived, 1);
    VISIT_FIELD(ConditionAIScheduleState, IsForceArrived, 2);
    VISIT_FIELD(ConditionAIScheduleState, IsInRatePos, 3);
    VISIT_FIELD(ConditionAIScheduleState, IsArrivedTransformFixed, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
