#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

enum class __attribute__((visibility("hidden"))) DetectorParamGroundCheckEndTypeValue : int;

class DetectorParamGround {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xa0];
    DetectorParamGroundCheckEndTypeValue mCheckEndType;
    float mCheckGroundWidthHeight;
    float mPermitGroundAngleDegree;
    bool mIsCheckGroundWidth;
    unsigned char mCheckEndTypeOverride;
    unsigned char mReservedae[0x1];
    unsigned char mPermitGroundAngleDegreeOverride;
    unsigned char mIsCheckGroundWidthOverride;
    unsigned char mCheckGroundWidthHeightOverride;
};

}  // namespace game::pa
