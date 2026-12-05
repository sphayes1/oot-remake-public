#include "agl/aglShaderProgramArchive.h"

namespace agl {
namespace shader {

void allocateUniformBlocks(ShaderProgram* program, int count, sead::Heap* heap);
void allocateSamplers(ShaderProgram* program, int count, sead::Heap* heap);
void allocateStorageBlocks(ShaderProgram* program, int count, sead::Heap* heap);
void allocateImages(ShaderProgram* program, int count, sead::Heap* heap);
void setUniformBlockName(ShaderProgram* program, int slot, const sead::SafeString& name);
void setSamplerName(ShaderProgram* program, int slot, const sead::SafeString& name);
void setStorageBlockName(ShaderProgram* program, int slot, const sead::SafeString& name);
void setImageName(ShaderProgram* program, int slot, const sead::SafeString& name);

}  // namespace shader

namespace shader_names {

extern const char analyzeInfo[];
extern const char cBackgroundStrokeTexture[];
extern const char cDiffTexture[];
extern const char cEnvMap[];
extern const char cFluidSimulationVelocity[];
extern const char cHeightMap[];
extern const char cInputTexture[];
extern const char cSamplerProjectionShadow0[];
extern const char cSamplerProjectionShadow1[];
extern const char cStrokeTexture[];
extern const char cTexBakedInscatter[];
extern const char context[];
extern const char debugAnalyzeInfo[];
extern const char env[];
extern const char foliageClearMotionStorageIndirection[];
extern const char foliageDrawListUnified[];
extern const char foliageDrawList[];
extern const char foliageMeshImpostor[];
extern const char foliageMeshLeaf[];
extern const char foliageMeshTurf[];
extern const char innerMaskAnalyzeParam[];
extern const char innerMaskAnalyzeResult[];
extern const char parameter[];
extern const char params[];
extern const char probeAnalyzeCNld[];
extern const char probeAnalyzeParam[];
extern const char probeAnalyzeResult[];
extern const char probeReference[];
extern const char sceneShadingAnalyzeInfo[];
extern const char shadowAnalyzeParam[];
extern const char shadowAnalyzeResult[];
extern const char skyAnalyzeParam[];
extern const char uboBindless[];
extern const char uboCtx[];
extern const char uboShootBranchParam[];
extern const char uboShootLeafParam[];
extern const char unitInfo[];
extern const char volumeFogPostFilterPostFilterContext[];
extern const sead::SafeString programCubeMapProbeAnalyze;
extern const sead::SafeString programEularianFluidSimulation;
extern const sead::SafeString programEularianFluidSimulationDraw;
extern const sead::SafeString programInnerMaskAnalyze;
extern const sead::SafeString programLocalDepthShadow;
extern const sead::SafeString programLocalDepthShadowAnalyze;
extern const sead::SafeString programPaintingFilter;
extern const sead::SafeString programPaintingFilterCalcDistortion;
extern const sead::SafeString programPaintingFilterDrawDistortion;
extern const sead::SafeString programPaintingFilterStroke;
extern const sead::SafeString programProbeAnalyze;
extern const sead::SafeString programShadowAnalyze;
extern const sead::SafeString programShadowPrePassMerge;
extern const sead::SafeString programShadowPrePassWriteBack;
extern const sead::SafeString programSkyAnalyze;
extern const sead::SafeString programStaticLocalDepthShadow;
extern const sead::SafeString programVolumeFog;
extern const sead::SafeString programVolumeFogPostFilter;

// Each packed name in these shader archives has two terminating zero bytes.
struct StaticLocalDepthShadowSamplers {
    char cShadowMap[sizeof("cShadowMap") + 1];
    char cNld[sizeof("cNld") + 1];
    char cStaticDepthShadow[sizeof("cStaticDepthShadow") + 1];
};
extern const StaticLocalDepthShadowSamplers staticLocalDepthShadowSamplers;

struct StaticLocalDepthShadowUniforms {
    char staticLocalDepthShadow[sizeof("StaticLocalDepthShadow") + 1];
    char context[sizeof("Context") + 1];
    char env[sizeof("Env") + 1];
};
extern const StaticLocalDepthShadowUniforms staticLocalDepthShadowUniforms;

struct LocalDepthShadowSamplers {
    char cShadowMap[sizeof("cShadowMap") + 1];
    char cNld[sizeof("cNld") + 1];
};
extern const LocalDepthShadowSamplers localDepthShadowSamplers;

struct LocalDepthShadowUniforms {
    char localDepthShadow[sizeof("LocalDepthShadow") + 1];
    char env[sizeof("Env") + 1];
    char context[sizeof("Context") + 1];
};
extern const LocalDepthShadowUniforms localDepthShadowUniforms;

struct LocalDepthShadowAnalyzeSamplers {
    char cDynamicDepthShadow[sizeof("cDynamicDepthShadow") + 1];
    char cStaticDepthShadow[sizeof("cStaticDepthShadow") + 1];
    char cProjectionShadow1[sizeof("cProjectionShadow1") + 1];
};
extern const LocalDepthShadowAnalyzeSamplers localDepthShadowAnalyzeSamplers;

struct ShadowAnalyzeSamplers {
    char cNld[sizeof("cNld") + 1];
    char cDynamicDepthShadow[sizeof("cDynamicDepthShadow") + 1];
    char cStaticDepthShadow[sizeof("cStaticDepthShadow") + 1];
    char cProjectionShadow1[sizeof("cProjectionShadow1") + 1];
};
extern const ShadowAnalyzeSamplers shadowAnalyzeSamplers;

struct InnerMaskAnalyzeSamplers {
    char cQuatDepth[sizeof("cQuatDepth") + 1];
    char cInnerDepth[sizeof("cInnerDepth") + 1];
    char cOuterDepth[sizeof("cOuterDepth") + 1];
};
extern const InnerMaskAnalyzeSamplers innerMaskAnalyzeSamplers;

struct ShadowPrePassMergeUniforms {
    char context[sizeof("Context") + 1];
    char env[sizeof("Env") + 1];
    char dynamic[sizeof("Dynamic") + 1];
};
extern const ShadowPrePassMergeUniforms shadowPrePassMergeUniforms;

struct ShadowPrePassMergeStorage {
    char envObjData[sizeof("EnvObjData") + 1];
    char viewProjData[sizeof("ViewProjData") + 1];
};
extern const ShadowPrePassMergeStorage shadowPrePassMergeStorage;

struct ShadowPrePassMergeSamplers {
    char cSamplerNld[sizeof("cSamplerNld") + 1];
    char cSamplerNldHalf[sizeof("cSamplerNldHalf") + 1];
    char cSamplerDynamicDepthShadow[sizeof("cSamplerDynamicDepthShadow") + 1];
    char cSamplerCoarseStaticDepthShadow[sizeof("cSamplerCoarseStaticDepthShadow") + 1];
    char cSamplerFineStaticDepthShadow[sizeof("cSamplerFineStaticDepthShadow") + 1];
    char cSamplerSsShadow[sizeof("cSamplerSsShadow") + 1];
    char cSamplerSsao[sizeof("cSamplerSsao") + 1];
    char cSamplerEdgeAdjust[sizeof("cSamplerEdgeAdjust") + 1];
};
extern const ShadowPrePassMergeSamplers shadowPrePassMergeSamplers;

struct ShadowPrePassWriteBackUniforms {
    char blurArg[sizeof("BlurArg") + 1];
    char drawArg[sizeof("DrawArg") + 1];
};
extern const ShadowPrePassWriteBackUniforms shadowPrePassWriteBackUniforms;

struct ShadowPrePassWriteBackSamplers {
    char cSamplerOriginal[sizeof("cSamplerOriginal") + 1];
    char cSamplerBlur[sizeof("cSamplerBlur") + 1];
    char cSamplerNld[sizeof("cSamplerNld") + 1];
};
extern const ShadowPrePassWriteBackSamplers shadowPrePassWriteBackSamplers;

struct VolumeFogSamplers {
    char samplerCascadeDepthShadow[sizeof("SamplerCascadeDepthShadow") + 1];
    char samplerStaticDepthShadow[sizeof("SamplerStaticDepthShadow") + 1];
    char samplerProjectionShadow0[sizeof("SamplerProjectionShadow0") + 1];
    char samplerProjectionShadow1[sizeof("SamplerProjectionShadow1") + 1];
    char samplerHeightMap[sizeof("SamplerHeightMap") + 1];
    char samplerAdditionPerGrid[sizeof("SamplerAdditionPerGrid") + 1];
    char samplerAttenuationPerGrid[sizeof("SamplerAttenuationPerGrid") + 1];
    char samplerShadowPerGrid[sizeof("SamplerShadowPerGrid") + 1];
    char samplerPrevAdditionPerGrid[sizeof("SamplerPrevAdditionPerGrid") + 1];
    char samplerPrevAttenuationPerGrid[sizeof("SamplerPrevAttenuationPerGrid") + 1];
    char samplerPrevShadowPerGrid[sizeof("SamplerPrevShadowPerGrid") + 1];
    char samplerLightProbe[sizeof("SamplerLightProbe") + 1];
    char samplerNoise[sizeof("SamplerNoise") + 1];
    char samplerWaterVolume[sizeof("SamplerWaterVolume") + 1];
    char samplerHalfInfoRaw[sizeof("SamplerHalfInfoRaw") + 1];
    char samplerHalfInfo[sizeof("SamplerHalfInfo") + 1];
    char samplerInnerMask[sizeof("SamplerInnerMask") + 1];
};
extern const VolumeFogSamplers volumeFogSamplers;

struct VolumeFogImages {
    char additionPerGrid[sizeof("AdditionPerGrid") + 1];
    char attenuationPerGrid[sizeof("AttenuationPerGrid") + 1];
    char shadowPerGrid[sizeof("ShadowPerGrid") + 1];
    char additionPerGridHalf[sizeof("AdditionPerGridHalf") + 1];
    char attenuationPerGridHalf[sizeof("AttenuationPerGridHalf") + 1];
    char shadowPerGridHalf[sizeof("ShadowPerGridHalf") + 1];
    char additionAccumulated[sizeof("AdditionAccumulated") + 1];
    char attenuationAccumulated[sizeof("AttenuationAccumulated") + 1];
    char shadowAccumulated[sizeof("ShadowAccumulated") + 1];
    char lightProbe[sizeof("LightProbe") + 1];
    char lightProbeRaw[sizeof("LightProbeRaw") + 1];
    char halfInfoRaw[sizeof("HalfInfoRaw") + 1];
    char halfInfo[sizeof("HalfInfo") + 1];
};
extern const VolumeFogImages volumeFogImages;

struct VolumeFogUniforms {
    char sceneContext[sizeof("SceneContext") + 1];
    char context[sizeof("Context") + 1];
    char env[sizeof("Env") + 1];
};
extern const VolumeFogUniforms volumeFogUniforms;

struct VolumeFogStorage {
    char probeReference[sizeof("ProbeReference") + 1];
    char sceneShadingAnalyzeInfo[sizeof("SceneShadingAnalyzeInfo") + 1];
    char envObjData[sizeof("EnvObjData") + 1];
    char viewProjData[sizeof("ViewProjData") + 1];
    char aglOcclusionDepthData[sizeof("AglOcclusionDepthData") + 1];
};
extern const VolumeFogStorage volumeFogStorage;

struct VolumeFogPostFilterSamplers {
    char additionAccumulated[sizeof("AdditionAccumulated") + 1];
    char attenuationAccumulated[sizeof("AttenuationAccumulated") + 1];
    char renderBufferColor[sizeof("RenderBufferColor") + 1];
    char renderBufferDepth[sizeof("RenderBufferDepth") + 1];
};
extern const VolumeFogPostFilterSamplers volumeFogPostFilterSamplers;

struct EularianFluidSimulationUniforms {
    char cUBO[sizeof("cUBO") + 1];
    char cConstantVelocityUBO[sizeof("cConstantVelocityUBO") + 1];
    char cRadialVelocityUBO[sizeof("cRadialVelocityUBO") + 1];
    char cFootStepUBO[sizeof("cFootStepUBO") + 1];
    char cBlurUBO[sizeof("cBlurUBO") + 1];
    char cObstacleUBO[sizeof("cObstacleUBO") + 1];
    char cFieldUBO[sizeof("cFieldUBO") + 1];
    char cRaycastUBO[sizeof("cRaycastUBO") + 1];
    char context[sizeof("Context") + 1];
    char env[sizeof("Env") + 1];
};
extern const EularianFluidSimulationUniforms eularianFluidSimulationUniforms;

struct EularianFluidSimulationStorage {
    char lightProbeSSBO[sizeof("LightProbeSSBO") + 1];
    char viewProjData[sizeof("ViewProjData") + 1];
    char envObjData[sizeof("EnvObjData") + 1];
    char sceneShadingAnalyzeInfo[sizeof("SceneShadingAnalyzeInfo") + 1];
    char probeReference[sizeof("ProbeReference") + 1];
};
extern const EularianFluidSimulationStorage eularianFluidSimulationStorage;

struct EularianFluidSimulationSamplers {
    char cVelocity[sizeof("cVelocity") + 1];
    char cDensity[sizeof("cDensity") + 1];
    char cPressure[sizeof("cPressure") + 1];
    char cBacktraceUV[sizeof("cBacktraceUV") + 1];
    char cNoise[sizeof("cNoise") + 1];
    char cHeightMap[sizeof("cHeightMap") + 1];
    char cProbe[sizeof("cProbe") + 1];
    char cShadow[sizeof("cShadow") + 1];
    char cZPrePass[sizeof("cZPrePass") + 1];
    char cDepth[sizeof("cDepth") + 1];
    char cShadowPrePass[sizeof("cShadowPrePass") + 1];
    char cVolumeFogAddition[sizeof("cVolumeFogAddition") + 1];
    char cVolumeFogAttenuation[sizeof("cVolumeFogAttenuation") + 1];
    char cTexture0[sizeof("cTexture0") + 1];
    char cTexture1[sizeof("cTexture1") + 1];
    char cTexture2[sizeof("cTexture2") + 1];
    char cInnerMask[sizeof("cInnerMask") + 1];
    char cPredictor[sizeof("cPredictor") + 1];
};
extern const EularianFluidSimulationSamplers eularianFluidSimulationSamplers;

struct EularianFluidSimulationImages {
    char velocity[sizeof("Velocity") + 1];
    char density[sizeof("Density") + 1];
    char pressure[sizeof("Pressure") + 1];
    char outImage1[sizeof("OutImage1") + 1];
    char outImage2[sizeof("OutImage2") + 1];
    char outImage3[sizeof("OutImage3") + 1];
    char outImage4[sizeof("OutImage4") + 1];
};
extern const EularianFluidSimulationImages eularianFluidSimulationImages;

}  // namespace shader_names

using namespace shader_names;

void ShaderProgramArchive::configureLocalDepthShadows(sead::Heap* heap) {
    auto* staticLocalDepthShadow = findProgram(programStaticLocalDepthShadow);
    shader::allocateSamplers(staticLocalDepthShadow, 3, heap);
    shader::setSamplerName(staticLocalDepthShadow, 0, staticLocalDepthShadowSamplers.cShadowMap);
    shader::setSamplerName(staticLocalDepthShadow, 1, staticLocalDepthShadowSamplers.cNld);
    shader::setSamplerName(staticLocalDepthShadow, 2, staticLocalDepthShadowSamplers.cStaticDepthShadow);
    shader::allocateUniformBlocks(staticLocalDepthShadow, 3, heap);
    shader::setUniformBlockName(staticLocalDepthShadow, 0, staticLocalDepthShadowUniforms.staticLocalDepthShadow);
    shader::setUniformBlockName(staticLocalDepthShadow, 1, staticLocalDepthShadowUniforms.context);
    shader::setUniformBlockName(staticLocalDepthShadow, 2, staticLocalDepthShadowUniforms.env);

    auto* localDepthShadow = findProgram(programLocalDepthShadow);
    shader::allocateSamplers(localDepthShadow, 2, heap);
    shader::setSamplerName(localDepthShadow, 0, localDepthShadowSamplers.cShadowMap);
    shader::setSamplerName(localDepthShadow, 1, localDepthShadowSamplers.cNld);
    shader::allocateUniformBlocks(localDepthShadow, 3, heap);
    shader::setUniformBlockName(localDepthShadow, 0, localDepthShadowUniforms.localDepthShadow);
    shader::setUniformBlockName(localDepthShadow, 1, localDepthShadowUniforms.env);
    shader::setUniformBlockName(localDepthShadow, 2, localDepthShadowUniforms.context);

    auto* localDepthShadowAnalyze = findProgram(programLocalDepthShadowAnalyze);
    shader::allocateUniformBlocks(localDepthShadowAnalyze, 3, heap);
    shader::setUniformBlockName(localDepthShadowAnalyze, 0, context);
    shader::setUniformBlockName(localDepthShadowAnalyze, 1, env);
    shader::setUniformBlockName(localDepthShadowAnalyze, 2, unitInfo);
    shader::allocateStorageBlocks(localDepthShadowAnalyze, 2, heap);
    shader::setStorageBlockName(localDepthShadowAnalyze, 0, analyzeInfo);
    shader::setStorageBlockName(localDepthShadowAnalyze, 1, debugAnalyzeInfo);
    shader::allocateSamplers(localDepthShadowAnalyze, 3, heap);
    shader::setSamplerName(localDepthShadowAnalyze, 0, localDepthShadowAnalyzeSamplers.cDynamicDepthShadow);
    shader::setSamplerName(localDepthShadowAnalyze, 1, localDepthShadowAnalyzeSamplers.cStaticDepthShadow);
    shader::setSamplerName(localDepthShadowAnalyze, 2, localDepthShadowAnalyzeSamplers.cProjectionShadow1);
}

void ShaderProgramArchive::configureSceneAnalysis(sead::Heap* heap) {
    auto* shadowAnalyze = findProgram(programShadowAnalyze);
    shader::allocateUniformBlocks(shadowAnalyze, 3, heap);
    shader::setUniformBlockName(shadowAnalyze, 0, context);
    shader::setUniformBlockName(shadowAnalyze, 1, env);
    shader::setUniformBlockName(shadowAnalyze, 2, shadowAnalyzeParam);
    shader::allocateStorageBlocks(shadowAnalyze, 1, heap);
    shader::setStorageBlockName(shadowAnalyze, 0, shadowAnalyzeResult);
    shader::allocateSamplers(shadowAnalyze, 4, heap);
    shader::setSamplerName(shadowAnalyze, 0, shadowAnalyzeSamplers.cNld);
    shader::setSamplerName(shadowAnalyze, 1, shadowAnalyzeSamplers.cDynamicDepthShadow);
    shader::setSamplerName(shadowAnalyze, 2, shadowAnalyzeSamplers.cStaticDepthShadow);
    shader::setSamplerName(shadowAnalyze, 3, shadowAnalyzeSamplers.cProjectionShadow1);

    auto* skyAnalyze = findProgram(programSkyAnalyze);
    shader::allocateStorageBlocks(skyAnalyze, 1, heap);
    shader::setStorageBlockName(skyAnalyze, 0, sceneShadingAnalyzeInfo);
    shader::allocateUniformBlocks(skyAnalyze, 1, heap);
    shader::setUniformBlockName(skyAnalyze, 0, skyAnalyzeParam);
    shader::allocateSamplers(skyAnalyze, 1, heap);
    shader::setSamplerName(skyAnalyze, 0, cTexBakedInscatter);

    auto* probeAnalyze = findProgram(programProbeAnalyze);
    shader::allocateStorageBlocks(probeAnalyze, 3, heap);
    shader::setStorageBlockName(probeAnalyze, 0, probeReference);
    shader::setStorageBlockName(probeAnalyze, 1, sceneShadingAnalyzeInfo);
    shader::setStorageBlockName(probeAnalyze, 2, probeAnalyzeResult);
    shader::allocateUniformBlocks(probeAnalyze, 3, heap);
    shader::setUniformBlockName(probeAnalyze, 0, context);
    shader::setUniformBlockName(probeAnalyze, 1, env);
    shader::setUniformBlockName(probeAnalyze, 2, probeAnalyzeParam);
    shader::allocateSamplers(probeAnalyze, 1, heap);
    shader::setSamplerName(probeAnalyze, 0, probeAnalyzeCNld);

    auto* cubeMapProbeAnalyze = findProgram(programCubeMapProbeAnalyze);
    shader::allocateStorageBlocks(cubeMapProbeAnalyze, 1, heap);
    shader::setStorageBlockName(cubeMapProbeAnalyze, 0, sceneShadingAnalyzeInfo);
    shader::allocateUniformBlocks(cubeMapProbeAnalyze, 3, heap);
    shader::setUniformBlockName(cubeMapProbeAnalyze, 0, context);
    shader::setUniformBlockName(cubeMapProbeAnalyze, 1, env);
    shader::setUniformBlockName(cubeMapProbeAnalyze, 2, parameter);
    shader::allocateSamplers(cubeMapProbeAnalyze, 1, heap);
    shader::setSamplerName(cubeMapProbeAnalyze, 0, cEnvMap);

    auto* innerMaskAnalyze = findProgram(programInnerMaskAnalyze);
    shader::allocateStorageBlocks(innerMaskAnalyze, 1, heap);
    shader::setStorageBlockName(innerMaskAnalyze, 0, innerMaskAnalyzeResult);
    shader::allocateUniformBlocks(innerMaskAnalyze, 2, heap);
    shader::setUniformBlockName(innerMaskAnalyze, 0, context);
    shader::setUniformBlockName(innerMaskAnalyze, 1, innerMaskAnalyzeParam);
    shader::allocateSamplers(innerMaskAnalyze, 3, heap);
    shader::setSamplerName(innerMaskAnalyze, 0, innerMaskAnalyzeSamplers.cQuatDepth);
    shader::setSamplerName(innerMaskAnalyze, 1, innerMaskAnalyzeSamplers.cInnerDepth);
    shader::setSamplerName(innerMaskAnalyze, 2, innerMaskAnalyzeSamplers.cOuterDepth);
}

void ShaderProgramArchive::configurePaintingFilters(sead::Heap* heap) {
    auto* paintingFilter = findProgram(programPaintingFilter);
    shader::allocateUniformBlocks(paintingFilter, 1, heap);
    shader::setUniformBlockName(paintingFilter, 0, params);
    shader::allocateSamplers(paintingFilter, 3, heap);
    shader::setSamplerName(paintingFilter, 0, cInputTexture);
    shader::setSamplerName(paintingFilter, 1, cStrokeTexture);
    shader::setSamplerName(paintingFilter, 2, cBackgroundStrokeTexture);

    auto* paintingFilterStroke = findProgram(programPaintingFilterStroke);
    shader::allocateUniformBlocks(paintingFilterStroke, 1, heap);
    shader::setUniformBlockName(paintingFilterStroke, 0, params);
    shader::allocateSamplers(paintingFilterStroke, 1, heap);
    shader::setSamplerName(paintingFilterStroke, 0, cInputTexture);

    auto* paintingFilterCalcDistortion = findProgram(programPaintingFilterCalcDistortion);
    shader::allocateUniformBlocks(paintingFilterCalcDistortion, 1, heap);
    shader::setUniformBlockName(paintingFilterCalcDistortion, 0, params);
    shader::allocateSamplers(paintingFilterCalcDistortion, 1, heap);
    shader::setSamplerName(paintingFilterCalcDistortion, 0, cInputTexture);

    auto* paintingFilterDrawDistortion = findProgram(programPaintingFilterDrawDistortion);
    shader::allocateUniformBlocks(paintingFilterDrawDistortion, 1, heap);
    shader::setUniformBlockName(paintingFilterDrawDistortion, 0, params);
    shader::allocateSamplers(paintingFilterDrawDistortion, 2, heap);
    shader::setSamplerName(paintingFilterDrawDistortion, 0, cInputTexture);
    shader::setSamplerName(paintingFilterDrawDistortion, 1, cDiffTexture);
}

void ShaderProgramArchive::configureFoliage(sead::Heap* heap) {
    auto* foliageDrawListProgram = &requiredProgram(foliageDrawList);
    shader::allocateUniformBlocks(foliageDrawListProgram, 3, heap);
    shader::setUniformBlockName(foliageDrawListProgram, 0, uboCtx);
    shader::setUniformBlockName(foliageDrawListProgram, 1, uboShootLeafParam);
    shader::setUniformBlockName(foliageDrawListProgram, 2, uboShootBranchParam);
    shader::allocateSamplers(foliageDrawListProgram, 2, heap);
    shader::setSamplerName(foliageDrawListProgram, 0, cSamplerProjectionShadow0);
    shader::setSamplerName(foliageDrawListProgram, 1, cSamplerProjectionShadow1);

    auto* foliageDrawListUnifiedProgram = &requiredProgram(foliageDrawListUnified);
    shader::allocateUniformBlocks(foliageDrawListUnifiedProgram, 4, heap);
    shader::setUniformBlockName(foliageDrawListUnifiedProgram, 0, uboCtx);
    shader::setUniformBlockName(foliageDrawListUnifiedProgram, 1, uboBindless);
    shader::setUniformBlockName(foliageDrawListUnifiedProgram, 2, uboShootLeafParam);
    shader::setUniformBlockName(foliageDrawListUnifiedProgram, 3, uboShootBranchParam);
    shader::allocateSamplers(foliageDrawListUnifiedProgram, 2, heap);
    shader::setSamplerName(foliageDrawListUnifiedProgram, 0, cSamplerProjectionShadow0);
    shader::setSamplerName(foliageDrawListUnifiedProgram, 1, cSamplerProjectionShadow1);

    auto* foliageMeshTurfProgram = &requiredProgram(foliageMeshTurf);
    shader::allocateUniformBlocks(foliageMeshTurfProgram, 3, heap);
    shader::setUniformBlockName(foliageMeshTurfProgram, 0, env);
    shader::setUniformBlockName(foliageMeshTurfProgram, 1, uboCtx);
    shader::setUniformBlockName(foliageMeshTurfProgram, 2, uboShootLeafParam);
    shader::allocateSamplers(foliageMeshTurfProgram, 2, heap);
    shader::setSamplerName(foliageMeshTurfProgram, 0, cFluidSimulationVelocity);
    shader::setSamplerName(foliageMeshTurfProgram, 1, cHeightMap);

    auto* foliageMeshLeafProgram = &requiredProgram(foliageMeshLeaf);
    shader::allocateUniformBlocks(foliageMeshLeafProgram, 4, heap);
    shader::setUniformBlockName(foliageMeshLeafProgram, 0, env);
    shader::setUniformBlockName(foliageMeshLeafProgram, 1, uboCtx);
    shader::setUniformBlockName(foliageMeshLeafProgram, 2, uboShootLeafParam);
    shader::setUniformBlockName(foliageMeshLeafProgram, 3, uboShootBranchParam);
    shader::allocateSamplers(foliageMeshLeafProgram, 4, heap);
    shader::setSamplerName(foliageMeshLeafProgram, 0, cFluidSimulationVelocity);
    shader::setSamplerName(foliageMeshLeafProgram, 1, cSamplerProjectionShadow0);
    shader::setSamplerName(foliageMeshLeafProgram, 2, cSamplerProjectionShadow1);
    shader::setSamplerName(foliageMeshLeafProgram, 3, cHeightMap);

    auto* foliageMeshImpostorProgram = &requiredProgram(foliageMeshImpostor);
    shader::allocateUniformBlocks(foliageMeshImpostorProgram, 4, heap);
    shader::setUniformBlockName(foliageMeshImpostorProgram, 0, env);
    shader::setUniformBlockName(foliageMeshImpostorProgram, 1, uboCtx);
    shader::setUniformBlockName(foliageMeshImpostorProgram, 2, uboShootLeafParam);
    shader::setUniformBlockName(foliageMeshImpostorProgram, 3, uboShootBranchParam);
    shader::allocateSamplers(foliageMeshImpostorProgram, 2, heap);
    shader::setSamplerName(foliageMeshImpostorProgram, 0, cFluidSimulationVelocity);
    shader::setSamplerName(foliageMeshImpostorProgram, 1, cHeightMap);

    findProgramIndex(foliageClearMotionStorageIndirection);
}

void ShaderProgramArchive::configureShadowPrePass(sead::Heap* heap) {
    if (auto* program = findAvailableProgram(programShadowPrePassMerge)) {
        shader::allocateUniformBlocks(program, 3, heap);
        shader::setUniformBlockName(program, 0, shadowPrePassMergeUniforms.context);
        shader::setUniformBlockName(program, 1, shadowPrePassMergeUniforms.env);
        shader::setUniformBlockName(program, 2, shadowPrePassMergeUniforms.dynamic);
        shader::allocateStorageBlocks(program, 2, heap);
        shader::setStorageBlockName(program, 0, shadowPrePassMergeStorage.envObjData);
        shader::setStorageBlockName(program, 1, shadowPrePassMergeStorage.viewProjData);
        shader::allocateSamplers(program, 8, heap);
        shader::setSamplerName(program, 0, shadowPrePassMergeSamplers.cSamplerNld);
        shader::setSamplerName(program, 1, shadowPrePassMergeSamplers.cSamplerNldHalf);
        shader::setSamplerName(program, 2, shadowPrePassMergeSamplers.cSamplerDynamicDepthShadow);
        shader::setSamplerName(program, 3, shadowPrePassMergeSamplers.cSamplerCoarseStaticDepthShadow);
        shader::setSamplerName(program, 4, shadowPrePassMergeSamplers.cSamplerFineStaticDepthShadow);
        shader::setSamplerName(program, 5, shadowPrePassMergeSamplers.cSamplerSsShadow);
        shader::setSamplerName(program, 6, shadowPrePassMergeSamplers.cSamplerSsao);
        shader::setSamplerName(program, 7, shadowPrePassMergeSamplers.cSamplerEdgeAdjust);
    }

    if (auto* program = findAvailableProgram(programShadowPrePassWriteBack)) {
        shader::allocateUniformBlocks(program, 2, heap);
        shader::setUniformBlockName(program, 0, shadowPrePassWriteBackUniforms.blurArg);
        shader::setUniformBlockName(program, 1, shadowPrePassWriteBackUniforms.drawArg);
        shader::allocateSamplers(program, 3, heap);
        shader::setSamplerName(program, 0, shadowPrePassWriteBackSamplers.cSamplerOriginal);
        shader::setSamplerName(program, 1, shadowPrePassWriteBackSamplers.cSamplerBlur);
        shader::setSamplerName(program, 2, shadowPrePassWriteBackSamplers.cSamplerNld);
    }
}

void ShaderProgramArchive::configureVolumeFog(sead::Heap* heap) {
    auto* volumeFog = findProgram(programVolumeFog);
    shader::allocateSamplers(volumeFog, 17, heap);
    shader::setSamplerName(volumeFog, 0, volumeFogSamplers.samplerCascadeDepthShadow);
    shader::setSamplerName(volumeFog, 1, volumeFogSamplers.samplerStaticDepthShadow);
    shader::setSamplerName(volumeFog, 2, volumeFogSamplers.samplerProjectionShadow0);
    shader::setSamplerName(volumeFog, 3, volumeFogSamplers.samplerProjectionShadow1);
    shader::setSamplerName(volumeFog, 4, volumeFogSamplers.samplerHeightMap);
    shader::setSamplerName(volumeFog, 5, volumeFogSamplers.samplerAdditionPerGrid);
    shader::setSamplerName(volumeFog, 6, volumeFogSamplers.samplerAttenuationPerGrid);
    shader::setSamplerName(volumeFog, 7, volumeFogSamplers.samplerShadowPerGrid);
    shader::setSamplerName(volumeFog, 8, volumeFogSamplers.samplerPrevAdditionPerGrid);
    shader::setSamplerName(volumeFog, 9, volumeFogSamplers.samplerPrevAttenuationPerGrid);
    shader::setSamplerName(volumeFog, 10, volumeFogSamplers.samplerPrevShadowPerGrid);
    shader::setSamplerName(volumeFog, 11, volumeFogSamplers.samplerLightProbe);
    shader::setSamplerName(volumeFog, 12, volumeFogSamplers.samplerNoise);
    shader::setSamplerName(volumeFog, 13, volumeFogSamplers.samplerWaterVolume);
    shader::setSamplerName(volumeFog, 14, volumeFogSamplers.samplerHalfInfoRaw);
    shader::setSamplerName(volumeFog, 15, volumeFogSamplers.samplerHalfInfo);
    shader::setSamplerName(volumeFog, 16, volumeFogSamplers.samplerInnerMask);
    shader::allocateImages(volumeFog, 13, heap);
    shader::setImageName(volumeFog, 0, volumeFogImages.additionPerGrid);
    shader::setImageName(volumeFog, 1, volumeFogImages.attenuationPerGrid);
    shader::setImageName(volumeFog, 2, volumeFogImages.shadowPerGrid);
    shader::setImageName(volumeFog, 3, volumeFogImages.additionPerGridHalf);
    shader::setImageName(volumeFog, 4, volumeFogImages.attenuationPerGridHalf);
    shader::setImageName(volumeFog, 5, volumeFogImages.shadowPerGridHalf);
    shader::setImageName(volumeFog, 6, volumeFogImages.additionAccumulated);
    shader::setImageName(volumeFog, 7, volumeFogImages.attenuationAccumulated);
    shader::setImageName(volumeFog, 8, volumeFogImages.shadowAccumulated);
    shader::setImageName(volumeFog, 9, volumeFogImages.lightProbe);
    shader::setImageName(volumeFog, 10, volumeFogImages.lightProbeRaw);
    shader::setImageName(volumeFog, 11, volumeFogImages.halfInfoRaw);
    shader::setImageName(volumeFog, 12, volumeFogImages.halfInfo);
    shader::allocateUniformBlocks(volumeFog, 3, heap);
    shader::setUniformBlockName(volumeFog, 0, volumeFogUniforms.sceneContext);
    shader::setUniformBlockName(volumeFog, 1, volumeFogUniforms.context);
    shader::setUniformBlockName(volumeFog, 2, volumeFogUniforms.env);
    shader::allocateStorageBlocks(volumeFog, 5, heap);
    shader::setStorageBlockName(volumeFog, 0, volumeFogStorage.probeReference);
    shader::setStorageBlockName(volumeFog, 1, volumeFogStorage.sceneShadingAnalyzeInfo);
    shader::setStorageBlockName(volumeFog, 2, volumeFogStorage.envObjData);
    shader::setStorageBlockName(volumeFog, 3, volumeFogStorage.viewProjData);
    shader::setStorageBlockName(volumeFog, 4, volumeFogStorage.aglOcclusionDepthData);

    auto* volumeFogPostFilter = findProgram(programVolumeFogPostFilter);
    shader::allocateSamplers(volumeFogPostFilter, 4, heap);
    shader::setSamplerName(volumeFogPostFilter, 0, volumeFogPostFilterSamplers.additionAccumulated);
    shader::setSamplerName(volumeFogPostFilter, 1, volumeFogPostFilterSamplers.attenuationAccumulated);
    shader::setSamplerName(volumeFogPostFilter, 2, volumeFogPostFilterSamplers.renderBufferColor);
    shader::setSamplerName(volumeFogPostFilter, 3, volumeFogPostFilterSamplers.renderBufferDepth);
    shader::allocateUniformBlocks(volumeFogPostFilter, 1, heap);
    shader::setUniformBlockName(volumeFogPostFilter, 0, volumeFogPostFilterPostFilterContext);
}

void ShaderProgramArchive::configureFluidSimulation(sead::Heap* heap) {
    auto* eularianFluidSimulation = findProgram(programEularianFluidSimulation);
    shader::allocateUniformBlocks(eularianFluidSimulation, 10, heap);
    shader::setUniformBlockName(eularianFluidSimulation, 0, eularianFluidSimulationUniforms.cUBO);
    shader::setUniformBlockName(eularianFluidSimulation, 1, eularianFluidSimulationUniforms.cConstantVelocityUBO);
    shader::setUniformBlockName(eularianFluidSimulation, 2, eularianFluidSimulationUniforms.cRadialVelocityUBO);
    shader::setUniformBlockName(eularianFluidSimulation, 3, eularianFluidSimulationUniforms.cFootStepUBO);
    shader::setUniformBlockName(eularianFluidSimulation, 4, eularianFluidSimulationUniforms.cBlurUBO);
    shader::setUniformBlockName(eularianFluidSimulation, 5, eularianFluidSimulationUniforms.cObstacleUBO);
    shader::setUniformBlockName(eularianFluidSimulation, 6, eularianFluidSimulationUniforms.cFieldUBO);
    shader::setUniformBlockName(eularianFluidSimulation, 7, eularianFluidSimulationUniforms.cRaycastUBO);
    shader::setUniformBlockName(eularianFluidSimulation, 8, eularianFluidSimulationUniforms.context);
    shader::setUniformBlockName(eularianFluidSimulation, 9, eularianFluidSimulationUniforms.env);
    shader::allocateStorageBlocks(eularianFluidSimulation, 5, heap);
    shader::setStorageBlockName(eularianFluidSimulation, 0, eularianFluidSimulationStorage.lightProbeSSBO);
    shader::setStorageBlockName(eularianFluidSimulation, 1, eularianFluidSimulationStorage.viewProjData);
    shader::setStorageBlockName(eularianFluidSimulation, 2, eularianFluidSimulationStorage.envObjData);
    shader::setStorageBlockName(eularianFluidSimulation, 3, eularianFluidSimulationStorage.sceneShadingAnalyzeInfo);
    shader::setStorageBlockName(eularianFluidSimulation, 4, eularianFluidSimulationStorage.probeReference);
    shader::allocateSamplers(eularianFluidSimulation, 18, heap);
    shader::setSamplerName(eularianFluidSimulation, 0, eularianFluidSimulationSamplers.cVelocity);
    shader::setSamplerName(eularianFluidSimulation, 1, eularianFluidSimulationSamplers.cDensity);
    shader::setSamplerName(eularianFluidSimulation, 2, eularianFluidSimulationSamplers.cPressure);
    shader::setSamplerName(eularianFluidSimulation, 3, eularianFluidSimulationSamplers.cBacktraceUV);
    shader::setSamplerName(eularianFluidSimulation, 4, eularianFluidSimulationSamplers.cNoise);
    shader::setSamplerName(eularianFluidSimulation, 5, eularianFluidSimulationSamplers.cHeightMap);
    shader::setSamplerName(eularianFluidSimulation, 6, eularianFluidSimulationSamplers.cProbe);
    shader::setSamplerName(eularianFluidSimulation, 7, eularianFluidSimulationSamplers.cShadow);
    shader::setSamplerName(eularianFluidSimulation, 8, eularianFluidSimulationSamplers.cZPrePass);
    shader::setSamplerName(eularianFluidSimulation, 9, eularianFluidSimulationSamplers.cDepth);
    shader::setSamplerName(eularianFluidSimulation, 10, eularianFluidSimulationSamplers.cShadowPrePass);
    shader::setSamplerName(eularianFluidSimulation, 11, eularianFluidSimulationSamplers.cVolumeFogAddition);
    shader::setSamplerName(eularianFluidSimulation, 12, eularianFluidSimulationSamplers.cVolumeFogAttenuation);
    shader::setSamplerName(eularianFluidSimulation, 13, eularianFluidSimulationSamplers.cTexture0);
    shader::setSamplerName(eularianFluidSimulation, 14, eularianFluidSimulationSamplers.cTexture1);
    shader::setSamplerName(eularianFluidSimulation, 15, eularianFluidSimulationSamplers.cTexture2);
    shader::setSamplerName(eularianFluidSimulation, 16, eularianFluidSimulationSamplers.cInnerMask);
    shader::setSamplerName(eularianFluidSimulation, 17, eularianFluidSimulationSamplers.cPredictor);
    shader::allocateImages(eularianFluidSimulation, 7, heap);
    shader::setImageName(eularianFluidSimulation, 0, eularianFluidSimulationImages.velocity);
    shader::setImageName(eularianFluidSimulation, 1, eularianFluidSimulationImages.density);
    shader::setImageName(eularianFluidSimulation, 2, eularianFluidSimulationImages.pressure);
    shader::setImageName(eularianFluidSimulation, 3, eularianFluidSimulationImages.outImage1);
    shader::setImageName(eularianFluidSimulation, 4, eularianFluidSimulationImages.outImage2);
    shader::setImageName(eularianFluidSimulation, 5, eularianFluidSimulationImages.outImage3);
    shader::setImageName(eularianFluidSimulation, 6, eularianFluidSimulationImages.outImage4);

    auto* eularianFluidSimulationDraw = findProgram(programEularianFluidSimulationDraw);
    shader::allocateUniformBlocks(eularianFluidSimulationDraw, 10, heap);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 0, eularianFluidSimulationUniforms.cUBO);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 1, eularianFluidSimulationUniforms.cConstantVelocityUBO);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 2, eularianFluidSimulationUniforms.cRadialVelocityUBO);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 3, eularianFluidSimulationUniforms.cFootStepUBO);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 4, eularianFluidSimulationUniforms.cBlurUBO);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 5, eularianFluidSimulationUniforms.cObstacleUBO);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 6, eularianFluidSimulationUniforms.cFieldUBO);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 7, eularianFluidSimulationUniforms.cRaycastUBO);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 8, eularianFluidSimulationUniforms.context);
    shader::setUniformBlockName(eularianFluidSimulationDraw, 9, eularianFluidSimulationUniforms.env);
    shader::allocateSamplers(eularianFluidSimulationDraw, 18, heap);
    shader::setSamplerName(eularianFluidSimulationDraw, 0, eularianFluidSimulationSamplers.cVelocity);
    shader::setSamplerName(eularianFluidSimulationDraw, 1, eularianFluidSimulationSamplers.cDensity);
    shader::setSamplerName(eularianFluidSimulationDraw, 2, eularianFluidSimulationSamplers.cPressure);
    shader::setSamplerName(eularianFluidSimulationDraw, 3, eularianFluidSimulationSamplers.cBacktraceUV);
    shader::setSamplerName(eularianFluidSimulationDraw, 4, eularianFluidSimulationSamplers.cNoise);
    shader::setSamplerName(eularianFluidSimulationDraw, 5, eularianFluidSimulationSamplers.cHeightMap);
    shader::setSamplerName(eularianFluidSimulationDraw, 6, eularianFluidSimulationSamplers.cProbe);
    shader::setSamplerName(eularianFluidSimulationDraw, 7, eularianFluidSimulationSamplers.cShadow);
    shader::setSamplerName(eularianFluidSimulationDraw, 8, eularianFluidSimulationSamplers.cZPrePass);
    shader::setSamplerName(eularianFluidSimulationDraw, 9, eularianFluidSimulationSamplers.cDepth);
    shader::setSamplerName(eularianFluidSimulationDraw, 10, eularianFluidSimulationSamplers.cShadowPrePass);
    shader::setSamplerName(eularianFluidSimulationDraw, 11, eularianFluidSimulationSamplers.cVolumeFogAddition);
    shader::setSamplerName(eularianFluidSimulationDraw, 12, eularianFluidSimulationSamplers.cVolumeFogAttenuation);
    shader::setSamplerName(eularianFluidSimulationDraw, 13, eularianFluidSimulationSamplers.cTexture0);
    shader::setSamplerName(eularianFluidSimulationDraw, 14, eularianFluidSimulationSamplers.cTexture1);
    shader::setSamplerName(eularianFluidSimulationDraw, 15, eularianFluidSimulationSamplers.cTexture2);
    shader::setSamplerName(eularianFluidSimulationDraw, 16, eularianFluidSimulationSamplers.cInnerMask);
    shader::setSamplerName(eularianFluidSimulationDraw, 17, eularianFluidSimulationSamplers.cPredictor);
    shader::allocateStorageBlocks(eularianFluidSimulationDraw, 5, heap);
    shader::setStorageBlockName(eularianFluidSimulationDraw, 0, eularianFluidSimulationStorage.lightProbeSSBO);
    shader::setStorageBlockName(eularianFluidSimulationDraw, 1, eularianFluidSimulationStorage.viewProjData);
    shader::setStorageBlockName(eularianFluidSimulationDraw, 2, eularianFluidSimulationStorage.envObjData);
    shader::setStorageBlockName(eularianFluidSimulationDraw, 3, eularianFluidSimulationStorage.sceneShadingAnalyzeInfo);
    shader::setStorageBlockName(eularianFluidSimulationDraw, 4, eularianFluidSimulationStorage.probeReference);
}

}  // namespace agl
