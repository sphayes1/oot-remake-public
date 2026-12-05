#include "game/param/bsa/ConditionActionSeqRandom.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionActionSeqRandom> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionActionSeqRandomKeys {
inline constexpr char Value[] = "Value";
inline constexpr char AddValueOnNotPicked[] = "AddValueOnNotPicked";
}  // namespace ConditionActionSeqRandomKeys

namespace __attribute__((visibility("hidden"))) ConditionActionSeqRandomDefaults {
extern const float Value;  // retail default: 0.25f (@ 0x83f12d44)
extern const float AddValueOnNotPicked;  // retail default: 0.0f (@ 0x83f12d48)
}  // namespace ConditionActionSeqRandomDefaults

pp::VisitResult ConditionActionSeqRandom::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionActionSeqRandom>(this, ConditionActionSeqRandomKeys::Value, mValue,
            &ConditionActionSeqRandom::mValueOverride, 0, ConditionActionSeqRandomDefaults::Value))
        return pp::VisitResult::Stop;
    if (visitor.field<ConditionActionSeqRandom>(this, ConditionActionSeqRandomKeys::AddValueOnNotPicked, mAddValueOnNotPicked,
            &ConditionActionSeqRandom::mAddValueOnNotPickedOverride, 1, ConditionActionSeqRandomDefaults::AddValueOnNotPicked))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
