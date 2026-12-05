#include "game/param/bsa/ConditionBlackboardS32.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBlackboardS32Keys {
inline constexpr char Key[] = "Key";
inline constexpr char Value[] = "Value";
}  // namespace ConditionBlackboardS32Keys

pp::VisitResult ConditionBlackboardS32::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionBlackboardS32Keys::Key, getKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionBlackboardS32Keys::Value, getValue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
