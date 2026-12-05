#pragma once

#include "pp/ppParamVisitor.h"

namespace game::navi {

class NaviHomePositionInfoPlayer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x248];
    sead::Vector3f mCrawlOffset;
    float mDemoDecSpeedDistance;
    float mDemoIncSpeedDistance;
    float mDemoMinimumSpeed;
    float mDemoMoveSpeed;
    float mDistPlayerFollowChangeMatter;
    sead::Vector3f mDownOffset;
    sead::Vector3f mDrawnOffset;
    sead::Vector3f mFishingOffset;
    float mOcarinaPlayCheckRadius;
    sead::Vector3f mOcarinaPlayLeftOffset;
    sead::Vector3f mOcarinaPlayRightOffset;
    sead::Vector3f mPlayerBackOffset;
    sead::Vector3f mPlayerFrontOffset;
    sead::Vector3f mPlayerLeftOffset;
    sead::Vector3f mPlayerRightOffset;
    sead::Vector3f mPlayerTopOffset;
    sead::Vector3f mRideDrawnOffset;
    sead::Vector3f mRidingPlayerBackOffset;
    sead::Vector3f mRidingPlayerFrontOffset;
    sead::Vector3f mRidingPlayerLeftOffset;
    sead::Vector3f mRidingPlayerRightOffset;
    sead::Vector3f mRidingPlayerTopOffset;
    sead::Vector3f mSmallGetDemoBackOffset;
    float mSmallGetDemoDistWaterSurfaceY;
    sead::Vector3f mSmallGetDemoFrontOffset;
    sead::Vector3f mSmallGetDemoLeftOffset;
    sead::Vector3f mSmallGetDemoRightOffset;
    unsigned char mReserved360[0x2];
    unsigned char mDistPlayerFollowChangeMatterOverride;
    unsigned char mReserved363[0x3];
    unsigned char mDrawnOffsetOverride;
    unsigned char mRideDrawnOffsetOverride;
    unsigned char mDownOffsetOverride;
    unsigned char mReserved369[0x2];
    unsigned char mFishingOffsetOverride;
    unsigned char mReserved36c[0x2];
    unsigned char mCrawlOffsetOverride;
    unsigned char mReserved36f[0x3];
    unsigned char mPlayerFrontOffsetOverride;
    unsigned char mPlayerLeftOffsetOverride;
    unsigned char mPlayerRightOffsetOverride;
    unsigned char mPlayerBackOffsetOverride;
    unsigned char mPlayerTopOffsetOverride;
    unsigned char mRidingPlayerFrontOffsetOverride;
    unsigned char mRidingPlayerLeftOffsetOverride;
    unsigned char mRidingPlayerRightOffsetOverride;
    unsigned char mRidingPlayerBackOffsetOverride;
    unsigned char mRidingPlayerTopOffsetOverride;
    unsigned char mSmallGetDemoLeftOffsetOverride;
    unsigned char mSmallGetDemoRightOffsetOverride;
    unsigned char mSmallGetDemoBackOffsetOverride;
    unsigned char mSmallGetDemoFrontOffsetOverride;
    unsigned char mSmallGetDemoDistWaterSurfaceYOverride;
    unsigned char mOcarinaPlayCheckRadiusOverride;
    unsigned char mOcarinaPlayLeftOffsetOverride;
    unsigned char mOcarinaPlayRightOffsetOverride;
    unsigned char mReserved384[0x2];
    unsigned char mDemoMoveSpeedOverride;
    unsigned char mDemoMinimumSpeedOverride;
    unsigned char mDemoIncSpeedDistanceOverride;
    unsigned char mDemoDecSpeedDistanceOverride;
};

}  // namespace game::navi
