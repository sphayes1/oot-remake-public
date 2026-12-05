#include "game/param/gsys/EnvSetParam.h"

namespace pp {
template <> struct ParamParent<gsys::EnvSetParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) EnvSetParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char EnvSet[] = "EnvSet";
inline constexpr char AreaEnv[] = "AreaEnv";
inline constexpr char Bloom[] = "Bloom";
inline constexpr char DoF[] = "DoF";
inline constexpr char DoFTex[] = "DoFTex";
inline constexpr char ColorCorrect[] = "ColorCorrect";
inline constexpr char LightMap[] = "LightMap";
inline constexpr char Shadow[] = "Shadow";
inline constexpr char ShadowPrePass[] = "ShadowPrePass";
inline constexpr char Light[] = "Light";
inline constexpr char PlanarReflection[] = "PlanarReflection";
inline constexpr char DLSS[] = "DLSS";
inline constexpr char FilterAA[] = "FilterAA";
inline constexpr char Ndsr[] = "Ndsr";
inline constexpr char AutoExposure[] = "AutoExposure";
inline constexpr char OccludedEffect[] = "OccludedEffect";
inline constexpr char Sky[] = "Sky";
inline constexpr char LocalExposure[] = "LocalExposure";
inline constexpr char Star[] = "Star";
inline constexpr char Cloud[] = "Cloud";
inline constexpr char VolumetricCloud[] = "VolumetricCloud";
inline constexpr char VolumeMask[] = "VolumeMask";
inline constexpr char EnvMapRuntime[] = "EnvMapRuntime";
inline constexpr char EnvMapResource[] = "EnvMapResource";
inline constexpr char ProjShadowA[] = "ProjShadowA";
inline constexpr char ProjShadowB[] = "ProjShadowB";
inline constexpr char SnapshotEnvObj[] = "SnapshotEnvObj";
inline constexpr char SnapshotEnvMap[] = "SnapshotEnvMap";
inline constexpr char LightProbe[] = "LightProbe";
inline constexpr char LightProbeData[] = "LightProbeData";
inline constexpr char HDRCompose[] = "HDRCompose";
inline constexpr char HDRColorMapping[] = "HDRColorMapping";
}  // namespace EnvSetParamKeys

namespace __attribute__((visibility("hidden"))) EnvSetParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString EnvSet;
extern const sead::SafeString AreaEnv;
extern const sead::SafeString Bloom;
extern const sead::SafeString DoF;
extern const sead::SafeString DoFTex;
extern const sead::SafeString ColorCorrect;
extern const sead::SafeString LightMap;
extern const sead::SafeString Shadow;
extern const sead::SafeString ShadowPrePass;
extern const sead::SafeString Light;
extern const sead::SafeString PlanarReflection;
extern const sead::SafeString DLSS;
extern const sead::SafeString FilterAA;
extern const sead::SafeString Ndsr;
extern const sead::SafeString AutoExposure;
extern const sead::SafeString OccludedEffect;
extern const sead::SafeString Sky;
extern const sead::SafeString LocalExposure;
extern const sead::SafeString Star;
extern const sead::SafeString Cloud;
extern const sead::SafeString VolumetricCloud;
extern const sead::SafeString VolumeMask;
extern const sead::SafeString EnvMapRuntime;
extern const sead::SafeString EnvMapResource;
extern const sead::SafeString ProjShadowA;
extern const sead::SafeString ProjShadowB;
extern const sead::SafeString SnapshotEnvObj;
extern const sead::SafeString SnapshotEnvMap;
extern const sead::SafeString LightProbe;
extern const sead::SafeString LightProbeData;
extern const sead::SafeString HDRCompose;
extern const sead::SafeString HDRColorMapping;
}  // namespace EnvSetParamDefaults

pp::VisitResult EnvSetParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, EnvSetParamKeys::Key, m##Key, &EnvSetParam::m##Key##Override, \
                             Index, EnvSetParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvSetParam, Name, 0);
    VISIT_FIELD(EnvSetParam, EnvSet, 2);
    VISIT_FIELD(EnvSetParam, AreaEnv, 3);
    VISIT_FIELD(EnvSetParam, Bloom, 4);
    VISIT_FIELD(EnvSetParam, DoF, 5);
    VISIT_FIELD(EnvSetParam, DoFTex, 6);
    VISIT_FIELD(EnvSetParam, ColorCorrect, 7);
    VISIT_FIELD(EnvSetParam, LightMap, 8);
    VISIT_FIELD(EnvSetParam, Shadow, 9);
    VISIT_FIELD(EnvSetParam, ShadowPrePass, 10);
    VISIT_FIELD(EnvSetParam, Light, 11);
    VISIT_FIELD(EnvSetParam, PlanarReflection, 12);
    VISIT_FIELD(EnvSetParam, DLSS, 13);
    VISIT_FIELD(EnvSetParam, FilterAA, 14);
    VISIT_FIELD(EnvSetParam, Ndsr, 15);
    VISIT_FIELD(EnvSetParam, AutoExposure, 16);
    VISIT_FIELD(EnvSetParam, OccludedEffect, 17);
    VISIT_FIELD(EnvSetParam, Sky, 18);
    VISIT_FIELD(EnvSetParam, LocalExposure, 19);
    VISIT_FIELD(EnvSetParam, Star, 20);
    VISIT_FIELD(EnvSetParam, Cloud, 21);
    VISIT_FIELD(EnvSetParam, VolumetricCloud, 22);
    VISIT_FIELD(EnvSetParam, VolumeMask, 23);
    VISIT_FIELD(EnvSetParam, EnvMapRuntime, 24);
    VISIT_FIELD(EnvSetParam, EnvMapResource, 25);
    VISIT_FIELD(EnvSetParam, ProjShadowA, 26);
    VISIT_FIELD(EnvSetParam, ProjShadowB, 27);
    VISIT_FIELD(EnvSetParam, SnapshotEnvObj, 28);
    VISIT_FIELD(EnvSetParam, SnapshotEnvMap, 29);
    VISIT_FIELD(EnvSetParam, LightProbe, 30);
    VISIT_FIELD(EnvSetParam, LightProbeData, 31);
    VISIT_FIELD(EnvSetParam, HDRCompose, 32);
    VISIT_FIELD(EnvSetParam, HDRColorMapping, 33);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys
