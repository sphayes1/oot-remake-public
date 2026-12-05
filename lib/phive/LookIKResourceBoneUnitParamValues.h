#pragma once

#include "game/param/phive/LookIKResourceBoneUnitParam.h"

namespace phive {

class LookIKResourceBoneUnitParamValues : public LookIKResourceBoneUnitParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getMoveWeightBase();
    float& getMoveWeightVertical();
    bool& getEnableInertialMotion();
    float& getTargetFollowRate();
    float& getRollAdjustFollowRate();
    float& getTargetFollowSpeedMax();
    float& getTargetFollowSpeedMin();
    float& getInertialMotionStiffness();
    float& getRollAdjustStiffness();
    float& getInertialMotionDampingCoeff();
    float& getInertialMotionStiffnessDiffMax();
    float& getInertialMotionSpeedMax();
};

static_assert(sizeof(LookIKResourceBoneUnitParamValues) == sizeof(LookIKResourceBoneUnitParam));

}  // namespace phive
