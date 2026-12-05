#include "game/param/bsa/ConditionRidableRiderType.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionRidableRiderType> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionRidableRiderTypeRiderTypeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionRidableRiderTypeKeys {
inline constexpr char RiderType[] = "RiderType";
}

namespace ConditionRidableRiderTypeDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionRidableRiderTypeRiderTypeValue RiderType;
}

pp::VisitResult ConditionRidableRiderType::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionRidableRiderType>(this, ConditionRidableRiderTypeKeys::RiderType, mRiderType, &ConditionRidableRiderType::mRiderTypeOverride, 0, ConditionRidableRiderTypeDefaults::RiderType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionRidableRiderType::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionRidableRiderTypeKeys::RiderType, getRiderType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
