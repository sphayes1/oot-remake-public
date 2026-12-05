#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) BoneVelocityStabilizerModifierParamsBaseSpaceValue;

class BoneVelocityStabilizerModifierParams {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneVelocityStabilizerModifierParamsBaseSpaceValue& getBaseSpace();
    bool& getEnableX();
    float& getStiffnessX();
    float& getDamperX();
    bool& getEnableY();
    float& getStiffnessY();
    float& getDamperY();
    bool& getEnableZ();
    float& getStiffnessZ();
    float& getDamperZ();
    float& getLimitXPlus();
    float& getLimitXMinus();
    float& getLimitYPlus();
    float& getLimitYMinus();
    float& getLimitZPlus();
    float& getLimitZMinus();
};

}  // namespace phive
