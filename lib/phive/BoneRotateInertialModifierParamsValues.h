#pragma once

#include "phive/BoneRotateInertialModifierParams.h"

namespace phive {

class BoneRotateInertialModifierParamsValues : public BoneRotateInertialModifierParams {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitInertialBase(pp::ValueVisitor& visitor);
    BoneRotateInertialModifierParamsRollAxisValue& getRollAxis();
    bool& getUseSubstitute();
    sead::SafeString& getSubstituteBoneName();
    BoneRotateInertialModifierParamsRollAxisValue& getSubstitueUpAxis();
    bool& getFlipSubUpAxisIfRightBone();
    BoneRotateInertialModifierParamsSubBoneLengthCalcModeValue& getSubBoneLengthCalcMode();
    float& getSubFixedBoneLength();
    sead::Vector3f& getSubBoneTransOffset();
    BoneRotateInertialModifierParamsRollAxisValue& getSubstituteRollAxis();
    bool& getUseSubPosCalcInWater();
};

static_assert(sizeof(BoneRotateInertialModifierParamsValues) == sizeof(BoneRotateInertialModifierParams));

}  // namespace phive
