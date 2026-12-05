#pragma once

#include "pp/ppParamVisitor.h"

namespace game::perception {

class TreeRatioParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getReduceRatio();
    float& getReduceInfluence();

    unsigned char mReserved00[0x38];
    float mReduceInfluence;
    float mReduceRatio;
    unsigned char mReduceRatioOverride;
    unsigned char mReduceInfluenceOverride;
};

}  // namespace game::perception
