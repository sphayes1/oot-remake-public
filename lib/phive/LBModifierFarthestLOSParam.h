#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) LBModifierFarthestLOSParamLOSCenterDirValue : int;
class __attribute__((visibility("hidden"))) LBModifierFarthestLOSParam;

class LBModifierFarthestLOSParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDirectionApproachRate;
    float mLinVelResetModifyAngleDeg;
    LBModifierFarthestLOSParamLOSCenterDirValue mLOSCenterDir;
    float mLOSDistance;
    float mNoModifyRangeDeg;
    int mNumSideLOS;
    float mRangeDeg;
    bool mIsModifyForwardDir;
    bool mIsModifyLinearVelocity;
    bool mIsResetModifyAngleZero;
    unsigned char mLOSCenterDirOverride;
    unsigned char mLOSDistanceOverride;
    unsigned char mRangeDegOverride;
    unsigned char mNumSideLOSOverride;
    unsigned char mDirectionApproachRateOverride;
    unsigned char mNoModifyRangeDegOverride;
    unsigned char mLinVelResetModifyAngleDegOverride;
    unsigned char mIsResetModifyAngleZeroOverride;
    unsigned char mIsModifyForwardDirOverride;
    unsigned char mIsModifyLinearVelocityOverride;
};

}  // namespace phive
