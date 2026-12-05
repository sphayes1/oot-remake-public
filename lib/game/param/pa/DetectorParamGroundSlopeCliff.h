#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

enum class __attribute__((visibility("hidden"))) DetectorParamGroundSlopeCliffCliffCheckTypeValue : int;

class DetectorParamGroundSlopeCliff {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    DetectorParamGroundSlopeCliffCliffCheckTypeValue& getCliffCheckType();
    float& getCliffEdgeCheckSphereRadius();
    float& getCliffEdgeCheckExtraLengthRate();
    float& getConsiderAsCliffHeight();
    float& getConsiderAsCliffGroundAngleDeg();
    float& getFarFrontCheckLength();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xc0];
    DetectorParamGroundSlopeCliffCliffCheckTypeValue mCliffCheckType;
    float mCliffEdgeCheckExtraLengthRate;
    float mCliffEdgeCheckSphereRadius;
    float mConsiderAsCliffGroundAngleDeg;
    float mConsiderAsCliffHeight;
    float mFarFrontCheckLength;
    unsigned char mCliffCheckTypeOverride;
    unsigned char mCliffEdgeCheckSphereRadiusOverride;
    unsigned char mCliffEdgeCheckExtraLengthRateOverride;
    unsigned char mConsiderAsCliffHeightOverride;
    unsigned char mConsiderAsCliffGroundAngleDegOverride;
    unsigned char mFarFrontCheckLengthOverride;
};

}  // namespace game::pa
