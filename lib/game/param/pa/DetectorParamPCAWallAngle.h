#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamPCAWallAngle {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xa0];
    int mCastNum;
    float mCastSphereRadius;
    float mClimbUpEndOffsetY;
    float mDownCliffForwardPermitDist;
    float mForwardGroundNormalApproachRate;
    float mWalkableGroundAngleDegree;
    unsigned char mCastSphereRadiusOverride;
    unsigned char mCastNumOverride;
    unsigned char mWalkableGroundAngleDegreeOverride;
    unsigned char mClimbUpEndOffsetYOverride;
    unsigned char mDownCliffForwardPermitDistOverride;
    unsigned char mReservedbd[0x1];
    unsigned char mForwardGroundNormalApproachRateOverride;
};

}  // namespace game::pa
