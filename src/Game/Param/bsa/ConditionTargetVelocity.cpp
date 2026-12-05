#include "game/param/bsa/ConditionTargetVelocity.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetVelocity> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ConditionTargetVelocityTargetSlotValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetVelocityKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace ConditionTargetVelocityKeys

namespace __attribute__((visibility("hidden"))) ConditionTargetVelocityDefaults {
extern const ConditionTargetVelocityTargetSlotValue TargetSlot;
extern const float Min;  // retail default: 0.0f (@ 0x83f14188)
extern const float Max;  // retail default: 9999.0f (@ 0x83f1418c)
}  // namespace ConditionTargetVelocityDefaults

pp::VisitResult ConditionTargetVelocity::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConditionTargetVelocityKeys::Key, m##Key, &ConditionTargetVelocity::m##Key##Override, \
                             Index, ConditionTargetVelocityDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionTargetVelocity, TargetSlot, 0);
    VISIT_FIELD(ConditionTargetVelocity, Min, 1);
    VISIT_FIELD(ConditionTargetVelocity, Max, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
