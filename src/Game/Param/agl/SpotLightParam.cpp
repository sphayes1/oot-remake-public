#include "game/param/agl/SpotLightParam.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<agl::SpotLightParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) SpotLightParamKeys {
inline constexpr char DiffuseColor[] = "DiffuseColor";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Length[] = "Length";
inline constexpr char SourceRadius[] = "SourceRadius";
inline constexpr char Direction[] = "Direction";
inline constexpr char Position[] = "Position";
inline constexpr char Angle[] = "Angle";
inline constexpr char AnglePenumbra[] = "AnglePenumbra";
inline constexpr char AngleDamp[] = "AngleDamp";
inline constexpr char DistDamp[] = "DistDamp";
inline constexpr char IsEnableShadow[] = "IsEnableShadow";
}  // namespace SpotLightParamKeys

namespace __attribute__((visibility("hidden"))) SpotLightParamDefaults {
extern const pp::Color4f DiffuseColor;
extern const float Intensity;  // retail default: 1.0f (@ 0x83f46e5c)
extern const float Length;  // retail default: 1.0f (@ 0x83f46e60)
extern const float SourceRadius;  // retail default: 0.0f (@ 0x83f46e64)
extern const sead::Vector3f Direction;
extern const sead::Vector3f Position;
extern const float Angle;  // retail default: 0.5f (@ 0x83f46e80)
extern const float AnglePenumbra;  // retail default: 0.1f (@ 0x83f46e84)
extern const float AngleDamp;  // retail default: 1.0f (@ 0x83f46e88)
extern const float DistDamp;  // retail default: 2.0f (@ 0x83f46e8c)
extern const bool IsEnableShadow;  // retail default: false (@ 0x83f46e90)
}  // namespace SpotLightParamDefaults

pp::VisitResult SpotLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, SpotLightParamKeys::Key, m##Key, &SpotLightParam::m##Key##Override, \
                             Index, SpotLightParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SpotLightParam, DiffuseColor, 0);
    VISIT_FIELD(SpotLightParam, Intensity, 1);
    VISIT_FIELD(SpotLightParam, Length, 2);
    VISIT_FIELD(SpotLightParam, SourceRadius, 3);
    VISIT_FIELD(SpotLightParam, Direction, 4);
    VISIT_FIELD(SpotLightParam, Position, 5);
    VISIT_FIELD(SpotLightParam, Angle, 6);
    VISIT_FIELD(SpotLightParam, AnglePenumbra, 7);
    VISIT_FIELD(SpotLightParam, AngleDamp, 8);
    VISIT_FIELD(SpotLightParam, DistDamp, 9);
    VISIT_FIELD(SpotLightParam, IsEnableShadow, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
