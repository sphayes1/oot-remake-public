#include "game/param/phive/CharacterMatterShapeInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterMatterShapeInfoParamKeys {
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char HeightStep[] = "HeightStep";
}  // namespace CharacterMatterShapeInfoParamKeys

pp::VisitResult CharacterMatterShapeInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CharacterMatterShapeInfoParamKeys::ShapeName, getShapeName()))
        return pp::VisitResult::Stop;
    if (visitor.field(CharacterMatterShapeInfoParamKeys::HeightStep, getHeightStep()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
