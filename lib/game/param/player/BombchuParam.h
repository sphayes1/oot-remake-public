#pragma once

#include "pp/ppParamVisitor.h"

namespace game::player {

class BombchuParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mCctHeightStep;
    float mCctRadius;
    float mMaxSpeedMps;
    float mRotateChaseRatio;
    float mWaterHeightLimit;
    unsigned char mCctHeightStepOverride;
    unsigned char mCctRadiusOverride;
    unsigned char mMaxSpeedMpsOverride;
    unsigned char mRotateChaseRatioOverride;
    unsigned char mWaterHeightLimitOverride;
};

}  // namespace game::player
