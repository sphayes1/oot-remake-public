#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) LBModifierFarthestLOSParamLOSCenterDirValue;

class LBModifierFarthestLOSParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::LBModifierFarthestLOSParamLOSCenterDirValue& getLOSCenterDir();
    float& getLOSDistance();
    float& getRangeDeg();
    int& getNumSideLOS();
    float& getDirectionApproachRate();
    float& getNoModifyRangeDeg();
    float& getLinVelResetModifyAngleDeg();
    bool& getIsResetModifyAngleZero();
    bool& getIsModifyForwardDir();
    bool& getIsModifyLinearVelocity();
};

}  // namespace phive
