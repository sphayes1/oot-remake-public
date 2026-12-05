#pragma once

#include "phive/BoneModifierBase.h"

namespace phive {

enum class BoneAxisAlignmentModifierParamsAlignAxisValue : int;
enum class __attribute__((visibility("hidden"))) BoneAxisAlignmentModifierParamsBaseSpaceValue : int;

class BoneAxisAlignmentModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    BoneAxisAlignmentModifierParamsAlignAxisValue mAlignAxis;
    float mAngleTolerance;
    BoneAxisAlignmentModifierParamsBaseSpaceValue mBaseSpace;
    sead::Vector3f mTargetDirection;
    bool mAutoAngleTolerance;
    bool mCalcInWorldSpace;
    bool mFlipUpAxisIfRightBone;
    bool mUseWorldGravity;
    unsigned char mBaseSpaceOverride;
    unsigned char mAlignAxisOverride;
    unsigned char mFlipUpAxisIfRightBoneOverride;
    unsigned char mTargetDirectionOverride;
    unsigned char mCalcInWorldSpaceOverride;
    unsigned char mUseWorldGravityOverride;
    unsigned char mAutoAngleToleranceOverride;
    unsigned char mAngleToleranceOverride;
};

}  // namespace phive
