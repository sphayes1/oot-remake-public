#include "game/param/component/WeakPointUserParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) WeakPointUserParamKeys {
inline constexpr char RequestIfAllWeakPointAreDead[] = "RequestIfAllWeakPointAreDead";
}  // namespace WeakPointUserParamKeys

pp::VisitResult WeakPointUserParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(WeakPointUserParamKeys::RequestIfAllWeakPointAreDead, getRequestIfAllWeakPointAreDead()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
