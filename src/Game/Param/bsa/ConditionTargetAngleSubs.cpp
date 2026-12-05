#include "game/param/bsa/ConditionTargetAngleSubs.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetAngleSubs> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ConditionTargetAngleSubsTargetSlotValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetAngleSubsKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char AngleDeg[] = "AngleDeg";
inline constexpr char IsWithin[] = "IsWithin";
}  // namespace ConditionTargetAngleSubsKeys

namespace __attribute__((visibility("hidden"))) ConditionTargetAngleSubsDefaults {
extern const ConditionTargetAngleSubsTargetSlotValue TargetSlot;
extern const float AngleDeg;  // retail default: 0.0f (@ 0x83f1308c)
extern const bool IsWithin;  // retail default: false (@ 0x83f13090)
}  // namespace ConditionTargetAngleSubsDefaults

pp::VisitResult ConditionTargetAngleSubs::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionTargetAngleSubsKeys::Key, m##Key, &ConditionTargetAngleSubs::m##Key##Override, \
                             Index, ConditionTargetAngleSubsDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionTargetAngleSubs, TargetSlot, 0);
    VISIT_FIELD(ConditionTargetAngleSubs, AngleDeg, 1);
    VISIT_FIELD(ConditionTargetAngleSubs, IsWithin, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
