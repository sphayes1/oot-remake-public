#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamBackCliffHoldJudgeType {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x80];
    sead::SafeString mRelatedWallAndUpperEdgeKey;
    float mHeightCheckLength;
    float mPermitGroundAngleDegree;
    unsigned char mRelatedWallAndUpperEdgeKeyOverride;
    unsigned char mReserved91[0x1];
    unsigned char mHeightCheckLengthOverride;
    unsigned char mPermitGroundAngleDegreeOverride;
};

}  // namespace game::pa
