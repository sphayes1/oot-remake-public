#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class DynamicResolutionEachLevelParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getResolutionReduceScale();
    unsigned int& getPriority();

    unsigned char mReserved00[0x38];
    unsigned int mPriority;
    float mResolutionReduceScale;
    unsigned char mResolutionReduceScaleOverride;
    unsigned char mPriorityOverride;
};

}  // namespace game::gfx
