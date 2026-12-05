#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class EftLoc_DeathMountainVolcanoParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getMinWaitFrame();
    float& getMaxWaitFrame();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mMaxWaitFrame;
    float mMinWaitFrame;
    unsigned char mMinWaitFrameOverride;
    unsigned char mMaxWaitFrameOverride;
};

}  // namespace game::object
