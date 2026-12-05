#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class BoneWindReactionModifierParamsUpAxisValue;
class __attribute__((visibility("hidden"))) BoneWindReactionModifierParamsBoneLengthCalcModeValue;
class __attribute__((visibility("hidden"))) BoneWindReactionModifierParamsBaseSpaceValue;

class BoneWindReactionModifierParams {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getEnableRot();
    float& getRotResponseFactor();
    phive::BoneWindReactionModifierParamsUpAxisValue& getUpAxis();
    bool& getFlipUpAxisIfRightBone();
    phive::BoneWindReactionModifierParamsBoneLengthCalcModeValue& getBoneLengthCalcMode();
    float& getFixedBoneLength();
    float& getMaxRot();
    bool& getEnableTrans();
    float& getTransResponseFactor();
    float& getMaxTrans();
    bool& getUseCustomizeWind();
    phive::BoneWindReactionModifierParamsBaseSpaceValue& getBaseSpace();
    sead::Vector3f& getCustomizeWind();
    bool& getUseCustomizeWindWithWorldWind();
};

}  // namespace phive
