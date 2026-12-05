#include "game/param/drop/DropReplaceSetting.h"

namespace pp {
extern template class TypedParam<game::drop::DropReplaceSettingConditionValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropReplaceSettingKeys {
inline constexpr char Condition[] = "Condition";
inline constexpr char TargetActor[] = "TargetActor";
}  // namespace DropReplaceSettingKeys

pp::VisitResult DropReplaceSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropReplaceSettingKeys::Condition, getCondition()))
        return pp::VisitResult::Stop;
    if (visitor.field(DropReplaceSettingKeys::TargetActor, getTargetActor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
