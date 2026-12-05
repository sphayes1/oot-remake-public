#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeAutoCalc {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mAxis;
    sead::Vector3f mCenter;
    sead::Vector3f mMax;
    sead::Vector3f mMin;
    sead::Vector3f mTensor;
    float mVolume;
    unsigned char mVolumeOverride;
    unsigned char mCenterOverride;
    unsigned char mTensorOverride;
    unsigned char mAxisOverride;
    unsigned char mMaxOverride;
    unsigned char mMinOverride;
};

}  // namespace phive
