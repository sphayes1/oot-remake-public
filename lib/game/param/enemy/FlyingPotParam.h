#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class FlyingPotParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getAttackFlySpeed();
    float& getFlotingMoveSpeed();
    float& getFlotingHight();
    float& getFlotingWaitTime();
    float& getFlotingWaitRotSpeed();
    float& getRotateAccelTime();
    float& getFlotingApproachRate();
    bool& getIsMimicTricAction();
    float& getMimicTrickWaitTimeMin();
    float& getMimicTrickWaitTimeRandum();
    float& getRotApproachRate();
    float& getRotMaxSpeed();
    float& getFallTimeOut();
    float& getFallSpeed();
    float& getFallSpeedApproachRate();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAttackFlySpeed;
    float mFallSpeed;
    float mFallSpeedApproachRate;
    float mFallTimeOut;
    float mFlotingApproachRate;
    float mFlotingHight;
    float mFlotingMoveSpeed;
    float mFlotingWaitRotSpeed;
    float mFlotingWaitTime;
    float mMimicTrickWaitTimeMin;
    float mMimicTrickWaitTimeRandum;
    float mRotApproachRate;
    float mRotateAccelTime;
    float mRotMaxSpeed;
    bool mIsMimicTricAction;
    unsigned char mAttackFlySpeedOverride;
    unsigned char mFlotingMoveSpeedOverride;
    unsigned char mFlotingHightOverride;
    unsigned char mFlotingWaitTimeOverride;
    unsigned char mFlotingWaitRotSpeedOverride;
    unsigned char mRotateAccelTimeOverride;
    unsigned char mFlotingApproachRateOverride;
    unsigned char mIsMimicTricActionOverride;
    unsigned char mMimicTrickWaitTimeMinOverride;
    unsigned char mMimicTrickWaitTimeRandumOverride;
    unsigned char mRotApproachRateOverride;
    unsigned char mRotMaxSpeedOverride;
    unsigned char mFallTimeOutOverride;
    unsigned char mFallSpeedOverride;
    unsigned char mFallSpeedApproachRateOverride;
};

}  // namespace game::enemy
