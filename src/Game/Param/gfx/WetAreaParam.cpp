#include "game/param/gfx/WetAreaParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::WetAreaParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) WetAreaParamKeys {
inline constexpr char Pos[] = "Pos";
inline constexpr char Rot[] = "Rot";
inline constexpr char Scale[] = "Scale";
inline constexpr char FadeOutDist[] = "FadeOutDist";
inline constexpr char WetRatio[] = "WetRatio";
}  // namespace WetAreaParamKeys

namespace __attribute__((visibility("hidden"))) WetAreaParamDefaults {
extern const sead::Vector3f Pos;
extern const sead::Vector3f Rot;
extern const sead::Vector3f Scale;
extern const sead::Vector3f FadeOutDist;
extern const float WetRatio;  // retail default: 1.0f (@ 0x83f2858c)
}  // namespace WetAreaParamDefaults

pp::VisitResult WetAreaParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, WetAreaParamKeys::Key, m##Key, &WetAreaParam::m##Key##Override, \
                             Index, WetAreaParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WetAreaParam, Pos, 0);
    VISIT_FIELD(WetAreaParam, Rot, 1);
    VISIT_FIELD(WetAreaParam, Scale, 2);
    VISIT_FIELD(WetAreaParam, FadeOutDist, 3);
    VISIT_FIELD(WetAreaParam, WetRatio, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
