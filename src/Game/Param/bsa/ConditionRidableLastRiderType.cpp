#include "game/param/bsa/ConditionRidableLastRiderType.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionRidableLastRiderType> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<game::bsa::ConditionRidableLastRiderTypeRiderTypeValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionRidableLastRiderTypeKeys {
inline constexpr char RiderType[] = "RiderType";
}

namespace ConditionRidableLastRiderTypeDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionRidableLastRiderTypeRiderTypeValue RiderType;
}

pp::VisitResult ConditionRidableLastRiderType::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<ConditionRidableLastRiderType>(this, ConditionRidableLastRiderTypeKeys::RiderType, mRiderType, &ConditionRidableLastRiderType::mRiderTypeOverride, 0, ConditionRidableLastRiderTypeDefaults::RiderType) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionRidableLastRiderType::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionRidableLastRiderTypeKeys::RiderType, getRiderType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
