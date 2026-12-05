#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class Guay {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    int mCreateEndTime;
    int mCreateStartTime;
    float mDeathAfterLandWaitFrame;
    float mDeathForwardSpeed;
    float mDeathGravityScale;
    float mDeathReduceRaito;
    float mDeathVerticalSpeed;
    float mFlockAttackerMoveSpeed;
    float mFlockInnerBasicAttackAngle;
    float mFlockInnerDistance;
    float mFlockInnerTimeOut;
    float mGoBackMoveSpeed;
    float mLandBattleInterval;
    float mMaxOffsetY;
    float mMinOffsetY;
    float mNoFinishAttackDistance;
    float mWanderRange;
    bool mFlockDebugDraw;
    unsigned char mWanderRangeOverride;
    unsigned char mMinOffsetYOverride;
    unsigned char mMaxOffsetYOverride;
    unsigned char mLandBattleIntervalOverride;
    unsigned char mNoFinishAttackDistanceOverride;
    unsigned char mCreateStartTimeOverride;
    unsigned char mCreateEndTimeOverride;
    unsigned char mDeathGravityScaleOverride;
    unsigned char mDeathForwardSpeedOverride;
    unsigned char mDeathVerticalSpeedOverride;
    unsigned char mDeathReduceRaitoOverride;
    unsigned char mDeathAfterLandWaitFrameOverride;
    unsigned char mGoBackMoveSpeedOverride;
    unsigned char mFlockAttackerMoveSpeedOverride;
    unsigned char mFlockInnerDistanceOverride;
    unsigned char mFlockInnerBasicAttackAngleOverride;
    unsigned char mFlockInnerTimeOutOverride;
    unsigned char mFlockDebugDrawOverride;
};

}  // namespace game::enemy
