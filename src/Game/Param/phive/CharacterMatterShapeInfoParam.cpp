#include "game/param/phive/CharacterMatterShapeInfoParam.h"

namespace pp {
template <> struct ParamParent<phive::CharacterMatterShapeInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterMatterShapeInfoParamKeys {
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char HeightStep[] = "HeightStep";
}  // namespace CharacterMatterShapeInfoParamKeys

namespace __attribute__((visibility("hidden"))) CharacterMatterShapeInfoParamDefaults {
extern const sead::SafeString ShapeName;
extern const float HeightStep;  // retail default: -1.0f (@ 0x83f8c78c)
}  // namespace CharacterMatterShapeInfoParamDefaults

pp::VisitResult CharacterMatterShapeInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CharacterMatterShapeInfoParam>(this, CharacterMatterShapeInfoParamKeys::ShapeName, mShapeName,
            &CharacterMatterShapeInfoParam::mShapeNameOverride, 0, CharacterMatterShapeInfoParamDefaults::ShapeName))
        return pp::VisitResult::Stop;
    if (visitor.field<CharacterMatterShapeInfoParam>(this, CharacterMatterShapeInfoParamKeys::HeightStep, mHeightStep,
            &CharacterMatterShapeInfoParam::mHeightStepOverride, 1, CharacterMatterShapeInfoParamDefaults::HeightStep))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
