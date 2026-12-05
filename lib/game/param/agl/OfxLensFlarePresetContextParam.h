#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class OfxLensFlarePresetContextParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector2f& getCenterPos();
    int& getBaseAxis();

    unsigned char mReserved00[0x38];
    int mBaseAxis;
    sead::Vector2f mCenterPos;
    unsigned char mCenterPosOverride;
    unsigned char mBaseAxisOverride;
};

}  // namespace agl
