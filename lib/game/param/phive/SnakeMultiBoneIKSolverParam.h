#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class SnakeMultiBoneIKSolverParamBaseForwardAxisValue : int;

class SnakeMultiBoneIKSolverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x78];
    SnakeMultiBoneIKSolverParamBaseForwardAxisValue mBaseForwardAxis;
    SnakeMultiBoneIKSolverParamBaseForwardAxisValue mBaseUpAxis;
    bool mIsKeepBoneUpDir;
    bool mIsReverse;
    unsigned char mBaseForwardAxisOverride;
    unsigned char mBaseUpAxisOverride;
    unsigned char mIsReverseOverride;
    unsigned char mIsKeepBoneUpDirOverride;
};

}  // namespace phive
