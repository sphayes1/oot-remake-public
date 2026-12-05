#include "game/param/OrderedBranchItem.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game {

namespace __attribute__((visibility("hidden"))) OrderedBranchItemKeys {
inline constexpr char ConditionGameData[] = "ConditionGameData";
inline constexpr char JudgementCondition[] = "JudgementCondition";
inline constexpr char ExcludeGameData[] = "ExcludeGameData";
}  // namespace OrderedBranchItemKeys

pp::VisitResult OrderedBranchItem::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(OrderedBranchItemKeys::ConditionGameData, getConditionGameData())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(OrderedBranchItemKeys::JudgementCondition, getJudgementCondition()))
        return pp::VisitResult::Stop;
    if (visitor.field(OrderedBranchItemKeys::ExcludeGameData, getExcludeGameData()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game
