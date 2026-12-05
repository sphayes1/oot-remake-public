#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class ScrubDekuManagerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAppearInterval;
    float mAttackInterval;
    float mDisappearInterval;
    float mReappearanceInterval;
    unsigned char mAppearIntervalOverride;
    unsigned char mDisappearIntervalOverride;
    unsigned char mReappearanceIntervalOverride;
    unsigned char mAttackIntervalOverride;
};

}  // namespace game::enemy
