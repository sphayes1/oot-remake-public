#include "game/param/bsa/ConditionBlackboardString.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionBlackboardString> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBlackboardStringKeys {
inline constexpr char Key[] = "Key";
inline constexpr char Value[] = "Value";
}  // namespace ConditionBlackboardStringKeys

namespace __attribute__((visibility("hidden"))) ConditionBlackboardStringDefaults {
extern const sead::SafeString Key;
extern const sead::SafeString Value;
}  // namespace ConditionBlackboardStringDefaults

pp::VisitResult ConditionBlackboardString::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionBlackboardString>(this, ConditionBlackboardStringKeys::Key, mKey,
            &ConditionBlackboardString::mKeyOverride, 0, ConditionBlackboardStringDefaults::Key))
        return pp::VisitResult::Stop;
    if (visitor.field<ConditionBlackboardString>(this, ConditionBlackboardStringKeys::Value, mValue,
            &ConditionBlackboardString::mValueOverride, 1, ConditionBlackboardStringDefaults::Value))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
