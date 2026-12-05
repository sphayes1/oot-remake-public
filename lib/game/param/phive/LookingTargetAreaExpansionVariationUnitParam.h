#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LookingTargetAreaExpansionVariationUnitParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mAreaOffset;
    float mAreaRadius;
    float mEyeExpandedTargetRatio;
    float mLookIKExpandedTargetRatio;
    int mMaxWarpIndexDiff;
    int mPolygonalSides;
    float mPosDistributeOffsetAngle;
    float mPosMoveSpeed;
    float mPosMoveSpeedRandomOffset;
    float mPosWarpTime;
    float mPosWarpTimeRandomOffset;
    float mRadiusOffsetHori;
    float mRadiusOffsetVert;
    int mWarpToCenterCount;
    int mWarpToCenterCountRandomOffset;
    bool mAllowRandomToSamePos;
    bool mUseAsEyeControllerTarget;
    bool mUseAsLookIKTarget;
    unsigned char mUseAsLookIKTargetOverride;
    unsigned char mLookIKExpandedTargetRatioOverride;
    unsigned char mUseAsEyeControllerTargetOverride;
    unsigned char mEyeExpandedTargetRatioOverride;
    unsigned char mAreaRadiusOverride;
    unsigned char mRadiusOffsetVertOverride;
    unsigned char mRadiusOffsetHoriOverride;
    unsigned char mAreaOffsetOverride;
    unsigned char mPolygonalSidesOverride;
    unsigned char mPosDistributeOffsetAngleOverride;
    unsigned char mPosWarpTimeOverride;
    unsigned char mPosWarpTimeRandomOffsetOverride;
    unsigned char mPosMoveSpeedOverride;
    unsigned char mPosMoveSpeedRandomOffsetOverride;
    unsigned char mWarpToCenterCountOverride;
    unsigned char mWarpToCenterCountRandomOffsetOverride;
    unsigned char mAllowRandomToSamePosOverride;
    unsigned char mMaxWarpIndexDiffOverride;
};

}  // namespace phive
