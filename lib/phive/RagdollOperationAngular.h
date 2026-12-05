#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RagdollOperationAngularOperationSpaceValue : int;

class __attribute__((visibility("hidden"))) RagdollOperationAngular;

class RagdollOperationAngular {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBody;
    int mApplyNumFrames;
    sead::Vector3f mDir;
    RagdollOperationAngularOperationSpaceValue mOperationSpace;
    float mSpeed;
    bool mApplyContinuous;
    bool mFixedDirection;
    unsigned char mBodyOverride;
    unsigned char mOperationSpaceOverride;
    unsigned char mDirOverride;
    unsigned char mSpeedOverride;
    unsigned char mApplyContinuousOverride;
    unsigned char mApplyNumFramesOverride;
    unsigned char mFixedDirectionOverride;
};

}  // namespace phive
