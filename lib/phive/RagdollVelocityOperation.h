#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollOperationSpace : int;

class RagdollVelocityOperationAngular {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mApplyNumFrames;
    sead::Vector3f mDir;
    RagdollOperationSpace mOperationSpace;
    float mSpeed;
    bool mApplyContinuous;
    bool mFixedDirection;
    unsigned char mOperationSpaceOverride;
    unsigned char mDirOverride;
    unsigned char mSpeedOverride;
    unsigned char mApplyContinuousOverride;
    unsigned char mApplyNumFramesOverride;
    unsigned char mFixedDirectionOverride;
};

class RagdollVelocityOperationLinear {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    int mApplyNumFrames;
    sead::Vector3f mDir;
    RagdollOperationSpace mOperationSpace;
    float mSpeed;
    bool mApplyContinuous;
    bool mFixedDirection;
    unsigned char mOperationSpaceOverride;
    unsigned char mDirOverride;
    unsigned char mSpeedOverride;
    unsigned char mApplyContinuousOverride;
    unsigned char mApplyNumFramesOverride;
    unsigned char mFixedDirectionOverride;
};

}  // namespace phive
