#include "agl/ExposureShaderBindings.h"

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

namespace __attribute__((visibility("hidden"))) shader_names {

struct ColorGrading250Uniforms {
    char common[sizeof("Common") + 1];
    char toneMapping[sizeof("ToneMapping") + 1];
    char colorGrading[sizeof("ColorGrading") + 1];
};
extern const ColorGrading250Uniforms colorGrading250Uniforms;
extern const char colorGrading250ImagesOImageColorLut[];

struct ColorGrading251Uniforms {
    char common[sizeof("Common") + 1];
    char compose[sizeof("Compose") + 1];
    char localExposure[sizeof("LocalExposure") + 1];
    char colorCorrection[sizeof("ColorCorrection") + 1];
};
extern const ColorGrading251Uniforms colorGrading251Uniforms;

struct ColorGrading251Samplers {
    char cSamplerColor[sizeof("cSamplerColor") + 1];
    char cSamplerColorLut[sizeof("cSamplerColorLut") + 1];
    char cSamplerSubColorLut[sizeof("cSamplerSubColorLut") + 1];
    char cSamplerBloom[sizeof("cSamplerBloom") + 1];
    char cSamplerAutoExposure[sizeof("cSamplerAutoExposure") + 1];
    char cSamplerLocalExposure[sizeof("cSamplerLocalExposure") + 1];
};
extern const ColorGrading251Samplers colorGrading251Samplers;

struct ColorGrading252Uniforms {
    char common[sizeof("Common") + 1];
    char toneMapping[sizeof("ToneMapping") + 1];
    char compose[sizeof("Compose") + 1];
    char localExposure[sizeof("LocalExposure") + 1];
    char colorCorrection[sizeof("ColorCorrection") + 1];
    char mainColorGrading[sizeof("MainColorGrading") + 1];
    char subColorGrading[sizeof("SubColorGrading") + 1];
};
extern const ColorGrading252Uniforms colorGrading252Uniforms;

struct ColorGrading252Samplers {
    char cSamplerColor[sizeof("cSamplerColor") + 1];
    char cSamplerBloom[sizeof("cSamplerBloom") + 1];
    char cSamplerAutoExposure[sizeof("cSamplerAutoExposure") + 1];
    char cSamplerLocalExposure[sizeof("cSamplerLocalExposure") + 1];
};
extern const ColorGrading252Samplers colorGrading252Samplers;

struct GradingOutputs253Uniforms {
    char common[sizeof("Common") + 1];
    char localExposure[sizeof("LocalExposure") + 1];
};
extern const GradingOutputs253Uniforms gradingOutputs253Uniforms;

struct GradingOutputs253Samplers {
    char cSamplerColor[sizeof("cSamplerColor") + 1];
    char cSamplerBloom[sizeof("cSamplerBloom") + 1];
    char cSamplerBilateralGrid[sizeof("cSamplerBilateralGrid") + 1];
    char cSamplerAutoExposure[sizeof("cSamplerAutoExposure") + 1];
};
extern const GradingOutputs253Samplers gradingOutputs253Samplers;

struct GradingOutputs254Uniforms {
    char common[sizeof("Common") + 1];
    char localExposure[sizeof("LocalExposure") + 1];
    char dynamic[sizeof("Dynamic") + 1];
};
extern const GradingOutputs254Uniforms gradingOutputs254Uniforms;

struct GradingOutputs254Samplers {
    char cSamplerColor[sizeof("cSamplerColor") + 1];
    char cSamplerBloom[sizeof("cSamplerBloom") + 1];
    char cSamplerAutoExposure[sizeof("cSamplerAutoExposure") + 1];
};
extern const GradingOutputs254Samplers gradingOutputs254Samplers;
extern const char gradingOutputs254ImagesOImageBilateralGrid[];
extern const char gradingOutputs255SamplersCSamplerBilateralGrid[];
__attribute__((visibility("default"))) extern const char sharedDynamic[];

extern const char imageOutputs256StorageCompute[];
extern const char imageOutputs256SamplersCSamplerAutoExposure[];
extern const char imageOutputs256ImagesOImageHistogram[];
extern const char imageOutputs258ImagesOImageAutoExposure[];

struct ImageOutputs257Uniforms {
    char common[sizeof("Common") + 1];
    char dynamic[sizeof("Dynamic") + 1];
};
extern const ImageOutputs257Uniforms imageOutputs257Uniforms;

struct ImageOutputs257Samplers {
    char cSamplerColor[sizeof("cSamplerColor") + 1];
    char cSamplerMask[sizeof("cSamplerMask") + 1];
};
extern const ImageOutputs257Samplers imageOutputs257Samplers;
__attribute__((visibility("default"))) extern const char sharedCommon[];

}  // namespace shader_names

