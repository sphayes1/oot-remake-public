#include "game/param/object/CapstanParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::object::CapstanParamPushPullMovabilityValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) CapstanParamKeys {
inline constexpr char PushPerLap[] = "PushPerLap";
inline constexpr char GrabPosOffset[] = "GrabPosOffset";
inline constexpr char HandleLegth[] = "HandleLegth";
inline constexpr char PushPullMovability[] = "PushPullMovability";
inline constexpr char KeepGrabMoveAngle[] = "KeepGrabMoveAngle";
}  // namespace CapstanParamKeys

pp::VisitResult CapstanParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CapstanParamKeys::PushPerLap, getPushPerLap()))
        return pp::VisitResult::Stop;
    if (visitor.field(CapstanParamKeys::GrabPosOffset, getGrabPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(CapstanParamKeys::HandleLegth, getHandleLegth()))
        return pp::VisitResult::Stop;
    if (visitor.field(CapstanParamKeys::PushPullMovability, getPushPullMovability()))
        return pp::VisitResult::Stop;
    return visitor.field(CapstanParamKeys::KeepGrabMoveAngle, getKeepGrabMoveAngle()) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::object
