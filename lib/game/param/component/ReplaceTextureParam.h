#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) ReplaceTextureParamReplaceTextureIDValue : int;

class ReplaceTextureParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    ReplaceTextureParamReplaceTextureIDValue& getReplaceTextureID();
    sead::SafeString& getDstReplaceTexture();
    bool& getIsReplaceCopyBuffer();
    bool& getIsFollowRenderingCamera();
    bool& getIsXYFlip();

    unsigned char mReserved00[0x38];
    sead::SafeString mDstReplaceTexture;
    ReplaceTextureParamReplaceTextureIDValue mReplaceTextureID;
    bool mIsFollowRenderingCamera;
    bool mIsReplaceCopyBuffer;
    bool mIsXYFlip;
    unsigned char mReplaceTextureIDOverride;
    unsigned char mDstReplaceTextureOverride;
    unsigned char mIsReplaceCopyBufferOverride;
    unsigned char mIsFollowRenderingCameraOverride;
    unsigned char mIsXYFlipOverride;
};

}  // namespace game::component
