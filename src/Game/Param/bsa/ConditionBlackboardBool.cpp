#include "game/param/bsa/ConditionBlackboardBool.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionBlackboardBool> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBlackboardBoolKeys {
inline constexpr char Key[] = "Key";
inline constexpr char Value[] = "Value";
}  // namespace ConditionBlackboardBoolKeys

namespace __attribute__((visibility("hidden"))) ConditionBlackboardBoolDefaults {
extern const sead::SafeString Key;
extern const bool Value;  // retail default: true (@ 0x83f12dd0)
}  // namespace ConditionBlackboardBoolDefaults

pp::VisitResult ConditionBlackboardBool::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionBlackboardBool>(this, ConditionBlackboardBoolKeys::Key, mKey,
            &ConditionBlackboardBool::mKeyOverride, 0, ConditionBlackboardBoolDefaults::Key))
        return pp::VisitResult::Stop;
    if (visitor.field<ConditionBlackboardBool>(this, ConditionBlackboardBoolKeys::Value, mValue,
            &ConditionBlackboardBool::mValueOverride, 1, ConditionBlackboardBoolDefaults::Value))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
