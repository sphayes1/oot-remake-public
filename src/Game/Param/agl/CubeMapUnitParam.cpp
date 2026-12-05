#include "game/param/agl/CubeMapUnitParam.h"

namespace pp {
template <> struct ParamParent<agl::CubeMapUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) CubeMapUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Position[] = "Position";
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
inline constexpr char GaussianRepetitionNum[] = "GaussianRepetitionNum";
inline constexpr char RenderingRepetitionNum[] = "RenderingRepetitionNum";
inline constexpr char Enable[] = "Enable";
}  // namespace CubeMapUnitParamKeys

namespace __attribute__((visibility("hidden"))) CubeMapUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::Vector3f Position;
extern const float Near;  // retail default: 0.1f (@ 0x83f463dc)
extern const float Far;  // retail default: 1000.0f (@ 0x83f463e0)
extern const int GaussianRepetitionNum;  // retail default: 0 (@ 0x83f463e4)
extern const int RenderingRepetitionNum;  // retail default: 1 (@ 0x83f463e8)
extern const bool Enable;  // retail default: false (@ 0x83f463ec)
}  // namespace CubeMapUnitParamDefaults

pp::VisitResult CubeMapUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, CubeMapUnitParamKeys::Key, m##Key, &CubeMapUnitParam::m##Key##Override, \
                             Index, CubeMapUnitParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(CubeMapUnitParam, Name, 0);
    VISIT_FIELD(CubeMapUnitParam, Position, 1);
    VISIT_FIELD(CubeMapUnitParam, Near, 2);
    VISIT_FIELD(CubeMapUnitParam, Far, 3);
    VISIT_FIELD(CubeMapUnitParam, GaussianRepetitionNum, 4);
    VISIT_FIELD(CubeMapUnitParam, RenderingRepetitionNum, 5);
    VISIT_FIELD(CubeMapUnitParam, Enable, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
