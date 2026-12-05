#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamForwardAroundCorner {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getOptParentDetectorGround();
    sead::SafeString& getOptParentDetectorWall();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xe0];
    sead::SafeString mOptParentDetectorGround;
    sead::SafeString mOptParentDetectorWall;
    unsigned char mOptParentDetectorGroundOverride;
    unsigned char mOptParentDetectorWallOverride;
};

}  // namespace game::pa
