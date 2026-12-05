#include "game/param/agl/PlaneLightParam.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<agl::PlaneLightParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) PlaneLightParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char Color[] = "Color";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Position[] = "Position";
inline constexpr char Normal[] = "Normal";
inline constexpr char Tangent[] = "Tangent";
inline constexpr char Radius[] = "Radius";
inline constexpr char SourceSize[] = "SourceSize";
}  // namespace PlaneLightParamKeys

namespace __attribute__((visibility("hidden"))) PlaneLightParamDefaults {
extern const int Type;  // retail default: 0 (@ 0x83f46bbc)
extern const pp::Color4f Color;
extern const float Intensity;  // retail default: 1.0f (@ 0x83f46bd0)
extern const sead::Vector3f Position;
extern const sead::Vector3f Normal;
extern const sead::Vector3f Tangent;
extern const float Radius;  // retail default: 1.0f (@ 0x83f46bf8)
extern const sead::Vector2f SourceSize;
}  // namespace PlaneLightParamDefaults

pp::VisitResult PlaneLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, PlaneLightParamKeys::Key, m##Key, &PlaneLightParam::m##Key##Override, \
                             Index, PlaneLightParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlaneLightParam, Type, 0);
    VISIT_FIELD(PlaneLightParam, Color, 1);
    VISIT_FIELD(PlaneLightParam, Intensity, 2);
    VISIT_FIELD(PlaneLightParam, Position, 3);
    VISIT_FIELD(PlaneLightParam, Normal, 4);
    VISIT_FIELD(PlaneLightParam, Tangent, 5);
    VISIT_FIELD(PlaneLightParam, Radius, 6);
    VISIT_FIELD(PlaneLightParam, SourceSize, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
