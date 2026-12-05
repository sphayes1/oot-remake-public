#include "game/param/bsa/ConditionYUpAngle.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionYUpAngleKeys {
inline constexpr char AngleMin[] = "AngleMin";
inline constexpr char AngleMax[] = "AngleMax";
}  // namespace ConditionYUpAngleKeys

pp::VisitResult ConditionYUpAngle::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionYUpAngleKeys::AngleMin, getAngleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionYUpAngleKeys::AngleMax, getAngleMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
