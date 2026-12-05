#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class I3DL2ReverbParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDryGain;
    float mHfReference;
    unsigned int mLateReverbDecayTime;
    unsigned int mLateReverbDelayTime;
    float mLateReverbDensity;
    float mLateReverbDiffusion;
    float mLateReverbHfDecayRatio;
    unsigned int mReflectionsDelayTime;
    float mReflectionsGain;
    float mReverbGain;
    float mRoomGain;
    float mRoomHfGain;
    unsigned char mRoomGainOverride;
    unsigned char mRoomHfGainOverride;
    unsigned char mLateReverbDecayTimeOverride;
    unsigned char mLateReverbHfDecayRatioOverride;
    unsigned char mReflectionsGainOverride;
    unsigned char mReflectionsDelayTimeOverride;
    unsigned char mReverbGainOverride;
    unsigned char mLateReverbDelayTimeOverride;
    unsigned char mLateReverbDiffusionOverride;
    unsigned char mLateReverbDensityOverride;
    unsigned char mHfReferenceOverride;
    unsigned char mDryGainOverride;
};

}  // namespace game::sound
