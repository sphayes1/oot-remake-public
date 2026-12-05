#pragma once

#include "phive/BonePenetrationAvoidingModifierParams.h"

namespace phive {

class BonePenetrationAvoidingModifierParamsValues : public BonePenetrationAvoidingModifierParams {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    BonePenetrationAvoidingModifierParamsBaseSpaceValue& getBaseSpace();
    sead::Vector3f& getBaseLocalPos();
    BonePenetrationAvoidingModifierParamsRotationAxisValue& getRotationAxis();
    bool& getAutoSwitchAxis();
    float& getLerpRateRot();
    bool& getAllowDislocation();
    float& getMaxMoveDistance();
    float& getLerpRatePos();
    BonePenetrationAvoidingModifierParamsLimitAxisValue& getLimitAxis();
    bool& getAllowLimitMax();
    float& getLimitMax();
    bool& getAllowLimitMin();
    float& getLimitMin();
};

static_assert(sizeof(BonePenetrationAvoidingModifierParamsValues) == sizeof(BonePenetrationAvoidingModifierParams));

}  // namespace phive
