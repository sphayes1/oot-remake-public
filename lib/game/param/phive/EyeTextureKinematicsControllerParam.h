#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class EyeTextureKinematicsControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getActivateTime();
    float& getDeactivateTime();

    unsigned char mReserved00[0x70];
    float mActivateTime;
    float mDeactivateTime;
    unsigned char mActivateTimeOverride;
    unsigned char mDeactivateTimeOverride;
};

}  // namespace phive
