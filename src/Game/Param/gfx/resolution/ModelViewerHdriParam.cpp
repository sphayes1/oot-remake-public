#include "game/param/gfx/ModelViewerHdriParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ModelViewerHdriParamKeys {
inline constexpr char EnvPaletteName[] = "EnvPaletteName";
inline constexpr char LabelName[] = "LabelName";
inline constexpr char RotateY[] = "RotateY";
}  // namespace ModelViewerHdriParamKeys

pp::VisitResult ModelViewerHdriParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ModelViewerHdriParamKeys::EnvPaletteName, getEnvPaletteName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ModelViewerHdriParamKeys::LabelName, getLabelName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelViewerHdriParamKeys::RotateY, getRotateY()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
