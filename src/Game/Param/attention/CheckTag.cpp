#include "game/param/attention/CheckTag.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckTag> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTagKeys {
inline constexpr char TagName[] = "TagName";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace CheckTagKeys

namespace __attribute__((visibility("hidden"))) CheckTagDefaults {
extern const sead::SafeString TagName;
extern const bool IsReverseCondition;  // retail default: false (@ 0x83f1188a)
}  // namespace CheckTagDefaults

pp::VisitResult CheckTag::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckTag>(this, CheckTagKeys::TagName, mTagName,
            &CheckTag::mTagNameOverride, 0, CheckTagDefaults::TagName))
        return pp::VisitResult::Stop;
    if (visitor.field<CheckTag>(this, CheckTagKeys::IsReverseCondition, mIsReverseCondition,
            &CheckTag::mIsReverseConditionOverride, 1, CheckTagDefaults::IsReverseCondition))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
