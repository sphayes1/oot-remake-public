#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) CharacterMoveStateOnGroundParamSlopeLimitTypeValue : int;

class CharacterMoveStateOnGroundParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    CharacterMoveStateOnGroundParamSlopeLimitTypeValue& getSlopeLimitType();
    bool& getIsEnable();
    bool& getIsIgnoreGravityPushForce();
    bool& getIsEnableAccurateGapSolve();

    unsigned char mReserved00[0x48];
    CharacterMoveStateOnGroundParamSlopeLimitTypeValue mSlopeLimitType;
    bool mIsEnable;
    bool mIsEnableAccurateGapSolve;
    bool mIsIgnoreGravityPushForce;
    unsigned char mSlopeLimitTypeOverride;
    unsigned char mIsEnableOverride;
    unsigned char mReserved51[0x2];
    unsigned char mIsIgnoreGravityPushForceOverride;
    unsigned char mIsEnableAccurateGapSolveOverride;
};

}  // namespace phive
