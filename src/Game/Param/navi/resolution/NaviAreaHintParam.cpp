#include "game/param/navi/NaviAreaHintParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviAreaHintParamKeys {
inline constexpr char EventName[] = "EventName";
}  // namespace NaviAreaHintParamKeys

pp::VisitResult NaviAreaHintParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(NaviAreaHintParamKeys::EventName, getEventName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
