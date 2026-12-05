#include "game/param/gsys/EnvSetParam.h"

namespace pp {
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

pp::VisitResult EnvSetParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnvSetParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::EnvSet, getEnvSet()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::AreaEnv, getAreaEnv()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::Bloom, getBloom()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::DoF, getDoF()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::DoFTex, getDoFTex()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::ColorCorrect, getColorCorrect()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::LightMap, getLightMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::Shadow, getShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::ShadowPrePass, getShadowPrePass()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::Light, getLight()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::PlanarReflection, getPlanarReflection()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::DLSS, getDLSS()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::FilterAA, getFilterAA()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::Ndsr, getNdsr()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::AutoExposure, getAutoExposure()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::OccludedEffect, getOccludedEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::Sky, getSky()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::LocalExposure, getLocalExposure()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::Star, getStar()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::Cloud, getCloud()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::VolumetricCloud, getVolumetricCloud()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::VolumeMask, getVolumeMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::EnvMapRuntime, getEnvMapRuntime()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::EnvMapResource, getEnvMapResource()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::ProjShadowA, getProjShadowA()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::ProjShadowB, getProjShadowB()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::SnapshotEnvObj, getSnapshotEnvObj()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::SnapshotEnvMap, getSnapshotEnvMap()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::LightProbe, getLightProbe()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::LightProbeData, getLightProbeData()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::HDRCompose, getHDRCompose()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvSetParamKeys::HDRColorMapping, getHDRColorMapping()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
