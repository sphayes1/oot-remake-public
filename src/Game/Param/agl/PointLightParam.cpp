#include "game/param/agl/PointLightParam.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<agl::PointLightParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) PointLightParamKeys {
inline constexpr char DiffuseColor[] = "DiffuseColor";
inline constexpr char Position[] = "Position";
inline constexpr char Radius[] = "Radius";
inline constexpr char SourceRadius[] = "SourceRadius";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char DampParam[] = "DampParam";
inline constexpr char IsEnableShadow[] = "IsEnableShadow";
}  // namespace PointLightParamKeys

namespace __attribute__((visibility("hidden"))) PointLightParamDefaults {
extern const pp::Color4f DiffuseColor;
extern const sead::Vector3f Position;
extern const float Radius;  // retail default: 1.0f (@ 0x83f46c20)
extern const float SourceRadius;  // retail default: 0.0f (@ 0x83f46c24)
extern const float Intensity;  // retail default: 1.0f (@ 0x83f46c28)
extern const float DampParam;  // retail default: 2.0f (@ 0x83f46c2c)
extern const bool IsEnableShadow;  // retail default: false (@ 0x83f46c30)
}  // namespace PointLightParamDefaults

pp::VisitResult PointLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, PointLightParamKeys::Key, m##Key, &PointLightParam::m##Key##Override, \
                             Index, PointLightParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PointLightParam, DiffuseColor, 0);
    VISIT_FIELD(PointLightParam, Position, 1);
    VISIT_FIELD(PointLightParam, Radius, 2);
    VISIT_FIELD(PointLightParam, SourceRadius, 3);
    VISIT_FIELD(PointLightParam, Intensity, 4);
    VISIT_FIELD(PointLightParam, DampParam, 5);
    VISIT_FIELD(PointLightParam, IsEnableShadow, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
