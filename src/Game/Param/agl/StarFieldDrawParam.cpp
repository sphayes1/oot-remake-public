#include "game/param/agl/StarFieldDrawParam.h"

namespace pp {
template <> struct ParamParent<agl::StarFieldDrawParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) StarFieldDrawParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char StepOffset[] = "StepOffset";
inline constexpr char CameraZoom[] = "CameraZoom";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char IntensityLimit[] = "IntensityLimit";
inline constexpr char ConstValue[] = "ConstValue";
inline constexpr char GalaxyAgeParam[] = "GalaxyAgeParam";
inline constexpr char Quality[] = "Quality";
}  // namespace StarFieldDrawParamKeys

namespace __attribute__((visibility("hidden"))) StarFieldDrawParamDefaults {
extern const bool Enable;  // retail default: false (@ 0x83f46f24)
extern const sead::Vector3f CameraPos;
extern const float StepOffset;  // retail default: 0.1f (@ 0x83f46f34)
extern const float CameraZoom;  // retail default: 1.0f (@ 0x83f46f38)
extern const float Intensity;  // retail default: 50.0f (@ 0x83f46f3c)
extern const float IntensityLimit;  // retail default: 5.0f (@ 0x83f46f40)
extern const sead::Vector3f ConstValue;
extern const float GalaxyAgeParam;  // retail default: 2.5f (@ 0x83f46f50)
extern const int Quality;  // retail default: 1 (@ 0x83f46f54)
}  // namespace StarFieldDrawParamDefaults

pp::VisitResult StarFieldDrawParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, StarFieldDrawParamKeys::Key, m##Key, &StarFieldDrawParam::m##Key##Override, \
                             Index, StarFieldDrawParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(StarFieldDrawParam, Enable, 0);
    VISIT_FIELD(StarFieldDrawParam, CameraPos, 1);
    VISIT_FIELD(StarFieldDrawParam, StepOffset, 2);
    VISIT_FIELD(StarFieldDrawParam, CameraZoom, 3);
    VISIT_FIELD(StarFieldDrawParam, Intensity, 4);
    VISIT_FIELD(StarFieldDrawParam, IntensityLimit, 5);
    VISIT_FIELD(StarFieldDrawParam, ConstValue, 6);
    VISIT_FIELD(StarFieldDrawParam, GalaxyAgeParam, 7);
    VISIT_FIELD(StarFieldDrawParam, Quality, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
