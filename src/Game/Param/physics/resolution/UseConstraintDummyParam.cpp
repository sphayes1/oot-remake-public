#include "game/param/physics/UseConstraintDummyParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) UseConstraintDummyParamKeys {
inline constexpr char UseConstraintDummyNum[] = "UseConstraintDummyNum";
}  // namespace UseConstraintDummyParamKeys

pp::VisitResult UseConstraintDummyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(UseConstraintDummyParamKeys::UseConstraintDummyNum, getUseConstraintDummyNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
