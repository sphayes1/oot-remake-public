#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class SoundFlapWingSetParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mElbowBoneLeft;
    sead::SafeString mElbowBoneRight;
    sead::SafeString mFrontBone;
    sead::SafeString mRootBoneLeft;
    sead::SafeString mRootBoneRight;
    sead::SafeString mWingBoneLeft;
    sead::SafeString mWingBoneRight;
    unsigned char mRootBoneLeftOverride;
    unsigned char mWingBoneLeftOverride;
    unsigned char mElbowBoneLeftOverride;
    unsigned char mRootBoneRightOverride;
    unsigned char mWingBoneRightOverride;
    unsigned char mElbowBoneRightOverride;
    unsigned char mFrontBoneOverride;
};

}  // namespace game::component
