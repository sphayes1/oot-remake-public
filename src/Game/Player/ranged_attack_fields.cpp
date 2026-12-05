#include "game/player/rangedAttackFields.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeq_RangedAttackOrNearAttack> {
    using Type = game::bsa::ActionSeq_RangedAttack;
};
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::bsa::ActionSeq_RangedAttack>;
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::bsa::ActionSeq_RangedAttackOrNearAttack>();
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_RangedAttackOrNearAttackKeys {
inline constexpr char NearDistance[] = "NearDistance";
inline constexpr char OutDistance[] = "OutDistance";
inline constexpr char VerticalMax[] = "VerticalMax";
inline constexpr char VerticalMin[] = "VerticalMin";
}  // namespace ActionSeq_RangedAttackOrNearAttackKeys

namespace __attribute__((visibility("hidden"))) ActionSeq_RangedAttackOrNearAttackDefaults {
inline constexpr float NearDistance = 0.0f;
inline constexpr float OutDistance = 0.0f;
inline constexpr float VerticalMax = 0.0f;
inline constexpr float VerticalMin = 0.0f;
}  // namespace ActionSeq_RangedAttackOrNearAttackDefaults

pp::VisitResult ActionSeq_RangedAttackOrNearAttack::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionSeq_RangedAttackOrNearAttackKeys;
    namespace defaults = ActionSeq_RangedAttackOrNearAttackDefaults;
    using Owner = ActionSeq_RangedAttackOrNearAttack;

    static_assert(__builtin_offsetof(ActionSeq_RangedAttackOrNearAttack, mNearDistance) == 0x154);
    static_assert(__builtin_offsetof(ActionSeq_RangedAttackOrNearAttack, mVerticalMinOverride) == 0x167);

    if (ActionSeq_RangedAttack::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::NearDistance, mNearDistance,
                             &ActionSeq_RangedAttackOrNearAttack::mNearDistanceOverride, 0, defaults::NearDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OutDistance, mOutDistance,
                             &ActionSeq_RangedAttackOrNearAttack::mOutDistanceOverride, 1, defaults::OutDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::VerticalMax, mVerticalMax,
                             &ActionSeq_RangedAttackOrNearAttack::mVerticalMaxOverride, 2, defaults::VerticalMax))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::VerticalMin, mVerticalMin,
                             &ActionSeq_RangedAttackOrNearAttack::mVerticalMinOverride, 3, defaults::VerticalMin)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
