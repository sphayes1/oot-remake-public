#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) BoneChaseModifierParamsBaseSpaceValue : int;

class BoneChaseModifierParams {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    BoneChaseModifierParamsBaseSpaceValue& getBaseSpace();
    float& getChaseFactor();
    sead::Vector3f& getBaseDirection();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::Vector3f mBaseDirection;
    BoneChaseModifierParamsBaseSpaceValue mBaseSpace;
    float mChaseFactor;
    unsigned char mBaseSpaceOverride;
    unsigned char mChaseFactorOverride;
    unsigned char mBaseDirectionOverride;
};

}  // namespace phive
