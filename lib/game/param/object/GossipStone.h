#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

enum class GossipStoneLaunchCrushTerrorEmitTypeValue : int;
enum class __attribute__((visibility("hidden"))) GossipStoneBalloonMessageWhenCrushValue : int;

class GossipStone {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    GossipStoneBalloonMessageWhenCrushValue mBalloonMessageWhenCrush;
    GossipStoneBalloonMessageWhenCrushValue mBalloonMessageWhenLaunch;
    GossipStoneBalloonMessageWhenCrushValue mBalloonMessageWhenLaunchCount;
    GossipStoneBalloonMessageWhenCrushValue mBalloonMessageWhenSpin;
    GossipStoneLaunchCrushTerrorEmitTypeValue mLaunchCrushTerrorEmitType;
    float mLaunchCrushTerrorLevel;
    float mLaunchCrushTerrorRadius;
    float mRequestWaitTimeWhenCrush;
    float mRequestWaitTimeWhenLaunch;
    float mRequestWaitTimeWhenLaunchCount;
    float mRequestWaitTimeWhenSpin;
    bool mIsEnableLaunchCrushTerror;
    unsigned char mReserved6d[0x1];
    unsigned char mBalloonMessageWhenCrushOverride;
    unsigned char mRequestWaitTimeWhenCrushOverride;
    unsigned char mBalloonMessageWhenLaunchCountOverride;
    unsigned char mRequestWaitTimeWhenLaunchCountOverride;
    unsigned char mBalloonMessageWhenLaunchOverride;
    unsigned char mRequestWaitTimeWhenLaunchOverride;
    unsigned char mBalloonMessageWhenSpinOverride;
    unsigned char mRequestWaitTimeWhenSpinOverride;
    unsigned char mIsEnableLaunchCrushTerrorOverride;
    unsigned char mLaunchCrushTerrorEmitTypeOverride;
    unsigned char mLaunchCrushTerrorLevelOverride;
    unsigned char mLaunchCrushTerrorRadiusOverride;
};

}  // namespace game::object
