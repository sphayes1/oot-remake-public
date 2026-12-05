#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MotionMatchingDataBaseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getRootBoneName();
    sead::SafeString& getQueryParam();
    int& getTransitionFrames();

    unsigned char mReserved00[0x38];
    sead::SafeString mQueryParam;
    sead::SafeString mRootBoneName;
    unsigned char mReserved48[0x28];
    int mTransitionFrames;
    unsigned char mRootBoneNameOverride;
    unsigned char mQueryParamOverride;
    unsigned char mReserved76[0x1];
    unsigned char mTransitionFramesOverride;
};

}  // namespace phive