using namespace shader_names;

void configureColorGrading(ShaderProgram* program, int variant, sead::Heap* heap) {
    if (__builtin_expect_with_probability(variant == 0xfb, true, 0.4)) {
        shader::allocateUniformBlocks(program, 4, heap);
        shader::setUniformBlockName(program, 0, colorGrading251Uniforms.common);
        shader::setUniformBlockName(program, 1, colorGrading251Uniforms.compose);
        shader::setUniformBlockName(program, 2, colorGrading251Uniforms.localExposure);
        shader::setUniformBlockName(program, 3, colorGrading251Uniforms.colorCorrection);
        shader::allocateSamplers(program, 6, heap);
        shader::setSamplerName(program, 0, colorGrading251Samplers.cSamplerColor);
        shader::setSamplerName(program, 1, colorGrading251Samplers.cSamplerColorLut);
        shader::setSamplerName(program, 2, colorGrading251Samplers.cSamplerSubColorLut);
        shader::setSamplerName(program, 3, colorGrading251Samplers.cSamplerBloom);
        shader::setSamplerName(program, 4, colorGrading251Samplers.cSamplerAutoExposure);
        shader::setSamplerName(program, 5, colorGrading251Samplers.cSamplerLocalExposure);
    } else if (__builtin_expect_with_probability(variant == 0xfc, true, 0.75)) {
        shader::allocateUniformBlocks(program, 7, heap);
        shader::setUniformBlockName(program, 0, colorGrading252Uniforms.common);
        shader::setUniformBlockName(program, 1, colorGrading252Uniforms.toneMapping);
        shader::setUniformBlockName(program, 2, colorGrading252Uniforms.compose);
        shader::setUniformBlockName(program, 3, colorGrading252Uniforms.localExposure);
        shader::setUniformBlockName(program, 4, colorGrading252Uniforms.colorCorrection);
        shader::setUniformBlockName(program, 5, colorGrading252Uniforms.mainColorGrading);
        shader::setUniformBlockName(program, 6, colorGrading252Uniforms.subColorGrading);
        shader::allocateSamplers(program, 4, heap);
        shader::setSamplerName(program, 0, colorGrading252Samplers.cSamplerColor);
        shader::setSamplerName(program, 1, colorGrading252Samplers.cSamplerBloom);
        shader::setSamplerName(program, 2, colorGrading252Samplers.cSamplerAutoExposure);
        shader::setSamplerName(program, 3, colorGrading252Samplers.cSamplerLocalExposure);
    } else if (__builtin_expect_with_probability(variant == 0xfa, true, 0.3)) {
        shader::allocateUniformBlocks(program, 3, heap);
        shader::setUniformBlockName(program, 0, colorGrading250Uniforms.common);
        shader::setUniformBlockName(program, 1, colorGrading250Uniforms.toneMapping);
        shader::setUniformBlockName(program, 2, colorGrading250Uniforms.colorGrading);
        shader::allocateImages(program, 1, heap);
        shader::setImageName(program, 0, colorGrading250ImagesOImageColorLut);
    }
}

