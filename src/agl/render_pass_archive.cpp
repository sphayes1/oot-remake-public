#include "agl/RenderPassArchive.h"

namespace agl {
namespace shader {

void allocateImages(ShaderProgram* program, int count, sead::Heap* heap);
void allocateSamplers(ShaderProgram* program, int count, sead::Heap* heap);
void allocateUniformBlocks(ShaderProgram* program, int count, sead::Heap* heap);
void setImageName(ShaderProgram* program, int slot, const sead::SafeString& name);
void setSamplerName(ShaderProgram* program, int slot, const sead::SafeString& name);
void setUniformBlockName(ShaderProgram* program, int slot, const sead::SafeString& name);

}  // namespace shader

namespace __attribute__((visibility("hidden"))) shader_names {

extern const sead::SafeString programInnerMaskProbe;
extern const sead::SafeString programWetMask;
extern const sead::SafeString programWetOcclusionMask;

// Each packed name in these shader archives has two terminating zero bytes.
struct InnerMaskProbeSamplers {
    char cInnerDepth[sizeof("cInnerDepth") + 1];
    char cOuterDepth[sizeof("cOuterDepth") + 1];
};
extern const InnerMaskProbeSamplers innerMaskProbeSamplers;

struct WetMaskSamplers {
    char cDepth[sizeof("cDepth") + 1];
    char cInnerDepth[sizeof("cInnerDepth") + 1];
    char cOuterDepth[sizeof("cOuterDepth") + 1];
};
extern const WetMaskSamplers wetMaskSamplers;

struct WetMaskUniforms {
    char context[sizeof("Context") + 1];
    char primitive[sizeof("Primitive") + 1];
};
extern const WetMaskUniforms wetMaskUniforms;

struct WetOcclusionMaskSamplers {
    char cHeightMap[sizeof("cHeightMap") + 1];
    char cNoise[sizeof("cNoise") + 1];
    char cDepth[sizeof("cDepth") + 1];
};
extern const WetOcclusionMaskSamplers wetOcclusionMaskSamplers;

struct WetOcclusionMaskUniforms {
    char context[sizeof("Context") + 1];
    char env[sizeof("Env") + 1];
};
__attribute__((visibility("default"))) extern const WetOcclusionMaskUniforms wetOcclusionMaskUniforms;

extern const char shadingRateRectangleCImageShadingRate[];
extern const char shadingRateRectangleCTexture[];
extern const sead::SafeString programShadingRateImage;
extern const sead::SafeString programShadingRateRectangle;

struct ShadingRateRectangleUniforms {
    char rectangles[sizeof("Rectangles") + 1];
    char context[sizeof("Context") + 1];
    char palette[sizeof("Palette") + 1];
    char build[sizeof("Build") + 1];
};
extern const ShadingRateRectangleUniforms shadingRateRectangleUniforms;

struct ShadingRateImageSamplers {
    char cWaterVolumeMask[sizeof("cWaterVolumeMask") + 1];
    char cHalfNLD[sizeof("cHalfNLD") + 1];
    char cFogPrePassAddFog[sizeof("cFogPrePassAddFog") + 1];
    char cReducePrePass[sizeof("cReducePrePass") + 1];
    char cShadingRateImage[sizeof("cShadingRateImage") + 1];
};
extern const ShadingRateImageSamplers shadingRateImageSamplers;

}  // namespace shader_names

using namespace shader_names;

inline ShaderProgram* RenderPassArchive::findProgram(const sead::SafeString& name) {
    const int index = findProgramIndex(name);
    if (index < 0) [[unlikely]]
        return nullptr;
    const auto slot = static_cast<unsigned>(index);
    return slot < mProgramCount ? &mPrograms[slot] : nullptr;
}

void RenderPassArchive::configureProbeMasks(sead::Heap* heap) {
    auto* innerMaskProbe = findProgram(programInnerMaskProbe);
    shader::allocateSamplers(innerMaskProbe, 2, heap);
    shader::setSamplerName(innerMaskProbe, 0, innerMaskProbeSamplers.cInnerDepth);
    shader::setSamplerName(innerMaskProbe, 1, innerMaskProbeSamplers.cOuterDepth);

    auto* wetMask = findProgram(programWetMask);
    shader::allocateSamplers(wetMask, 3, heap);
    shader::setSamplerName(wetMask, 0, wetMaskSamplers.cDepth);
    shader::setSamplerName(wetMask, 1, wetMaskSamplers.cInnerDepth);
    shader::setSamplerName(wetMask, 2, wetMaskSamplers.cOuterDepth);
    shader::allocateUniformBlocks(wetMask, 2, heap);
    shader::setUniformBlockName(wetMask, 0, wetMaskUniforms.context);
    shader::setUniformBlockName(wetMask, 1, wetMaskUniforms.primitive);

    auto* wetOcclusionMask = findProgram(programWetOcclusionMask);
    shader::allocateSamplers(wetOcclusionMask, 3, heap);
    shader::setSamplerName(wetOcclusionMask, 0, wetOcclusionMaskSamplers.cHeightMap);
    shader::setSamplerName(wetOcclusionMask, 1, wetOcclusionMaskSamplers.cNoise);
    shader::setSamplerName(wetOcclusionMask, 2, wetOcclusionMaskSamplers.cDepth);
    shader::allocateUniformBlocks(wetOcclusionMask, 2, heap);
    shader::setUniformBlockName(wetOcclusionMask, 0, wetOcclusionMaskUniforms.context);
    shader::setUniformBlockName(wetOcclusionMask, 1, wetOcclusionMaskUniforms.env);
}

void RenderPassArchive::configureShadingRate(sead::Heap* heap) {
    auto bindUniforms = [heap](ShaderProgram* program) {
        shader::allocateUniformBlocks(program, 4, heap);
        shader::setUniformBlockName(program, 0, shadingRateRectangleUniforms.rectangles);
        shader::setUniformBlockName(program, 1, shadingRateRectangleUniforms.context);
        shader::setUniformBlockName(program, 2, shadingRateRectangleUniforms.palette);
        shader::setUniformBlockName(program, 3, shadingRateRectangleUniforms.build);
    };

    {
        const int index = findProgramIndex(programShadingRateRectangle);
        const unsigned slot = static_cast<unsigned>(index);
        if (index >= 0 && ((slot < mProgramCount) & (mPrograms != nullptr))) [[likely]] {
            auto* program = &mPrograms[slot];
            bindUniforms(program);
            shader::allocateImages(program, 1, heap);
            shader::setImageName(program, 0, shadingRateRectangleCImageShadingRate);
            shader::allocateSamplers(program, 1, heap);
            shader::setSamplerName(program, 0, shadingRateRectangleCTexture);
        }
    }

    {
        const int index = findProgramIndex(programShadingRateImage);
        const unsigned slot = static_cast<unsigned>(index);
        if (index >= 0 && ((slot < mProgramCount) & (mPrograms != nullptr))) [[likely]] {
            auto* program = &mPrograms[slot];
            bindUniforms(program);
            shader::allocateSamplers(program, 5, heap);
            shader::setSamplerName(program, 0, shadingRateImageSamplers.cWaterVolumeMask);
            shader::setSamplerName(program, 1, shadingRateImageSamplers.cHalfNLD);
            shader::setSamplerName(program, 2, shadingRateImageSamplers.cFogPrePassAddFog);
            shader::setSamplerName(program, 3, shadingRateImageSamplers.cReducePrePass);
            shader::setSamplerName(program, 4, shadingRateImageSamplers.cShadingRateImage);
        }
    }
}

}  // namespace agl
