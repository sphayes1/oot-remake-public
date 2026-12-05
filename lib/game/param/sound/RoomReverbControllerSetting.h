#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class RoomReverbControllerSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mClosureFusedGainUp;
    float mClosureFusedWallDistanceMinE;
    float mClosureFusedWallDistanceMinN;
    float mClosureFusedWallDistanceMinS;
    float mClosureFusedWallDistanceMinW;
    float mEarlyDiffusionAttenuation;
    float mEarlyExcessAttenuation;
    float mEarlyHfExcessAttenuation;
    float mEarlyHoldDistance;
    float mEarlyReflectionDistanceAddMax;
    float mEarlyReflectionsPreDelayDiffMin;
    float mEarlyReflectionWallDistanceMin;
    float mFusedReverbWallDistanceMin;
    float mMaxDecayTime;
    float mUndergroundFusedGainUp;
    unsigned char mMaxDecayTimeOverride;
    unsigned char mEarlyHoldDistanceOverride;
    unsigned char mEarlyDiffusionAttenuationOverride;
    unsigned char mEarlyExcessAttenuationOverride;
    unsigned char mEarlyHfExcessAttenuationOverride;
    unsigned char mClosureFusedWallDistanceMinEOverride;
    unsigned char mClosureFusedWallDistanceMinWOverride;
    unsigned char mClosureFusedWallDistanceMinSOverride;
    unsigned char mClosureFusedWallDistanceMinNOverride;
    unsigned char mClosureFusedGainUpOverride;
    unsigned char mUndergroundFusedGainUpOverride;
    unsigned char mEarlyReflectionWallDistanceMinOverride;
    unsigned char mEarlyReflectionsPreDelayDiffMinOverride;
    unsigned char mEarlyReflectionDistanceAddMaxOverride;
    unsigned char mFusedReverbWallDistanceMinOverride;
};

}  // namespace game::sound
