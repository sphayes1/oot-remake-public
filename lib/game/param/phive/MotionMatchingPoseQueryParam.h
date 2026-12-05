#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class MotionMatchingPoseQueryParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBoneName();
    float& getWeight();

    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    unsigned char mReserved40[0x28];
    float mWeight;
    unsigned char mBoneNameOverride;
    unsigned char mReserved6d[0x1];
    unsigned char mWeightOverride;
};

}  // namespace phive
