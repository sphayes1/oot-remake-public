#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue : int;

class EyeBoneKinematicsControllerVariationUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x40];
    sead::SafeString mSkeletalAnimKeyCenter;
    sead::SafeString mSkeletalAnimKeyScroll;
    EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue mEyeBoneForwardAxis;
    EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue mEyeBoneUpAxis;
    float mManualBoneRangeDownMax;
    float mManualBoneRangeLeftMax;
    float mManualBoneRangeRightMax;
    float mManualBoneRangeUpMax;
    float mManualEyeCenterRotateHorizontal;
    float mManualEyeCenterRotateVertical;
    bool mDisableEyeControl;
    bool mIs_ManualMovementRange;
    unsigned char mIs_ManualMovementRangeOverride;
    unsigned char mManualEyeCenterRotateVerticalOverride;
    unsigned char mManualEyeCenterRotateHorizontalOverride;
    unsigned char mEyeBoneForwardAxisOverride;
    unsigned char mEyeBoneUpAxisOverride;
    unsigned char mManualBoneRangeUpMaxOverride;
    unsigned char mManualBoneRangeDownMaxOverride;
    unsigned char mManualBoneRangeLeftMaxOverride;
    unsigned char mManualBoneRangeRightMaxOverride;
    unsigned char mSkeletalAnimKeyScrollOverride;
    unsigned char mSkeletalAnimKeyCenterOverride;
    unsigned char mReserved7d[0x1];
    unsigned char mDisableEyeControlOverride;
};

}  // namespace phive
