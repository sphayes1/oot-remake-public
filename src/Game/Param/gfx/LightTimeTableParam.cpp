#include "game/param/gfx/LightTimeTableParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::LightTimeTableParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LightTimeTableParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Hour[] = "Hour";
inline constexpr char Min[] = "Min";
inline constexpr char Color[] = "Color";
inline constexpr char Intensity[] = "Intensity";
}  // namespace LightTimeTableParamKeys

namespace __attribute__((visibility("hidden"))) LightTimeTableParamDefaults {
extern const sead::SafeString Name;
extern const int Hour;  // retail default: 0 (@ 0x83f27e54)
extern const int Min;  // retail default: 0 (@ 0x83f27e58)
extern const pp::Color4f Color;
extern const float Intensity;  // retail default: 1.0f (@ 0x83f27e6c)
}  // namespace LightTimeTableParamDefaults

pp::VisitResult LightTimeTableParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LightTimeTableParamKeys::Key, m##Key, &LightTimeTableParam::m##Key##Override, \
                             Index, LightTimeTableParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LightTimeTableParam, Name, 0);
    VISIT_FIELD(LightTimeTableParam, Hour, 1);
    VISIT_FIELD(LightTimeTableParam, Min, 2);
    VISIT_FIELD(LightTimeTableParam, Color, 3);
    VISIT_FIELD(LightTimeTableParam, Intensity, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
