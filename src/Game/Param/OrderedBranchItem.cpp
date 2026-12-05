#include "game/param/OrderedBranchItem.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::OrderedBranchItem> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) OrderedBranchItemKeys {
inline constexpr char ConditionGameData[] = "ConditionGameData";
inline constexpr char JudgementCondition[] = "JudgementCondition";
inline constexpr char ExcludeGameData[] = "ExcludeGameData";
}  // namespace OrderedBranchItemKeys

namespace __attribute__((visibility("hidden"))) OrderedBranchItemDefaults {
extern const sead::SafeString ConditionGameData;
extern const bool JudgementCondition;  // retail default: true (@ 0x83f21c0e)
extern const sead::SafeString ExcludeGameData;
}  // namespace OrderedBranchItemDefaults

pp::VisitResult OrderedBranchItem::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, OrderedBranchItemKeys::Key, m##Key, &OrderedBranchItem::m##Key##Override, \
                             Index, OrderedBranchItemDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(OrderedBranchItem, ConditionGameData, 0);
    VISIT_FIELD(OrderedBranchItem, JudgementCondition, 1);
    VISIT_FIELD(OrderedBranchItem, ExcludeGameData, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game
