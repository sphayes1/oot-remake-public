#include "game/param/ui/MessageColorParam.h"

namespace pp {
extern template class TypedParam<game::ui::MessageColorParamColorNameValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) MessageColorParamKeys {
inline constexpr char ColorName[] = "ColorName";
inline constexpr char Red[] = "Red";
inline constexpr char Green[] = "Green";
inline constexpr char Blue[] = "Blue";
inline constexpr char Alpha[] = "Alpha";
}  // namespace MessageColorParamKeys

pp::VisitResult MessageColorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MessageColorParamKeys::ColorName, getColorName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MessageColorParamKeys::Red, getRed()))
        return pp::VisitResult::Stop;
    if (visitor.field(MessageColorParamKeys::Green, getGreen()))
        return pp::VisitResult::Stop;
    if (visitor.field(MessageColorParamKeys::Blue, getBlue()))
        return pp::VisitResult::Stop;
    if (visitor.field(MessageColorParamKeys::Alpha, getAlpha()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
