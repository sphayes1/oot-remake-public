#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) BoneAxisAlignmentModifierParamsBaseSpaceValue;
class BoneAxisAlignmentModifierParamsAlignAxisValue;

class BoneAxisAlignmentModifierParams {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneAxisAlignmentModifierParamsBaseSpaceValue& getBaseSpace();
    phive::BoneAxisAlignmentModifierParamsAlignAxisValue& getAlignAxis();
    bool& getFlipUpAxisIfRightBone();
    sead::Vector3f& getTargetDirection();
    bool& getCalcInWorldSpace();
    bool& getUseWorldGravity();
    bool& getAutoAngleTolerance();
    float& getAngleTolerance();
};

}  // namespace phive
