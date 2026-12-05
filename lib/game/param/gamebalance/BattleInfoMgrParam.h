#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gamebalance {

class BattleInfoMgrParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    float mBattleStatusDistanceBattle;
    float mEnemyNearbyDistance;
    float mFarTensionCoefficient;
    float mLifeGaugeLimitDistance;
    float mNearTensionCoefficient;
    unsigned char mFarTensionCoefficientOverride;
    unsigned char mNearTensionCoefficientOverride;
    unsigned char mEnemyNearbyDistanceOverride;
    unsigned char mLifeGaugeLimitDistanceOverride;
    unsigned char mBattleStatusDistanceBattleOverride;
};

}  // namespace game::gamebalance
