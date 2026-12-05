#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

class NaviWaitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getRadius();
    float& getHeight();

    unsigned char mReserved00[0x38];
    float mHeight;
    float mRadius;
    unsigned char mRadiusOverride;
    unsigned char mHeightOverride;
};

}  // namespace game::navi
