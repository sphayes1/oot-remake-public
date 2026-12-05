#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class DomesticGameParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mDayHomeInstanceName;
    sead::SafeString mNightHomeInstanceName;
    float mDistHomePosFadeout;
    float mDistUtilReturnToHomePos;
    int mDomesticAnimalRailIndex;
    int mNumFailPathHomeFadeout;
    float mStaggerVelocityThreshold;
    unsigned char mDistUtilReturnToHomePosOverride;
    unsigned char mDistHomePosFadeoutOverride;
    unsigned char mDomesticAnimalRailIndexOverride;
    unsigned char mDayHomeInstanceNameOverride;
    unsigned char mNightHomeInstanceNameOverride;
    unsigned char mNumFailPathHomeFadeoutOverride;
    unsigned char mStaggerVelocityThresholdOverride;
};

}  // namespace game::animal
