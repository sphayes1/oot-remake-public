#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsBaseSpaceValue;
class __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsBaseRotAxisValue;
class BoneRotateBouncingModifierParamsRollAxisValue;
class __attribute__((visibility("hidden"))) BoneRotateBouncingModifierParamsBoneLengthCalcModeValue;

class BoneRotateBouncingModifierParams {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneRotateBouncingModifierParamsBaseSpaceValue& getBaseSpace();
    bool& getUseLocalAxisAsBase();
    phive::BoneRotateBouncingModifierParamsBaseSpaceValue& getBaseRotAxisSpace();
    phive::BoneRotateBouncingModifierParamsBaseRotAxisValue& getBaseRotAxis();
    bool& getUseInputRotAsBase();
    phive::BoneRotateBouncingModifierParamsRollAxisValue& getRollAxis();
    float& getAngleMaxPlus();
    float& getAngleMaxMinus();
    float& getStiffness();
    float& getDamping();
    float& getAngleDiffMax();
    float& getAngleToTargetMax();
    float& getSpeedMax();
    float& getRotThreshold();
    bool& getUseTrans();
    bool& getUseActorTrans();
    float& getTransRate();
    float& getTransThreshold();
    phive::BoneRotateBouncingModifierParamsRollAxisValue& getUpAxis();
    bool& getFlipUpAxisIfRightBone();
    phive::BoneRotateBouncingModifierParamsBoneLengthCalcModeValue& getBoneLengthCalcMode();
    float& getFixedBoneLength();
    bool& getEnableInWaterDamping();
    float& getWaterDamping();
    float& getInWaterRadius();
};

}  // namespace phive
