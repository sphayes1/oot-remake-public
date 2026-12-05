#include "game/param/gfx/DirtEffectParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::DirtEffectParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) DirtEffectParamKeys {
inline constexpr char DirtColor[] = "DirtColor";
}  // namespace DirtEffectParamKeys

namespace __attribute__((visibility("hidden"))) DirtEffectParamDefaults {
extern const pp::Color4f DirtColor;
}  // namespace DirtEffectParamDefaults

pp::VisitResult DirtEffectParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DirtEffectParam>(this, DirtEffectParamKeys::DirtColor, mDirtColor,
            &DirtEffectParam::mDirtColorOverride, 0, DirtEffectParamDefaults::DirtColor))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
