#include "game/param/component/ModelDebugParam.h"

namespace pp {
template <> struct ParamParent<game::component::ModelDebugParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ModelDebugParamKeys {
inline constexpr char DebugMulColor[] = "DebugMulColor";
inline constexpr char DebugAddColor[] = "DebugAddColor";
}  // namespace ModelDebugParamKeys

namespace __attribute__((visibility("hidden"))) ModelDebugParamDefaults {
extern const pp::Color4f DebugMulColor;
extern const pp::Color4f DebugAddColor;
}  // namespace ModelDebugParamDefaults

pp::VisitResult ModelDebugParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ModelDebugParam>(this, ModelDebugParamKeys::DebugMulColor, mDebugMulColor,
            &ModelDebugParam::mDebugMulColorOverride, 0, ModelDebugParamDefaults::DebugMulColor))
        return pp::VisitResult::Stop;
    if (visitor.field<ModelDebugParam>(this, ModelDebugParamKeys::DebugAddColor, mDebugAddColor,
            &ModelDebugParam::mDebugAddColorOverride, 1, ModelDebugParamDefaults::DebugAddColor))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
