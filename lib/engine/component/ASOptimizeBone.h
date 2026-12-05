#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

enum class __attribute__((visibility("hidden"))) ASOptimizeBoneMorphTypeValue : int;

class ASOptimizeBone {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    ASOptimizeBoneMorphTypeValue mMorphType;
    bool mIsExcludeSelf;
    bool mIsRecursive;
    unsigned char mBoneNameOverride;
    unsigned char mIsRecursiveOverride;
    unsigned char mMorphTypeOverride;
    unsigned char mIsExcludeSelfOverride;
};

}  // namespace engine::component
