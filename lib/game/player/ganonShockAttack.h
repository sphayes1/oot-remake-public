#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::enemy {

class __attribute__((visibility("hidden"))) DungeonBossGanonShockSquirt : public engine::actor::GameParameterBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mChildShootIntervalDist;
    float mChildShootIntervalFrame;
    float mChildShootStartFrame;
    float mMaxFrame;
    float mMaxLength;
    float mMinLength;
    float mScaleFrame;
    float mSignFrame;
    unsigned char mSignFrameOverride;
    unsigned char mScaleFrameOverride;
    unsigned char mMaxFrameOverride;
    unsigned char mMaxLengthOverride;
    unsigned char mMinLengthOverride;
    unsigned char mChildShootStartFrameOverride;
    unsigned char mChildShootIntervalFrameOverride;
    unsigned char mChildShootIntervalDistOverride;
};

}  // namespace game::enemy
