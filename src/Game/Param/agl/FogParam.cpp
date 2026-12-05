#include "game/param/agl/FogParam.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<agl::FogParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) FogParamKeys {
inline constexpr char Start[] = "Start";
inline constexpr char End[] = "End";
inline constexpr char Damp[] = "Damp";
inline constexpr char Color[] = "Color";
inline constexpr char Direction[] = "Direction";
}  // namespace FogParamKeys

namespace __attribute__((visibility("hidden"))) FogParamDefaults {
extern const float Start;  // retail default: 1000.0f (@ 0x83f4654c)
extern const float End;  // retail default: 10000.0f (@ 0x83f46550)
extern const float Damp;  // retail default: 1.0f (@ 0x83f46554)
extern const pp::Color4f Color;
extern const sead::Vector3f Direction;
}  // namespace FogParamDefaults

pp::VisitResult FogParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, FogParamKeys::Key, m##Key, &FogParam::m##Key##Override, \
                             Index, FogParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FogParam, Start, 0);
    VISIT_FIELD(FogParam, End, 1);
    VISIT_FIELD(FogParam, Damp, 2);
    VISIT_FIELD(FogParam, Color, 3);
    VISIT_FIELD(FogParam, Direction, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
