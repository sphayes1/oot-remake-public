#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundShadeInsectSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mLifeTimeMax;
    float mLifeTimeMin;
    float mRestProbability;
    float mStartDelayMax;
    float mStartDelayMin;
    float mStartDistanceMax;
    float mStartDistanceMin;
    float mStopDistanceMax;
    float mStopDistanceMin;
    unsigned char mStopDistanceMinOverride;
    unsigned char mStopDistanceMaxOverride;
    unsigned char mStartDistanceMinOverride;
    unsigned char mStartDistanceMaxOverride;
    unsigned char mLifeTimeMinOverride;
    unsigned char mLifeTimeMaxOverride;
    unsigned char mStartDelayMinOverride;
    unsigned char mStartDelayMaxOverride;
    unsigned char mRestProbabilityOverride;
};

}  // namespace game::sound
