#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class KokkoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    sead::SafeString mAngryEventName;
    sead::SafeString mAngryRaidActorName;
    float mAlertedDistance;
    float mAngryFrame;
    float mAngryRaidActorInitialVelocity;
    float mAngryRaidActorRandomOffsetMax;
    float mAngryRaidActorShootInterval;
    int mDrownJumpCountMax;
    float mDrownJumpHeight;
    float mDrownJumpSpeed;
    float mDrownTime;
    float mTimeToForceReturnHome;
    bool mIsChangeInitPos;
    bool mIsCheckFrontWall;
    bool mIsKokko;
    bool mIsOpenTheDoor;
    unsigned char mReserved9c[0x1];
    unsigned char mAlertedDistanceOverride;
    unsigned char mIsChangeInitPosOverride;
    unsigned char mIsKokkoOverride;
    unsigned char mAngryEventNameOverride;
    unsigned char mAngryRaidActorNameOverride;
    unsigned char mAngryFrameOverride;
    unsigned char mAngryRaidActorShootIntervalOverride;
    unsigned char mAngryRaidActorRandomOffsetMaxOverride;
    unsigned char mAngryRaidActorInitialVelocityOverride;
    unsigned char mIsOpenTheDoorOverride;
    unsigned char mDrownTimeOverride;
    unsigned char mDrownJumpCountMaxOverride;
    unsigned char mDrownJumpSpeedOverride;
    unsigned char mDrownJumpHeightOverride;
    unsigned char mTimeToForceReturnHomeOverride;
    unsigned char mIsCheckFrontWallOverride;
};

}  // namespace game::animal
