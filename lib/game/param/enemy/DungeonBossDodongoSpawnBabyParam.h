#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossDodongoSpawnBabyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mHPRate;
    int mRollingAfterSpawnNum;
    int mRollingHitWallSafeAreaSpawnNum;
    int mRollingHitWallSpawnNum;
    int mVacuumSpawnNum;
    unsigned char mHPRateOverride;
    unsigned char mVacuumSpawnNumOverride;
    unsigned char mRollingAfterSpawnNumOverride;
    unsigned char mRollingHitWallSpawnNumOverride;
    unsigned char mRollingHitWallSafeAreaSpawnNumOverride;
};

}  // namespace game::enemy
