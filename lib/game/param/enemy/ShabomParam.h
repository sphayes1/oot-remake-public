#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::enemy {

class ShabomParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getSpeed();
    float& getJumpHight();
    float& getWallJumpHight();
    pp::Curve& getReflectShieldSpeedCave();
    float& getReflectShieldSpeedTime();
    bool& getIsBigOctFlag();
    float& getAliveTime();
    float& getFirstJumpHight();

    unsigned char mReserved0[56];
    pp::Curve mReflectShieldSpeedCave;
    float mAliveTime;
    float mFirstJumpHight;
    float mJumpHight;
    float mReflectShieldSpeedTime;
    float mSpeed;
    float mWallJumpHight;
    bool mIsBigOctFlag;
    unsigned char mSpeedOverride;
    unsigned char mJumpHightOverride;
    unsigned char mWallJumpHightOverride;
    unsigned char mReflectShieldSpeedCaveOverride;
    unsigned char mReflectShieldSpeedTimeOverride;
    unsigned char mIsBigOctFlagOverride;
    unsigned char mAliveTimeOverride;
    unsigned char mFirstJumpHightOverride;
};

}  // namespace game::enemy
