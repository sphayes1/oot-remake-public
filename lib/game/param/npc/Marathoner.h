#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class Marathoner {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mGdLastPassedRailIndex;
    float mForbidAutoPlacementAreaRadius;
    bool mIsRestNearRails;
    unsigned char mIsRestNearRailsOverride;
    unsigned char mGdLastPassedRailIndexOverride;
    unsigned char mForbidAutoPlacementAreaRadiusOverride;
};

}  // namespace game::npc
