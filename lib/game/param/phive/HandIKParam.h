#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class HandIKParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xb0];
    float mGroundNormalLerpFacror;
    float mGroundPositionLerpFacror;
    bool mDefaultOn;
    bool mEnableMultiBoneIK;
    bool mEnableTwoBoneIK;
    bool mOverrideSelfBoneTargetOffset;
    unsigned char mReservedbc[0x2];
    unsigned char mGroundPositionLerpFacrorOverride;
    unsigned char mGroundNormalLerpFacrorOverride;
    unsigned char mReservedc0[0x1];
    unsigned char mDefaultOnOverride;
    unsigned char mEnableTwoBoneIKOverride;
    unsigned char mEnableMultiBoneIKOverride;
    unsigned char mOverrideSelfBoneTargetOffsetOverride;
};

}  // namespace phive
