#include "game/param/bsa/ConditionBlackboardString.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBlackboardStringKeys {
inline constexpr char Key[] = "Key";
inline constexpr char Value[] = "Value";
}  // namespace ConditionBlackboardStringKeys

pp::VisitResult ConditionBlackboardString::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionBlackboardStringKeys::Key, getKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionBlackboardStringKeys::Value, getValue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
