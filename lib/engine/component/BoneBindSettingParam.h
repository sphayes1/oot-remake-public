#pragma once

#include "engine/engineValueFields.h"

namespace engine::component {

// Storage and override flags used by this class's registration visitor.
class BoneBindSettingParamFields : public BoneBindSettingParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mParentBoneName;
    sead::SafeString mSelfBoneName;
    sead::Vector3f mOffset;
    sead::Vector3f mRotation;
    bool mIsBindDisableWhenParentInvalid;
    bool mIsSkipCopyLocalMatrix;
    unsigned char mParentBoneNameOverride;
    unsigned char mSelfBoneNameOverride;
    unsigned char mOffsetOverride;
    unsigned char mRotationOverride;
    unsigned char mIsBindDisableWhenParentInvalidOverride;
    unsigned char mIsSkipCopyLocalMatrixOverride;
};

}  // namespace engine::component
