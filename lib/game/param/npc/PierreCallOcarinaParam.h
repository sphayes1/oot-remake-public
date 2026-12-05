#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class PierreCallOcarinaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    float mFarDistanceResetBalloon;
    float mNearBalloonDistance;
    float mRotateSpeed;
    float mTurnToAngle;
    float mTurnToDistance;
    float mTurnToPlayerDistanceAtLoadGame;
    float mTurnToSpeed;
    unsigned char mTurnToPlayerDistanceAtLoadGameOverride;
    unsigned char mTurnToDistanceOverride;
    unsigned char mTurnToAngleOverride;
    unsigned char mTurnToSpeedOverride;
    unsigned char mRotateSpeedOverride;
    unsigned char mNearBalloonDistanceOverride;
    unsigned char mReserved62[0x1];
    unsigned char mFarDistanceResetBalloonOverride;
};

}  // namespace game::npc
