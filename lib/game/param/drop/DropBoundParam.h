#pragma once

#include "game/player/gameParameterVisitors.h"

namespace game::drop {

class DropBoundParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getDropBoundY();
    bool& getIsFlutteringDown();
    pp::Curve& getDropFlutteringXY();
    float& getFlutteringRateTime();
    pp::Curve& getSecondDropBoundY();
    float& getInWaterSpeedRate();
    float& getBaseDropInitVelocity();
    float& getRandDropVelocity();
    float& getAddFlutter();
    float& getInWaterCurveScale();
    float& getInWaterCurveTimerScale();
    float& getCliffHeight();

    unsigned char mReserved00[0x38];
    pp::Curve mDropBoundY;
    pp::Curve mDropFlutteringXY;
    pp::Curve mSecondDropBoundY;
    float mAddFlutter;
    float mBaseDropInitVelocity;
    float mCliffHeight;
    float mFlutteringRateTime;
    float mInWaterCurveScale;
    float mInWaterCurveTimerScale;
    float mInWaterSpeedRate;
    float mRandDropVelocity;
    bool mIsFlutteringDown;
    unsigned char mDropBoundYOverride;
    unsigned char mIsFlutteringDownOverride;
    unsigned char mDropFlutteringXYOverride;
    unsigned char mFlutteringRateTimeOverride;
    unsigned char mSecondDropBoundYOverride;
    unsigned char mInWaterSpeedRateOverride;
    unsigned char mBaseDropInitVelocityOverride;
    unsigned char mRandDropVelocityOverride;
    unsigned char mAddFlutterOverride;
    unsigned char mInWaterCurveScaleOverride;
    unsigned char mInWaterCurveTimerScaleOverride;
    unsigned char mCliffHeightOverride;
};

}  // namespace game::drop
