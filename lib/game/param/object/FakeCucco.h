#pragma once

#include "pp/ppParentParameter.h"

namespace game::object {

class FakeCucco {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    float& getStepMoveVelocity();
    float& getStepMovingTime();
    float& getWaitStep();
    float& getTurnAroundTime();
    float& getHurryUpTiimeRate();

    unsigned char mReserved00[0x10];
    pp::ParentParameterReference mParent;
    unsigned char mReserved28[0x10];
    float mDamageReactionTime;
    float mHurryUpTiimeRate;
    float mStepMoveVelocity;
    float mStepMovingTime;
    float mTurnAroundTime;
    float mWaitStep;
    unsigned char mStepMoveVelocityOverride;
    unsigned char mStepMovingTimeOverride;
    unsigned char mWaitStepOverride;
    unsigned char mTurnAroundTimeOverride;
    unsigned char mDamageReactionTimeOverride;
    unsigned char mHurryUpTiimeRateOverride;
};

}  // namespace game::object
