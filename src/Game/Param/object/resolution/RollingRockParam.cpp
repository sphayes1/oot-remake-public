#include "game/param/object/RollingRockParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) RollingRockParamKeys {
inline constexpr char InFrontPlayerAngle[] = "InFrontPlayerAngle";
inline constexpr char RotationAxisApproachRatio[] = "RotationAxisApproachRatio";
}  // namespace RollingRockParamKeys

pp::VisitResult RollingRockParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(RollingRockParamKeys::InFrontPlayerAngle, getInFrontPlayerAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(RollingRockParamKeys::RotationAxisApproachRatio, getRotationAxisApproachRatio()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
