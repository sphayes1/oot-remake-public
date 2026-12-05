#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorParamForwardCliffAndSlope {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getParentDetectorGroundName();
    float& getCheckDirLRAngleDegOfs();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x78];
    sead::SafeString mParentDetectorGroundName;
    float mCheckDirLRAngleDegOfs;
    unsigned char mParentDetectorGroundNameOverride;
    unsigned char mCheckDirLRAngleDegOfsOverride;
};

}  // namespace game::pa
