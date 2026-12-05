#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class InteractiveFloorArrayUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    bool& getHasInteractiveFloorDrawData();

    unsigned char mReserved00[0x40];
    sead::SafeString mName;
    bool mHasInteractiveFloorDrawData;
    unsigned char mNameOverride;
    unsigned char mReserved4a[0x1];
    unsigned char mHasInteractiveFloorDrawDataOverride;
};

}  // namespace phive
