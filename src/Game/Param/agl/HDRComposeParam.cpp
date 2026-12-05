#include "game/param/agl/HDRComposeParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<agl::HDRComposeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HDRComposeParamKeys {
inline constexpr char LuminanceThreshold[] = "LuminanceThreshold";
inline constexpr char LuminanceCoeff[] = "LuminanceCoeff";
inline constexpr char SaturationCoeff[] = "SaturationCoeff";
}  // namespace HDRComposeParamKeys

namespace __attribute__((visibility("hidden"))) HDRComposeParamDefaults {
extern const float LuminanceThreshold;  // retail default: 0.65f (@ 0x83f469e0)
extern const float LuminanceCoeff;  // retail default: 0.75f (@ 0x83f469e4)
extern const float SaturationCoeff;  // retail default: 0.1f (@ 0x83f469e8)
}  // namespace HDRComposeParamDefaults

pp::VisitResult HDRComposeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, HDRComposeParamKeys::Key, m##Key, &HDRComposeParam::m##Key##Override, \
                             Index, HDRComposeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HDRComposeParam, LuminanceThreshold, 0);
    VISIT_FIELD(HDRComposeParam, LuminanceCoeff, 1);
    VISIT_FIELD(HDRComposeParam, SaturationCoeff, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
