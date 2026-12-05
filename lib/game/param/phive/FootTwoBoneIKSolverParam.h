#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) FootTwoBoneIKSolverParamAnkleContactOffsetCalcModeValue : int;

class FootTwoBoneIKSolverParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x58];
    sead::SafeString mToeBone;
    FootTwoBoneIKSolverParamAnkleContactOffsetCalcModeValue mAnkleContactOffsetCalcMode;
    sead::Vector3f mManualAnkleContactOffset;
    bool mEnableToeControl;
    unsigned char mEnableToeControlOverride;
    unsigned char mToeBoneOverride;
    unsigned char mAnkleContactOffsetCalcModeOverride;
    unsigned char mManualAnkleContactOffsetOverride;
};

}  // namespace phive
