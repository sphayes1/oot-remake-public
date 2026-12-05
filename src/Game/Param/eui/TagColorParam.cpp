#include "game/param/eui/TagColorParam.h"

namespace pp {
template <> struct ParamParent<eui::TagColorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace eui {

namespace __attribute__((visibility("hidden"))) TagColorParamKeys {
inline constexpr char Color[] = "Color";
}  // namespace TagColorParamKeys

namespace __attribute__((visibility("hidden"))) TagColorParamDefaults {
extern const pp::Color4f Color;
}  // namespace TagColorParamDefaults

pp::VisitResult TagColorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<TagColorParam>(this, TagColorParamKeys::Color, mColor,
            &TagColorParam::mColorOverride, 0, TagColorParamDefaults::Color))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace eui
