#include "game/param/agl/DirectionalLightParam.h"
#include "pp/ppParamVisitProfile.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<agl::DirectionalLightParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) DirectionalLightParamKeys {
inline constexpr char DiffuseColor[] = "DiffuseColor";
inline constexpr char BacksideColor[] = "BacksideColor";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Direction[] = "Direction";
inline constexpr char ViewCoordinate[] = "ViewCoordinate";
}  // namespace DirectionalLightParamKeys

namespace __attribute__((visibility("hidden"))) DirectionalLightParamDefaults {
extern const pp::Color4f DiffuseColor;
extern const pp::Color4f BacksideColor;
extern const float Intensity;  // retail default: 1.0f (@ 0x83f464dc)
extern const sead::Vector3f Direction;
extern const bool ViewCoordinate;  // retail default: false (@ 0x83f464ec)
}  // namespace DirectionalLightParamDefaults

pp::VisitResult DirectionalLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DirectionalLightParamKeys::Key, m##Key, &DirectionalLightParam::m##Key##Override, \
                             Index, DirectionalLightParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DirectionalLightParam, DiffuseColor, 0);
    VISIT_FIELD(DirectionalLightParam, BacksideColor, 1);
    VISIT_FIELD(DirectionalLightParam, Intensity, 2);
    VISIT_FIELD(DirectionalLightParam, Direction, 3);
    VISIT_FIELD(DirectionalLightParam, ViewCoordinate, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
