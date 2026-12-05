#include "agl/aglShaderArchiveSet.h"

namespace agl {
namespace archive {

struct Source;
struct Binary;
struct Provider {
    void loadResources(Source*& source, Binary*& binary, const sead::SafeString& name);
};
extern Provider* resourceProvider;

struct SetupContext {
    sead::Heap* heap;
    ShaderProgramArchive* archive;
};

struct Listeners {
    void notify(const SetupContext& context);
};
extern __attribute__((visibility("hidden"))) Listeners archiveListeners;

__attribute__((visibility("hidden"))) inline constexpr char MainArchiveName[] = "AglShader";
__attribute__((visibility("hidden"))) inline constexpr char FoliageArchiveName[] = "FoliageShader";

void openArchive(ShaderProgramArchive& archive, Source* source, Binary* binary,
                 unsigned flags, sead::Heap* heap);
bool finishArchive(ShaderProgramArchive& archive);
void configureInvertAlpha(ShaderProgramArchive& archive, sead::Heap* heap);
void configureHemiToEnv(ShaderProgramArchive& archive, sead::Heap* heap);
void configureScreenSpaceShadow(ShaderProgramArchive& archive, sead::Heap* heap);
void configureActiveCameraAlphaRenderer(ShaderProgramArchive& archive, sead::Heap* heap);
void configureHdrCompose(ShaderProgramArchive& archive, sead::Heap* heap);
void configureEffectSunOcclusionCs(ShaderProgramArchive& archive, sead::Heap* heap);
void configureHeightMapEditor(ShaderProgramArchive& archive, sead::Heap* heap);
void configureFogPrePass(ShaderProgramArchive& archive, sead::Heap* heap);
void configureWaterSurfaceSimulation(ShaderProgramArchive& archive, sead::Heap* heap);
void configureWaterVolume(ShaderProgramArchive& archive, sead::Heap* heap);
void configureWhiteBalance(ShaderProgramArchive& archive, sead::Heap* heap);
void configureRadialBlurUtil(ShaderProgramArchive& archive, sead::Heap* heap);
void configureBakeLightResource(ShaderProgramArchive& archive, sead::Heap* heap);
void configureGameOverFilter(ShaderProgramArchive& archive, sead::Heap* heap);
void configureInnerMaskProbe(ShaderProgramArchive& archive, sead::Heap* heap);
void configureLightProbeInterpolator(ShaderProgramArchive& archive, sead::Heap* heap);
void configureShadingRateRectangle(ShaderProgramArchive& archive, sead::Heap* heap);
void configureSsaoComputeDetect(ShaderProgramArchive& archive, sead::Heap* heap);
void configureAdjustDepth(ShaderProgramArchive& archive, sead::Heap* heap);
void configureSkinShadingScatter(ShaderProgramArchive& archive, sead::Heap* heap);
}  // namespace archive

void ShaderArchiveSet::initialize(sead::Heap* heap) {
    {
        archive::Binary* mainBinary = nullptr;
        archive::Source* mainSource = nullptr;
        archive::resourceProvider->loadResources(mainSource, mainBinary, archive::MainArchiveName);
        archive::openArchive(mMain, mainSource, mainBinary, 4, heap);

        archive::configureInvertAlpha(mMain, heap);
        archive::configureHemiToEnv(mMain, heap);
        archive::configureScreenSpaceShadow(mMain, heap);
        archive::configureActiveCameraAlphaRenderer(mMain, heap);
        archive::configureHdrCompose(mMain, heap);
        archive::configureEffectSunOcclusionCs(mMain, heap);
        mMain.configureSceneAnalysis(heap);
        mMain.configureFluidSimulation(heap);
        archive::configureHeightMapEditor(mMain, heap);
        archive::configureFogPrePass(mMain, heap);
        archive::configureWaterSurfaceSimulation(mMain, heap);
        archive::configureWaterVolume(mMain, heap);
        mMain.configureVolumeFog(heap);
        archive::configureWhiteBalance(mMain, heap);
        mMain.configureLocalDepthShadows(heap);
        archive::configureRadialBlurUtil(mMain, heap);
        archive::configureBakeLightResource(mMain, heap);
        archive::configureGameOverFilter(mMain, heap);
        archive::configureInnerMaskProbe(mMain, heap);
        archive::configureLightProbeInterpolator(mMain, heap);
        archive::configureShadingRateRectangle(mMain, heap);
        archive::configureSsaoComputeDetect(mMain, heap);
        mMain.configureShadowPrePass(heap);
        mMain.configurePaintingFilters(heap);
        archive::configureAdjustDepth(mMain, heap);
        archive::configureSkinShadingScatter(mMain, heap);
        archive::archiveListeners.notify({heap, &mMain});
        archive::finishArchive(mMain);
    }

    archive::Binary* binaryFoliage = nullptr;
    archive::Source* sourceFoliage = nullptr;
    archive::resourceProvider->loadResources(sourceFoliage, binaryFoliage, archive::FoliageArchiveName);
    archive::openArchive(mFoliage, sourceFoliage, binaryFoliage, 4, heap);
    mFoliage.configureFoliage(heap);
    archive::finishArchive(mFoliage);
}

}  // namespace agl
