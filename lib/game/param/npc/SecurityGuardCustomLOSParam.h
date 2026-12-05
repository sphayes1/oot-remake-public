#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class SecurityGuardCustomLOSParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mAngleInFront;
    float mHorizontalDistance;
    float mVerticalMaxDistance;
    float mVerticalMinDistance;
    unsigned char mHorizontalDistanceOverride;
    unsigned char mVerticalMinDistanceOverride;
    unsigned char mVerticalMaxDistanceOverride;
    unsigned char mAngleInFrontOverride;
};

}  // namespace game::npc
