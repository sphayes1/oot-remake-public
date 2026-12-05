#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class Bird {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    sead::SafeString mMorning;
    sead::SafeString mNight;
    sead::SafeString mNoon;
    float mMorningProbabilityFar;
    float mMorningProbabilityNear;
    float mNightProbabilityFar;
    float mNightProbabilityNear;
    float mNoonProbabilityFar;
    float mNoonProbabilityNear;
    unsigned char mMorningOverride;
    unsigned char mNoonOverride;
    unsigned char mNightOverride;
    unsigned char mMorningProbabilityNearOverride;
    unsigned char mNoonProbabilityNearOverride;
    unsigned char mNightProbabilityNearOverride;
    unsigned char mMorningProbabilityFarOverride;
    unsigned char mNoonProbabilityFarOverride;
    unsigned char mNightProbabilityFarOverride;
};

}  // namespace game::sound