void configureGradingOutputs(ShaderProgram* program, int variant, sead::Heap* heap) {
    if (__builtin_expect_with_probability(variant == 0xff, true, 0.4)) {
        shader::allocateUniformBlocks(program, 1, heap);
        shader::setUniformBlockName(program, 0, sharedDynamic);
        shader::allocateSamplers(program, 1, heap);
        shader::setSamplerName(program, 0, gradingOutputs255SamplersCSamplerBilateralGrid);
        shader::allocateImages(program, 1, heap);
        shader::setImageName(program, 0, gradingOutputs254ImagesOImageBilateralGrid);
    } else if (__builtin_expect_with_probability(variant == 0xfe, true, 0.55)) {
        shader::allocateUniformBlocks(program, 3, heap);
        shader::setUniformBlockName(program, 0, gradingOutputs254Uniforms.common);
        shader::setUniformBlockName(program, 1, gradingOutputs254Uniforms.localExposure);
        shader::setUniformBlockName(program, 2, gradingOutputs254Uniforms.dynamic);
        shader::allocateSamplers(program, 3, heap);
        shader::setSamplerName(program, 0, gradingOutputs254Samplers.cSamplerColor);
        shader::setSamplerName(program, 1, gradingOutputs254Samplers.cSamplerBloom);
        shader::setSamplerName(program, 2, gradingOutputs254Samplers.cSamplerAutoExposure);
        shader::allocateImages(program, 1, heap);
        shader::setImageName(program, 0, gradingOutputs254ImagesOImageBilateralGrid);
    } else if (__builtin_expect_with_probability(variant == 0xfd, true, 0.6)) {
        shader::allocateUniformBlocks(program, 2, heap);
        shader::setUniformBlockName(program, 0, gradingOutputs253Uniforms.common);
        shader::setUniformBlockName(program, 1, gradingOutputs253Uniforms.localExposure);
        shader::allocateSamplers(program, 4, heap);
        shader::setSamplerName(program, 0, gradingOutputs253Samplers.cSamplerColor);
        shader::setSamplerName(program, 1, gradingOutputs253Samplers.cSamplerBloom);
        shader::setSamplerName(program, 2, gradingOutputs253Samplers.cSamplerBilateralGrid);
        shader::setSamplerName(program, 3, gradingOutputs253Samplers.cSamplerAutoExposure);
    }
}

void configureImageOutputs(ShaderProgram* program, int variant, sead::Heap* heap) {
    if (__builtin_expect_with_probability(variant == 0x102, true, 0.4)) {
        shader::allocateUniformBlocks(program, 1, heap);
        shader::setUniformBlockName(program, 0, sharedCommon);
        shader::allocateStorageBlocks(program, 1, heap);
        shader::setStorageBlockName(program, 0, imageOutputs256StorageCompute);
        shader::allocateImages(program, 1, heap);
        shader::setImageName(program, 0, imageOutputs258ImagesOImageAutoExposure);
    } else if (__builtin_expect_with_probability(variant == 0x101, true, 0.55)) {
        shader::allocateUniformBlocks(program, 2, heap);
        shader::setUniformBlockName(program, 0, imageOutputs257Uniforms.common);
        shader::setUniformBlockName(program, 1, imageOutputs257Uniforms.dynamic);
        shader::allocateStorageBlocks(program, 1, heap);
        shader::setStorageBlockName(program, 0, imageOutputs256StorageCompute);
        shader::allocateSamplers(program, 2, heap);
        shader::setSamplerName(program, 0, imageOutputs257Samplers.cSamplerColor);
        shader::setSamplerName(program, 1, imageOutputs257Samplers.cSamplerMask);
    } else if (__builtin_expect_with_probability(variant == 0x100, true, 0.6)) {
        shader::allocateUniformBlocks(program, 1, heap);
        shader::setUniformBlockName(program, 0, sharedCommon);
        shader::allocateStorageBlocks(program, 1, heap);
        shader::setStorageBlockName(program, 0, imageOutputs256StorageCompute);
        shader::allocateSamplers(program, 1, heap);
        shader::setSamplerName(program, 0, imageOutputs256SamplersCSamplerAutoExposure);
        shader::allocateImages(program, 1, heap);
        shader::setImageName(program, 0, imageOutputs256ImagesOImageHistogram);
    }
}

}  // namespace agl
