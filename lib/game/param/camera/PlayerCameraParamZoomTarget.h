#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

class PlayerCameraParamZoomTarget {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x3c];
    float mAtDistFromPlayerZoomOut;
    float mAtForwardOfsZoomIn;
    float mFovyApproachRatio;
    float mFovyApproachRatioLureBackCast;
    float mFovyApproachRatioLureShoot;
    float mFovyZoomIn;
    float mFovyZoomOut;
    float mFovyZoomOutLureBackCast;
    float mLureShootAtVerticalOfsMax;
    float mPosHOfsZoomIn;
    float mPosHOfsZoomOut;
    float mPosHOfsZoomOutLureBackCast;
    float mPosHOfsZoomOutLureRet;
    float mPosSideOfsZoomOut;
    float mPosVOfsFromAtInWaterDeep;
    float mPosVOfsZoomIn;
    float mPosVOfsZoomOut;
    float mPosVOfsZoomOutLureBackCast;
    float mPosVOfsZoomOutLureRet;
    float mStartZoomOutAtDist;
    float mSwitchingCushionTime;
    float mTargetPosApproachRateH;
    float mTargetPosApproachRateHBattle;
    float mTargetPosApproachRateHLureRet;
    float mTargetPosApproachRateHLureShoot;
    float mTargetPosApproachRateV;
    float mTargetPosApproachRateVBattle;
    float mTargetPosApproachRateVLureRet;
    float mTargetPosApproachRateVLureShoot;
    bool mInvalidManualMode;
    unsigned char mInvalidManualModeOverride;
    unsigned char mSwitchingCushionTimeOverride;
    unsigned char mTargetPosApproachRateHOverride;
    unsigned char mTargetPosApproachRateVOverride;
    unsigned char mTargetPosApproachRateHLureShootOverride;
    unsigned char mTargetPosApproachRateVLureShootOverride;
    unsigned char mTargetPosApproachRateHLureRetOverride;
    unsigned char mTargetPosApproachRateVLureRetOverride;
    unsigned char mTargetPosApproachRateHBattleOverride;
    unsigned char mTargetPosApproachRateVBattleOverride;
    unsigned char mAtDistFromPlayerZoomOutOverride;
    unsigned char mStartZoomOutAtDistOverride;
    unsigned char mLureShootAtVerticalOfsMaxOverride;
    unsigned char mAtForwardOfsZoomInOverride;
    unsigned char mPosHOfsZoomInOverride;
    unsigned char mPosVOfsZoomInOverride;
    unsigned char mPosHOfsZoomOutOverride;
    unsigned char mPosVOfsZoomOutOverride;
    unsigned char mPosSideOfsZoomOutOverride;
    unsigned char mPosHOfsZoomOutLureBackCastOverride;
    unsigned char mPosVOfsZoomOutLureBackCastOverride;
    unsigned char mPosHOfsZoomOutLureRetOverride;
    unsigned char mPosVOfsZoomOutLureRetOverride;
    unsigned char mPosVOfsFromAtInWaterDeepOverride;
    unsigned char mFovyZoomInOverride;
    unsigned char mFovyZoomOutOverride;
    unsigned char mFovyZoomOutLureBackCastOverride;
    unsigned char mFovyApproachRatioOverride;
    unsigned char mFovyApproachRatioLureBackCastOverride;
    unsigned char mFovyApproachRatioLureShootOverride;
};

}  // namespace game::camera
