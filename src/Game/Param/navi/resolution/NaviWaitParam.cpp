#include "game/param/navi/NaviWaitParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviWaitParamKeys {
inline constexpr char Radius[] = "Radius";
inline constexpr char Height[] = "Height";
}  // namespace NaviWaitParamKeys

pp::VisitResult NaviWaitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(NaviWaitParamKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(NaviWaitParamKeys::Height, getHeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
