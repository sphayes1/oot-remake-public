#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class Dampe001Param {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mDiggingHoleTourGameData;
    unsigned char mReserved40[0x8];
    float mDiggingHoleCheckAngle;
    float mDiggingHoleEndWaitEventDistance;
    float mDiggingHoleStartEventDistance;
    float mDistanceThresholdPlayerToPoint;
    unsigned char mDiggingHoleTourGameDataOverride;
    unsigned char mDiggingHoleCheckAngleOverride;
    unsigned char mDistanceThresholdPlayerToPointOverride;
    unsigned char mDiggingHoleStartEventDistanceOverride;
    unsigned char mDiggingHoleEndWaitEventDistanceOverride;
};

}  // namespace game::npc
