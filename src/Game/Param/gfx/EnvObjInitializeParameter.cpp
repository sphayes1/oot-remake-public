#include "game/param/gfx/EnvObjInitializeParameter.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gfx::EnvObjInitializeParameter> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) EnvObjInitializeParameterKeys {
inline constexpr char AmbientLightNum[] = "AmbientLightNum";
inline constexpr char DirectionalLightNum[] = "DirectionalLightNum";
inline constexpr char HemisphereLightNum[] = "HemisphereLightNum";
inline constexpr char LocationalLightRigNum[] = "LocationalLightRigNum";
inline constexpr char MaskedProjLightNum[] = "MaskedProjLightNum";
inline constexpr char MaskedSpotLightNum[] = "MaskedSpotLightNum";
inline constexpr char FogNum[] = "FogNum";
inline constexpr char ProjectorNum[] = "ProjectorNum";
inline constexpr char BloomObjNum[] = "BloomObjNum";
inline constexpr char DepthOfFieldObjNum[] = "DepthOfFieldObjNum";
inline constexpr char PointLightNum[] = "PointLightNum";
inline constexpr char PointLightRigNum[] = "PointLightRigNum";
inline constexpr char SpotLightNum[] = "SpotLightNum";
inline constexpr char SpotLightRigNum[] = "SpotLightRigNum";
}  // namespace EnvObjInitializeParameterKeys

namespace __attribute__((visibility("hidden"))) EnvObjInitializeParameterDefaults {
extern const int AmbientLightNum;  // retail default: 0 (@ 0x83f27ce0)
extern const int DirectionalLightNum;  // retail default: 1 (@ 0x83f27ce4)
extern const int HemisphereLightNum;  // retail default: 1 (@ 0x83f27ce8)
extern const int LocationalLightRigNum;  // retail default: 128 (@ 0x83f27cec)
extern const int MaskedProjLightNum;  // retail default: 1 (@ 0x83f27cf0)
extern const int MaskedSpotLightNum;  // retail default: 1 (@ 0x83f27cf4)
extern const int FogNum;  // retail default: 3 (@ 0x83f27cf8)
extern const int ProjectorNum;  // retail default: 0 (@ 0x83f27cfc)
extern const int BloomObjNum;  // retail default: 0 (@ 0x83f27d00)
extern const int DepthOfFieldObjNum;  // retail default: 0 (@ 0x83f27d04)
extern const int PointLightNum;  // retail default: 0 (@ 0x83f27d08)
extern const int PointLightRigNum;  // retail default: 0 (@ 0x83f27d0c)
extern const int SpotLightNum;  // retail default: 0 (@ 0x83f27d10)
extern const int SpotLightRigNum;  // retail default: 0 (@ 0x83f27d14)
}  // namespace EnvObjInitializeParameterDefaults

pp::VisitResult EnvObjInitializeParameter::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, EnvObjInitializeParameterKeys::Key, m##Key, &EnvObjInitializeParameter::m##Key##Override, \
                             Index, EnvObjInitializeParameterDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvObjInitializeParameter, AmbientLightNum, 0);
    VISIT_FIELD(EnvObjInitializeParameter, DirectionalLightNum, 1);
    VISIT_FIELD(EnvObjInitializeParameter, HemisphereLightNum, 2);
    VISIT_FIELD(EnvObjInitializeParameter, LocationalLightRigNum, 3);
    VISIT_FIELD(EnvObjInitializeParameter, MaskedProjLightNum, 4);
    VISIT_FIELD(EnvObjInitializeParameter, MaskedSpotLightNum, 5);
    VISIT_FIELD(EnvObjInitializeParameter, FogNum, 6);
    VISIT_FIELD(EnvObjInitializeParameter, ProjectorNum, 7);
    VISIT_FIELD(EnvObjInitializeParameter, BloomObjNum, 8);
    VISIT_FIELD(EnvObjInitializeParameter, DepthOfFieldObjNum, 9);
    VISIT_FIELD(EnvObjInitializeParameter, PointLightNum, 10);
    VISIT_FIELD(EnvObjInitializeParameter, PointLightRigNum, 11);
    VISIT_FIELD(EnvObjInitializeParameter, SpotLightNum, 12);
    VISIT_FIELD(EnvObjInitializeParameter, SpotLightRigNum, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
