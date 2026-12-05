#include "game/param/attention/CheckTag.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTagKeys {
inline constexpr char TagName[] = "TagName";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace CheckTagKeys

pp::VisitResult CheckTag::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckTagKeys::TagName, getTagName()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTagKeys::IsReverseCondition, getIsReverseCondition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
