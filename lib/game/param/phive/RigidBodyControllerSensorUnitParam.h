#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class RigidBodyControllerSensorUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsTrackingMainRigidBody();
    bool& getIsTrackingActor();
    bool& getTreatStartTrackAsAddedToWorld();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x7e];
    bool mIsTrackingActor;
    bool mIsTrackingMainRigidBody;
    bool mTreatStartTrackAsAddedToWorld;
    unsigned char mIsTrackingMainRigidBodyOverride;
    unsigned char mIsTrackingActorOverride;
    unsigned char mTreatStartTrackAsAddedToWorldOverride;
};

}  // namespace phive
