#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor {

enum class LifeConditionLoadRadiusDistanceTypeValue : int;

class __attribute__((visibility("hidden"))) LifeCondition;

class LifeCondition {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    float mCalcRadius;
    LifeConditionLoadRadiusDistanceTypeValue mCalcRadiusDistanceType;
    float mCreateRadiusOffset;
    float mDeleteRadiusOffset;
    float mDisplayRadius;
    LifeConditionLoadRadiusDistanceTypeValue mDisplayRadiusDistanceType;
    float mLoadRadius;
    LifeConditionLoadRadiusDistanceTypeValue mLoadRadiusDistanceType;
    float mUnloadRadiusOffset;
    unsigned char mLoadRadiusOverride;
    unsigned char mLoadRadiusDistanceTypeOverride;
    unsigned char mUnloadRadiusOffsetOverride;
    unsigned char mDisplayRadiusOverride;
    unsigned char mDisplayRadiusDistanceTypeOverride;
    unsigned char mDeleteRadiusOffsetOverride;
    unsigned char mCalcRadiusOverride;
    unsigned char mCalcRadiusDistanceTypeOverride;
    unsigned char mCreateRadiusOffsetOverride;
};

}  // namespace engine::actor
