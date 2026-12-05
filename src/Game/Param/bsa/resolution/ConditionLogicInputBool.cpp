#include "game/param/bsa/ConditionLogicInputBool.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionLogicInputBoolKeys {
inline constexpr char PlugName[] = "PlugName";
inline constexpr char Value[] = "Value";
}  // namespace ConditionLogicInputBoolKeys

pp::VisitResult ConditionLogicInputBool::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionLogicInputBoolKeys::PlugName, getPlugName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionLogicInputBoolKeys::Value, getValue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
