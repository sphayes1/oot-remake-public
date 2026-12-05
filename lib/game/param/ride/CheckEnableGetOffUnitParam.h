#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ride {

class CheckEnableGetOffUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getGoalPos();
    sead::SafeString& getRigidBody();

    unsigned char mReserved00[0x38];
    sead::SafeString mRigidBody;
    sead::Vector3f mGoalPos;
    unsigned char mGoalPosOverride;
    unsigned char mRigidBodyOverride;
};

}  // namespace game::ride
