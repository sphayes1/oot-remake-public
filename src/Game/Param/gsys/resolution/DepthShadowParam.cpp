#include "game/param/gsys/DepthShadowParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) DepthShadowParamKeys {
inline constexpr char LightName[] = "LightName";
inline constexpr char LightType[] = "LightType";
}  // namespace DepthShadowParamKeys

pp::VisitResult DepthShadowParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DepthShadowParamKeys::LightName, getLightName()))
        return pp::VisitResult::Stop;
    if (visitor.field(DepthShadowParamKeys::LightType, getLightType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
