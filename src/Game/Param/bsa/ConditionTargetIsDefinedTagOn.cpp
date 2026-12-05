#include "game/param/bsa/ConditionTargetIsDefinedTagOn.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionTargetIsDefinedTagOn> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionTargetIsDefinedTagOnTagKeyValue>;
extern template class TypedParam<game::bsa::ConditionTargetIsDefinedTagOnTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionTargetIsDefinedTagOnKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TagKey[] = "TagKey";
}

namespace ConditionTargetIsDefinedTagOnDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetIsDefinedTagOnTargetSlotValue TargetSlot;
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionTargetIsDefinedTagOnTagKeyValue TagKey;
}

pp::VisitResult ConditionTargetIsDefinedTagOn::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionTargetIsDefinedTagOn>(this, ConditionTargetIsDefinedTagOnKeys::TargetSlot, mTargetSlot, &ConditionTargetIsDefinedTagOn::mTargetSlotOverride, 0, ConditionTargetIsDefinedTagOnDefaults::TargetSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionTargetIsDefinedTagOn>(this, ConditionTargetIsDefinedTagOnKeys::TagKey, mTagKey, &ConditionTargetIsDefinedTagOn::mTagKeyOverride, 1, ConditionTargetIsDefinedTagOnDefaults::TagKey) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionTargetIsDefinedTagOn::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionTargetIsDefinedTagOnKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionTargetIsDefinedTagOnKeys::TagKey, getTagKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
