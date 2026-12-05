#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class SoundFlapParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xe0];
    int mEmitInterval;
    float mEmitLimitFrame;
    int mMaxEmitNum;
    float mStopThreshold;
    bool mIsDisableFlapUp;
    bool mIsEnableControllEmitPos;
    bool mIsEnableFallSound;
    bool mIsMergedEmit;
    unsigned char mReservedf4[0x1];
    unsigned char mIsDisableFlapUpOverride;
    unsigned char mStopThresholdOverride;
    unsigned char mIsEnableFallSoundOverride;
    unsigned char mEmitIntervalOverride;
    unsigned char mIsMergedEmitOverride;
    unsigned char mEmitLimitFrameOverride;
    unsigned char mIsEnableControllEmitPosOverride;
    unsigned char mMaxEmitNumOverride;
};

}  // namespace game::component
