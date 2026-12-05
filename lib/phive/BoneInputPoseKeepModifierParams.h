#pragma once

#include "phive/BoneModifierBase.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) BoneInputPoseKeepModifierParamsBaseSpaceValue : int;

class BoneInputPoseKeepModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    BoneInputPoseKeepModifierParamsBaseSpaceValue mBaseSpace;
    float mPosRate;
    float mRotRate;
    bool mAllowPos;
    bool mAllowRot;
    unsigned char mBaseSpaceOverride;
    unsigned char mAllowPosOverride;
    unsigned char mPosRateOverride;
    unsigned char mAllowRotOverride;
    unsigned char mRotRateOverride;
};

}  // namespace phive
