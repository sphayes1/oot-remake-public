#include "game/param/object/RollingRockSpeedDecayParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) RollingRockSpeedDecayParamKeys {
inline constexpr char DecelerationCurv[] = "DecelerationCurv";
inline constexpr char NoControlStop[] = "NoControlStop";
}  // namespace RollingRockSpeedDecayParamKeys

pp::VisitResult RollingRockSpeedDecayParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(RollingRockSpeedDecayParamKeys::DecelerationCurv, getDecelerationCurv()))
        return pp::VisitResult::Stop;
    if (visitor.field(RollingRockSpeedDecayParamKeys::NoControlStop, getNoControlStop()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
