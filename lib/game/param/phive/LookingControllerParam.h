#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LookingControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAreaExpansionDefaultParamName;
    unsigned char mReserved40[0x28];
    float mLookDirHorizontalOffset;
    float mLookDirVerticalOffset;
    float mLookIKTargetPotureBaseRate;
    float mMovementStabilizerRatio;
    bool mAreaExpansionDefaultOn;
    bool mDisableLookingLimitMask;
    bool mEnableControllerArbiter;
    bool mEnableMovementStabilizer;
    bool mLookIKTargetPotureBasedEye;
    unsigned char mEnableControllerArbiterOverride;
    unsigned char mLookDirVerticalOffsetOverride;
    unsigned char mLookDirHorizontalOffsetOverride;
    unsigned char mLookIKTargetPotureBasedEyeOverride;
    unsigned char mLookIKTargetPotureBaseRateOverride;
    unsigned char mDisableLookingLimitMaskOverride;
    unsigned char mEnableMovementStabilizerOverride;
    unsigned char mMovementStabilizerRatioOverride;
    unsigned char mAreaExpansionDefaultOnOverride;
    unsigned char mAreaExpansionDefaultParamNameOverride;
};

}  // namespace phive
