#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossPhantomGanonThunderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getBulletSpeed();
    float& getThunderShockWaveDelayFrame();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mBulletSpeed;
    float mThunderShockWaveDelayFrame;
    unsigned char mBulletSpeedOverride;
    unsigned char mThunderShockWaveDelayFrameOverride;
};

}  // namespace game::enemy
