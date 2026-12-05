#include "agl/AmbientOcclusionArchive.h"

namespace agl {
namespace shader {

void allocateUniformBlocks(ShaderProgram* program, int count, sead::Heap* heap);
void allocateSamplers(ShaderProgram* program, int count, sead::Heap* heap);
void allocateImages(ShaderProgram* program, int count, sead::Heap* heap);
void setUniformBlockName(ShaderProgram* program, int slot, const sead::SafeString& name);
void setSamplerName(ShaderProgram* program, int slot, const sead::SafeString& name);
void setImageName(ShaderProgram* program, int slot, const sead::SafeString& name);

}  // namespace shader

namespace __attribute__((visibility("hidden"))) shader_names {

extern const char ssaoComputeDetectCOutputImage[];
extern __attribute__((visibility("default"))) const char sharedCSamplerColor[];
extern __attribute__((visibility("default"))) const char sharedCSamplerDepth[];
extern __attribute__((visibility("default"))) const char sharedDynamic[];
extern const sead::SafeString programSsaoComputeBilateral;
extern const sead::SafeString programSsaoComputeCopy;
extern const sead::SafeString programSsaoComputeDetect;
extern const sead::SafeString programSsaoComputeGaussian;

// Each packed name in these shader archives has two terminating zero bytes.
struct SsaoComputeDetectUniforms {
    char detect[sizeof("Detect") + 1];
    char dynamic[sizeof("Dynamic") + 1];
};
extern const SsaoComputeDetectUniforms ssaoComputeDetectUniforms;

struct SsaoComputeBilateralUniforms {
    char bilateral[sizeof("Bilateral") + 1];
    char dynamic[sizeof("Dynamic") + 1];
};
extern const SsaoComputeBilateralUniforms ssaoComputeBilateralUniforms;

}  // namespace shader_names

using namespace shader_names;

void AmbientOcclusionArchive::configureAmbientOcclusion(sead::Heap* heap) {
    auto configurePass = [&](const sead::SafeString& name, auto bind) {
        const int index = findProgramIndex(name);
        const auto slot = static_cast<unsigned>(index);
        const bool inRange = slot < mProgramCount;
        const bool hasStorage = mPrograms != nullptr;
        if (index >= 0 && (inRange && hasStorage)) [[likely]]
            bind(&mPrograms[slot]);
    };

    configurePass(programSsaoComputeDetect, [&](ShaderProgram* program) {
        shader::allocateUniformBlocks(program, 2, heap);
        shader::setUniformBlockName(program, 0, ssaoComputeDetectUniforms.detect);
        shader::setUniformBlockName(program, 1, ssaoComputeDetectUniforms.dynamic);
        shader::allocateSamplers(program, 1, heap);
        shader::setSamplerName(program, 0, sharedCSamplerDepth);
        shader::allocateImages(program, 1, heap);
        shader::setImageName(program, 0, ssaoComputeDetectCOutputImage);
    });

    configurePass(programSsaoComputeGaussian, [&](ShaderProgram* program) {
        shader::allocateUniformBlocks(program, 1, heap);
        shader::setUniformBlockName(program, 0, sharedDynamic);
        shader::allocateSamplers(program, 1, heap);
        shader::setSamplerName(program, 0, sharedCSamplerColor);
        shader::allocateImages(program, 1, heap);
        shader::setImageName(program, 0, ssaoComputeDetectCOutputImage);
    });

    configurePass(programSsaoComputeBilateral, [&](ShaderProgram* program) {
        shader::allocateUniformBlocks(program, 2, heap);
        shader::setUniformBlockName(program, 0, ssaoComputeBilateralUniforms.bilateral);
        shader::setUniformBlockName(program, 1, ssaoComputeBilateralUniforms.dynamic);
        shader::allocateSamplers(program, 1, heap);
        shader::setSamplerName(program, 0, sharedCSamplerColor);
        shader::allocateImages(program, 1, heap);
        shader::setImageName(program, 0, ssaoComputeDetectCOutputImage);
    });

    {
        const int index = findProgramIndex(programSsaoComputeCopy);
        const auto slot = static_cast<unsigned>(index);
        if (index >= 0 && slot < mProgramCount && mPrograms) [[likely]] {
            auto* program = &mPrograms[slot];
            shader::allocateUniformBlocks(program, 1, heap);
            shader::setUniformBlockName(program, 0, sharedDynamic);
            shader::allocateSamplers(program, 1, heap);
            shader::setSamplerName(program, 0, sharedCSamplerColor);
            shader::allocateImages(program, 1, heap);
            shader::setImageName(program, 0, ssaoComputeDetectCOutputImage);
        }
    }
}

}  // namespace agl
