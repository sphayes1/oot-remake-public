#include "game/param/bsa/ActionVerbPickConditionBBEnum.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionVerbPickConditionBB; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionBBEnum> { using Type = game::bsa::ActionVerbPickConditionBB; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBB>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionBBEnumKeys {
inline constexpr char BBName[] = "BBName";
inline constexpr char BBCondition[] = "BBCondition";
inline constexpr char IsCompareEqual[] = "IsCompareEqual";
}  // namespace ActionVerbPickConditionBBEnumKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionBBEnumDefaults {
extern const sead::SafeString BBName;
extern const int BBCondition;  // retail default: 0 (@ 0x83f12990)
extern const bool IsCompareEqual;  // retail default: true (@ 0x83f12994)
}  // namespace ActionVerbPickConditionBBEnumDefaults

pp::VisitResult ActionVerbPickConditionBBEnum::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ActionVerbPickConditionBBEnumKeys::Key, m##Key, &ActionVerbPickConditionBBEnum::m##Key##Override, \
                             Index, ActionVerbPickConditionBBEnumDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionVerbPickConditionBBEnum, BBName, 0);
    VISIT_FIELD(ActionVerbPickConditionBBEnum, BBCondition, 1);
    VISIT_FIELD(ActionVerbPickConditionBBEnum, IsCompareEqual, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
