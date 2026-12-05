#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class RigidBodyTrackingParamBaseBoneBindModePositionValue;
class RigidBodyTrackingParamBaseBoneBindModeRotationValue;

class RigidBodyTrackingParamBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsNoRigidBody();
    bool& getIsUseAlias();
    sead::SafeString& getTrackingBoneName();
    phive::RigidBodyTrackingParamBaseBoneBindModePositionValue& getBoneBindModePosition();
    bool& getUseActorPosForNonTrackingComp();
    phive::RigidBodyTrackingParamBaseBoneBindModeRotationValue& getBoneBindModeRotation();
    bool& getIsSkipTrackingWhenNoHit();
    bool& getIsTrackingActor();
};

}  // namespace phive
