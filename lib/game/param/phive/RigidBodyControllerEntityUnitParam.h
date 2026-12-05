#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class RigidBodyControllerEntityUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsTrackingActor();
    bool& getUseNextMainRigidBodyMatrix();
    bool& getIgnoreChangeMassOnScaling();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x7e];
    bool mIgnoreChangeMassOnScaling;
    bool mIsTrackingActor;
    bool mUseNextMainRigidBodyMatrix;
    unsigned char mIsTrackingActorOverride;
    unsigned char mUseNextMainRigidBodyMatrixOverride;
    unsigned char mIgnoreChangeMassOnScalingOverride;
};

}  // namespace phive
