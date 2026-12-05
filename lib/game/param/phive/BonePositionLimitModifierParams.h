#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) BonePositionLimitModifierParamsBaseSpaceValue;

class BonePositionLimitModifierParams {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BonePositionLimitModifierParamsBaseSpaceValue& getBaseSpace();
    bool& getUseLocalAxisAsBase();
    phive::BonePositionLimitModifierParamsBaseSpaceValue& getLimitAxisBaseSpace();
    float& getAcceptLerpRate();
    bool& getUseInputTransAsBase();
    sead::Vector3f& getLocalPos();
    sead::Vector3f& getModelPos();
    sead::Vector3f& getWorldPos();
    bool& getEnableX();
    float& getLimitXPlus();
    float& getLimitXMinus();
    bool& getEnableY();
    float& getLimitYPlus();
    float& getLimitYMinus();
    bool& getEnableZ();
    float& getLimitZPlus();
    float& getLimitZMinus();
};

}  // namespace phive
