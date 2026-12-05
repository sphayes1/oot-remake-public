#include "game/param/gsys/StaticDepthShadowParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) StaticDepthShadowParamKeys {
inline constexpr char LightName[] = "LightName";
}  // namespace StaticDepthShadowParamKeys

pp::VisitResult StaticDepthShadowParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(StaticDepthShadowParamKeys::LightName, getLightName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
