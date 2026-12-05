#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckTypeAreaBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mModelBoneName;
    sead::SafeString mUseBoneNameAreaExpandFromPlayer;
    sead::Vector3f mOffset;
    sead::Vector3f mOffsetUseBoneAreaExpandPlayer;
    sead::Vector3f mRotateUseBoneAreaExpandPlayer;
    sead::Vector3f mRotation;
    bool mIsAreaExpandFromPlayer;
    bool mIsEnableYRotation;
    bool mIsIgnoreClientSize;
    bool mIsUseBoneAreaExpandFromPlayer;
    unsigned char mModelBoneNameOverride;
    unsigned char mOffsetOverride;
    unsigned char mRotationOverride;
    unsigned char mIsEnableYRotationOverride;
    unsigned char mIsAreaExpandFromPlayerOverride;
    unsigned char mIsUseBoneAreaExpandFromPlayerOverride;
    unsigned char mUseBoneNameAreaExpandFromPlayerOverride;
    unsigned char mOffsetUseBoneAreaExpandPlayerOverride;
    unsigned char mRotateUseBoneAreaExpandPlayerOverride;
    unsigned char mIsIgnoreClientSizeOverride;
};

}  // namespace game::attention
