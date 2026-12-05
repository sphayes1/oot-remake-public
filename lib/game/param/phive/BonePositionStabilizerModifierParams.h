#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) BonePositionStabilizerModifierParamsBaseSpaceValue;
class __attribute__((visibility("hidden"))) BonePositionStabilizerModifierParamsStabilizerTypeValue;

class BonePositionStabilizerModifierParams {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BonePositionStabilizerModifierParamsBaseSpaceValue& getBaseSpace();
    phive::BonePositionStabilizerModifierParamsStabilizerTypeValue& getStabilizerType();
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
    float& getFilterRatioX();
    float& getFilterRatioY();
    float& getFilterRatioZ();
    bool& getUseLocalAxisAsBase();
    phive::BonePositionStabilizerModifierParamsBaseSpaceValue& getLimitAxisBaseSpace();
    bool& getPosLimitX();
    float& getLimitXPlus();
    float& getLimitXMinus();
    bool& getPosLimitY();
    float& getLimitYPlus();
    float& getLimitYMinus();
    bool& getPosLimitZ();
    float& getLimitZPlus();
    float& getLimitZMinus();
};

}  // namespace phive
