#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class WaterSurfaceSimulationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mHeightDamping;
    float mHeightDiff;
    float mNormalHeight;
    int mNormalOffset;
    float mSimulationSpeed;
    int mSubStep;
    float mVelocityDamping;
    float mVelocityDiff;
    float mWaterDepth;
    int mWeaponFrame;
    float mWeaponIntensity;
    float mWeaponRadius;
    float mWeaponRadiusMin;
    unsigned char mVelocityDampingOverride;
    unsigned char mHeightDampingOverride;
    unsigned char mSubStepOverride;
    unsigned char mSimulationSpeedOverride;
    unsigned char mVelocityDiffOverride;
    unsigned char mHeightDiffOverride;
    unsigned char mWaterDepthOverride;
    unsigned char mNormalHeightOverride;
    unsigned char mNormalOffsetOverride;
    unsigned char mWeaponIntensityOverride;
    unsigned char mWeaponRadiusOverride;
    unsigned char mWeaponRadiusMinOverride;
    unsigned char mWeaponFrameOverride;
};

}  // namespace game::gfx
