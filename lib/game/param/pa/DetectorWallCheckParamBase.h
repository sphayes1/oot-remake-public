#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorWallCheckParamBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getPermitWallAngleXDegreeMin();
    float& getPermitWallAngleXDegreeMax();

    unsigned char mReserved00[0x38];
    bool mIsInitEnable;
    unsigned char mIsInitEnableOverride;
    unsigned char mReserved3a[0x2];
    float mPermitWallAngleXDegreeMax;
    float mPermitWallAngleXDegreeMin;
    unsigned char mPermitWallAngleXDegreeMinOverride;
    unsigned char mPermitWallAngleXDegreeMaxOverride;
};

}  // namespace game::pa
