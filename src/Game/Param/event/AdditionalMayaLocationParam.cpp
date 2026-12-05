#include "game/param/event/AdditionalMayaLocationParam.h"

namespace pp {
template <> struct ParamParent<game::event::AdditionalMayaLocationParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) AdditionalMayaLocationParamKeys {
inline constexpr char WorldPos[] = "WorldPos";
inline constexpr char OutputSize[] = "OutputSize";
}  // namespace AdditionalMayaLocationParamKeys

namespace __attribute__((visibility("hidden"))) AdditionalMayaLocationParamDefaults {
extern const sead::Vector3f WorldPos;
extern const sead::Vector3f OutputSize;
}  // namespace AdditionalMayaLocationParamDefaults

pp::VisitResult AdditionalMayaLocationParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<AdditionalMayaLocationParam>(this, AdditionalMayaLocationParamKeys::WorldPos, mWorldPos,
            &AdditionalMayaLocationParam::mWorldPosOverride, 0, AdditionalMayaLocationParamDefaults::WorldPos))
        return pp::VisitResult::Stop;
    if (visitor.field<AdditionalMayaLocationParam>(this, AdditionalMayaLocationParamKeys::OutputSize, mOutputSize,
            &AdditionalMayaLocationParam::mOutputSizeOverride, 1, AdditionalMayaLocationParamDefaults::OutputSize))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
