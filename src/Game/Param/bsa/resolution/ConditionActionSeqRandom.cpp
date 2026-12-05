#include "game/param/bsa/ConditionActionSeqRandom.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionActionSeqRandomKeys {
inline constexpr char Value[] = "Value";
inline constexpr char AddValueOnNotPicked[] = "AddValueOnNotPicked";
}  // namespace ConditionActionSeqRandomKeys

pp::VisitResult ConditionActionSeqRandom::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionActionSeqRandomKeys::Value, getValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionActionSeqRandomKeys::AddValueOnNotPicked, getAddValueOnNotPicked()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
