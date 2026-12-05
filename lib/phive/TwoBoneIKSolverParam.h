#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class TwoBoneIKSolverParamRotationAxisValue : int;

class TwoBoneIKSolverParam {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mIKBone;
    float mAngleMax;
    float mAngleMin;
    TwoBoneIKSolverParamRotationAxisValue mRotationAxis;
    bool mAutoRotationAxis;
    unsigned char mIKBoneOverride;
    unsigned char mAngleMinOverride;
    unsigned char mAngleMaxOverride;
    unsigned char mAutoRotationAxisOverride;
    unsigned char mRotationAxisOverride;
};

}  // namespace phive
