#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) BoneRotationStabilizerModifierParamsBaseSpaceValue;
class BoneRotationStabilizerModifierParamsRollAxisValue;
class __attribute__((visibility("hidden"))) BoneRotationStabilizerModifierParamsStabilizerTypeValue;

class BoneRotationStabilizerModifierParams {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneRotationStabilizerModifierParamsBaseSpaceValue& getBaseSpace();
    phive::BoneRotationStabilizerModifierParamsRollAxisValue& getRollAxis();
    phive::BoneRotationStabilizerModifierParamsStabilizerTypeValue& getStabilizerType();
    bool& getLimitX();
    bool& getLimitY();
    bool& getLimitZ();
    float& getBoxPlusMarginX();
    float& getBoxMinusMarginX();
    float& getBoxPlusMarginY();
    float& getBoxMinusMarginY();
    float& getBoxPlusMarginZ();
    float& getBoxMinusMarginZ();
    float& getCircleMargin();
    float& getFilterRatio();
    bool& getUseLocalAxisAsBase();
    phive::BoneRotationStabilizerModifierParamsBaseSpaceValue& getLimitAxisBaseSpace();
    bool& getRotLimitX();
    float& getLimitXPlus();
    float& getLimitXMinus();
    bool& getRotLimitY();
    float& getLimitYPlus();
    float& getLimitYMinus();
    bool& getRotLimitZ();
    float& getLimitZPlus();
    float& getLimitZMinus();
};

}  // namespace phive
