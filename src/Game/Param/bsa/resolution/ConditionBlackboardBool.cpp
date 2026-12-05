#include "game/param/bsa/ConditionBlackboardBool.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBlackboardBoolKeys {
inline constexpr char Key[] = "Key";
inline constexpr char Value[] = "Value";
}  // namespace ConditionBlackboardBoolKeys

pp::VisitResult ConditionBlackboardBool::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionBlackboardBoolKeys::Key, getKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionBlackboardBoolKeys::Value, getValue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
