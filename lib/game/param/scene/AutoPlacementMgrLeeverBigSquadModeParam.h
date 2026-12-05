#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class AutoPlacementMgrLeeverBigSquadModeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    pp::Angle mDirection;
    float mDistance;
    float mPreparePopUpTime;
    unsigned char mDistanceOverride;
    unsigned char mDirectionOverride;
    unsigned char mPreparePopUpTimeOverride;
};

}  // namespace game::scene
