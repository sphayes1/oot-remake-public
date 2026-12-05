#include "game/param/navi/NaviMgrGlobalParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviMgrGlobalParamKeys {
inline constexpr char IntervalTime[] = "IntervalTime";
}  // namespace NaviMgrGlobalParamKeys

pp::VisitResult NaviMgrGlobalParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(NaviMgrGlobalParamKeys::IntervalTime, getIntervalTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
