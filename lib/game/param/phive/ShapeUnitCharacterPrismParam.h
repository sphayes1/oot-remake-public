#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ShapeUnitCharacterPrismParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x88];
    float mHeightHead;
    float mHeightShoulder;
    float mHeightStep;
    float mRadius;
    unsigned char mRadiusOverride;
    unsigned char mHeightStepOverride;
    unsigned char mHeightShoulderOverride;
    unsigned char mHeightHeadOverride;
};

}  // namespace phive
