#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class HookShotTargetForDragonStatueParameter {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDownIntensityRatio;
    float mDownRadiusRatio;
    float mTransitionTime;
    unsigned char mTransitionTimeOverride;
    unsigned char mDownIntensityRatioOverride;
    unsigned char mDownRadiusRatioOverride;
};

}  // namespace game::object
