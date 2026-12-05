#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcFlyMoveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mTakeOffWaitAS;
    float mAction1Frame;
    float mAction1Height;
    float mAction1WaitDist;
    float mAction2Frame;
    float mAction2Height;
    float mAction2WaitDist;
    float mAction3Frame;
    float mAction3Height;
    float mAction3WaitDist;
    float mAction4Frame;
    float mAction4Height;
    float mAction4WaitDist;
    float mApproachRate;
    float mApproachToTargetDirMaxRotSpeed;
    float mClampVerticalImpulse;
    float mFlyingApproachToTargetDirRate;
    float mFlyingSpeed;
    bool mAction1IsSkipStart;
    bool mAction2IsSkipStart;
    bool mAction3IsSkipStart;
    bool mAction4IsSkipStart;
    unsigned char mAction1HeightOverride;
    unsigned char mAction1FrameOverride;
    unsigned char mAction1WaitDistOverride;
    unsigned char mAction1IsSkipStartOverride;
    unsigned char mAction2HeightOverride;
    unsigned char mAction2FrameOverride;
    unsigned char mAction2WaitDistOverride;
    unsigned char mAction2IsSkipStartOverride;
    unsigned char mAction3HeightOverride;
    unsigned char mAction3FrameOverride;
    unsigned char mAction3WaitDistOverride;
    unsigned char mAction3IsSkipStartOverride;
    unsigned char mAction4HeightOverride;
    unsigned char mAction4FrameOverride;
    unsigned char mAction4WaitDistOverride;
    unsigned char mAction4IsSkipStartOverride;
    unsigned char mClampVerticalImpulseOverride;
    unsigned char mTakeOffWaitASOverride;
    unsigned char mApproachRateOverride;
    unsigned char mFlyingSpeedOverride;
    unsigned char mFlyingApproachToTargetDirRateOverride;
    unsigned char mApproachToTargetDirMaxRotSpeedOverride;
};

}  // namespace game::npc
