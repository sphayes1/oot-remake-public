#include "game/param/gfx/UIModelSceneEnvParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) UIModelSceneEnvParamKeys {
inline constexpr char DynamicLightLdsAoRate[] = "DynamicLightLdsAoRate";
}  // namespace UIModelSceneEnvParamKeys

pp::VisitResult UIModelSceneEnvParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(UIModelSceneEnvParamKeys::DynamicLightLdsAoRate, getDynamicLightLdsAoRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
