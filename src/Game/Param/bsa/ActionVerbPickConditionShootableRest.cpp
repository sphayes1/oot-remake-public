#include "game/param/bsa/ActionVerbPickConditionShootableRest.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionVerbPickConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionShootableRest> { using Type = game::bsa::ActionVerbPickConditionBase; };
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionShootableRestKeys {
inline constexpr char Key[] = "Key";
inline constexpr char Num[] = "Num";
inline constexpr char IsInverse[] = "IsInverse";
}  // namespace ActionVerbPickConditionShootableRestKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionShootableRestDefaults {
extern const sead::SafeString Key;
extern const int Num;  // retail default: 1 (@ 0x83f12ab8)
extern const bool IsInverse;  // retail default: false (@ 0x83f12abc)
}  // namespace ActionVerbPickConditionShootableRestDefaults

pp::VisitResult ActionVerbPickConditionShootableRest::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ActionVerbPickConditionShootableRestKeys::Key, m##Key, &ActionVerbPickConditionShootableRest::m##Key##Override, \
                             Index, ActionVerbPickConditionShootableRestDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionVerbPickConditionShootableRest, Key, 0);
    VISIT_FIELD(ActionVerbPickConditionShootableRest, Num, 1);
    VISIT_FIELD(ActionVerbPickConditionShootableRest, IsInverse, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
