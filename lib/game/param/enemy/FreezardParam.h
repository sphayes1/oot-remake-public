#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class FreezardParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mApproachFrame;
    float mBreathAtkRadius;
    float mBreathEmitInterval;
    float mBreathMaxLength;
    float mBreathMaxWidth;
    float mBreathMinWidth;
    pp::Angle mEnableAtAngleToTarget;
    float mEnableAtSpeed;
    float mKeepTime;
    float mMoveTime;
    float mPreAttackTimeFrame;
    float mPreLaunchTimeFrame;
    float mReAppearTime;
    float mRotateTimeBeforeLaunch;
    float mRotateTimeBeforeLaunchFixed;
    float mRotateTimeBeforeMove;
    float mSearchHeightMax;
    float mSearchHeightMin;
    float mTargetHittableDistance;
    unsigned char mPreLaunchTimeFrameOverride;
    unsigned char mPreAttackTimeFrameOverride;
    unsigned char mBreathEmitIntervalOverride;
    unsigned char mApproachFrameOverride;
    unsigned char mKeepTimeOverride;
    unsigned char mBreathMaxLengthOverride;
    unsigned char mBreathMinWidthOverride;
    unsigned char mBreathMaxWidthOverride;
    unsigned char mBreathAtkRadiusOverride;
    unsigned char mRotateTimeBeforeMoveOverride;
    unsigned char mMoveTimeOverride;
    unsigned char mRotateTimeBeforeLaunchOverride;
    unsigned char mReAppearTimeOverride;
    unsigned char mRotateTimeBeforeLaunchFixedOverride;
    unsigned char mEnableAtAngleToTargetOverride;
    unsigned char mEnableAtSpeedOverride;
    unsigned char mSearchHeightMinOverride;
    unsigned char mSearchHeightMaxOverride;
    unsigned char mTargetHittableDistanceOverride;
};

}  // namespace game::enemy
