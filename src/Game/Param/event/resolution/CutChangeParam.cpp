#include "game/param/event/CutChangeParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) CutChangeParamKeys {
inline constexpr char Frame[] = "Frame";
inline constexpr char GPULoad[] = "GPULoad";
}  // namespace CutChangeParamKeys

pp::VisitResult CutChangeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CutChangeParamKeys::Frame, getFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CutChangeParamKeys::GPULoad, getGPULoad()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
