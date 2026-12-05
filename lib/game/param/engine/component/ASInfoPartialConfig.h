#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ASInfoPartialConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mFolloweeName;
    sead::SafeString mTargetName;
    int mBoneNumBias;
    int mNumEventBuffer;
    int mNumExecuteEventNodeBuffer;
    int mNumFrameController;
    int mNumParallelNode;
    int mNumResultMaterial;
    int mNumResultShape;
    int mNumResultSkeletal;
    int mNumSelfEventBuffer;
    unsigned char mTargetNameOverride;
    unsigned char mBoneNumBiasOverride;
    unsigned char mNumFrameControllerOverride;
    unsigned char mNumParallelNodeOverride;
    unsigned char mNumEventBufferOverride;
    unsigned char mNumSelfEventBufferOverride;
    unsigned char mNumExecuteEventNodeBufferOverride;
    unsigned char mNumResultSkeletalOverride;
    unsigned char mNumResultMaterialOverride;
    unsigned char mNumResultShapeOverride;
    unsigned char mFolloweeNameOverride;
};

}  // namespace engine::component
