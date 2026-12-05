#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraBasicParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getDefaultNear();
    float& getDefaultFar();
    float& getCollisionNear();

    unsigned char mReserved00[0x38];
    float mCollisionNear;
    float mDefaultFar;
    float mDefaultNear;
    unsigned char mDefaultNearOverride;
    unsigned char mDefaultFarOverride;
    unsigned char mCollisionNearOverride;
};

}  // namespace game::camera
