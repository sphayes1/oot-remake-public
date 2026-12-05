#include "game/param/event/AdditionalMayaLocationParam.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) AdditionalMayaLocationParamKeys {
inline constexpr char WorldPos[] = "WorldPos";
inline constexpr char OutputSize[] = "OutputSize";
}  // namespace AdditionalMayaLocationParamKeys

pp::VisitResult AdditionalMayaLocationParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AdditionalMayaLocationParamKeys::WorldPos, getWorldPos())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AdditionalMayaLocationParamKeys::OutputSize, getOutputSize()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
