#include "game/param/ui/MessageColorParam.h"

namespace pp {
template <> struct ParamParent<game::ui::MessageColorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) MessageColorParamDefaults {
extern const MessageColorParamColorNameValue ColorName;
extern const unsigned int Red;  // retail default: 0u (@ 0x83f33b3c)
extern const unsigned int Green;  // retail default: 0u (@ 0x83f33b40)
extern const unsigned int Blue;  // retail default: 0u (@ 0x83f33b44)
extern const unsigned int Alpha;  // retail default: 255u (@ 0x83f33b48)
}  // namespace MessageColorParamDefaults

pp::VisitResult MessageColorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, MessageColorParamKeys::Key, m##Key, &MessageColorParam::m##Key##Override, \
                             Index, MessageColorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MessageColorParam, ColorName, 0);
    VISIT_FIELD(MessageColorParam, Red, 1);
    VISIT_FIELD(MessageColorParam, Green, 2);
    VISIT_FIELD(MessageColorParam, Blue, 3);
    VISIT_FIELD(MessageColorParam, Alpha, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
