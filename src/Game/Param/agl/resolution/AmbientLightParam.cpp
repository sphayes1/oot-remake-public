#include "game/param/agl/AmbientLightParam.h"

namespace pp {
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) AmbientLightParamKeys {
inline constexpr char Color[] = "Color";
inline constexpr char Intensity[] = "Intensity";
}  // namespace AmbientLightParamKeys

pp::VisitResult AmbientLightParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(AmbientLightParamKeys::Color, getColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(AmbientLightParamKeys::Intensity, getIntensity()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
