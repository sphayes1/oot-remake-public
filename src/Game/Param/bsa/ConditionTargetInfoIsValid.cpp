#include "game/param/bsa/ConditionTargetInfoIsValid.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetInfoIsValid> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ConditionTargetInfoIsValidTargetSlotValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetInfoIsValidKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char CheckIsValid[] = "CheckIsValid";
inline constexpr char CheckIsForbidAttackPermission[] = "CheckIsForbidAttackPermission";
}  // namespace ConditionTargetInfoIsValidKeys

namespace __attribute__((visibility("hidden"))) ConditionTargetInfoIsValidDefaults {
extern const ConditionTargetInfoIsValidTargetSlotValue TargetSlot;
extern const bool CheckIsValid;  // retail default: true (@ 0x83f130ec)
extern const bool CheckIsForbidAttackPermission;  // retail default: false (@ 0x83f130ed)
}  // namespace ConditionTargetInfoIsValidDefaults

pp::VisitResult ConditionTargetInfoIsValid::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionTargetInfoIsValidKeys::Key, m##Key, &ConditionTargetInfoIsValid::m##Key##Override, \
                             Index, ConditionTargetInfoIsValidDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionTargetInfoIsValid, TargetSlot, 0);
    VISIT_FIELD(ConditionTargetInfoIsValid, CheckIsValid, 1);
    VISIT_FIELD(ConditionTargetInfoIsValid, CheckIsForbidAttackPermission, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
