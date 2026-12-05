#include "game/param/event/CutChangeParam.h"

namespace pp {
template <> struct ParamParent<game::event::CutChangeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::event::CutChangeParam>();
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) CutChangeParamKeys {
inline constexpr char Frame[] = "Frame";
inline constexpr char GPULoad[] = "GPULoad";
}  // namespace CutChangeParamKeys

namespace __attribute__((visibility("hidden"))) CutChangeParamDefaults {
extern const float Frame;  // retail default: 0.0f (@ 0x83f0f854)
extern const float GPULoad;  // retail default: 0.0f (@ 0x83f0f858)
}  // namespace CutChangeParamDefaults

pp::VisitResult CutChangeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CutChangeParam>(this, CutChangeParamKeys::Frame, mFrame,
            &CutChangeParam::mFrameOverride, 0, CutChangeParamDefaults::Frame))
        return pp::VisitResult::Stop;
    if (visitor.field<CutChangeParam>(this, CutChangeParamKeys::GPULoad, mGPULoad,
            &CutChangeParam::mGPULoadOverride, 1, CutChangeParamDefaults::GPULoad))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
