#pragma once

#include "game/camera/playerCameraParameterBase.h"

namespace game::camera {

class PlayerCameraParamCameraFinder : public PlayerCameraParamCommon {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getLatMin();
    float& getLatMax();
    float& getLatOffset();
    float& getRadius();
    float& getOffsetY();
    float& getOffsetZ();
    float& getAtCus();
    float& getFovyMin();
    float& getFovyMax();
    float& getFovyCus();
    float& getGyroScaleWithFovyMin();
    float& getGyroScaleWithFovyMax();
};

class PlayerCameraParamKeep : public PlayerCameraParamCommon {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getLatMin();
    float& getLatMax();
    float& getRadius();
    float& getRadiusDolly();
    float& getOffsetYMin();
    float& getOffsetYMax();
    float& getFovy();
    float& getDstAngle();
    float& getPanSpeedParam();
    float& getStartInterpolateParam();
    float& getResetInterpolateParam();
    float& getTargetSpeedMax();
};

class PlayerCameraParamLockOnAimingAt : public PlayerCameraParamCommon {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFirstInterpolateFrame();
    float& getInputRangeNearDist();
    float& getLatInputRange();
    float& getLngInputRange();
    float& getInputRangeFarDist();
    float& getLatInputRangeFar();
    float& getLngInputRangeFar();
    float& getLatMin();
    float& getLatMax();
    float& getRadiusMinLat();
    float& getRadiusMaxLat();
    float& getRadiusMin();
    float& getRadiusMax();
    float& getLatRatioPowExponent();
    float& getRadiusBaseApproachRatio();
    float& getOffsetX();
    float& getOffsetXExMinLat();
    float& getOffsetY();
    float& getOffsetZ();
    float& getOffsetZMin();
    float& getOffsetZMax();
    float& getFovy();
    float& getFovyOffsetExMinLat();
    int& getGyro();
};

class PlayerCameraParamZoomTarget : public PlayerCameraParamCommon {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getInvalidManualMode();
    float& getSwitchingCushionTime();
    float& getTargetPosApproachRateH();
    float& getTargetPosApproachRateV();
    float& getTargetPosApproachRateHLureShoot();
    float& getTargetPosApproachRateVLureShoot();
    float& getTargetPosApproachRateHLureRet();
    float& getTargetPosApproachRateVLureRet();
    float& getTargetPosApproachRateHBattle();
    float& getTargetPosApproachRateVBattle();
    float& getAtDistFromPlayerZoomOut();
    float& getStartZoomOutAtDist();
    float& getLureShootAtVerticalOfsMax();
    float& getAtForwardOfsZoomIn();
    float& getPosHOfsZoomIn();
    float& getPosVOfsZoomIn();
    float& getPosHOfsZoomOut();
    float& getPosVOfsZoomOut();
    float& getPosSideOfsZoomOut();
    float& getPosHOfsZoomOutLureBackCast();
    float& getPosVOfsZoomOutLureBackCast();
    float& getPosHOfsZoomOutLureRet();
    float& getPosVOfsZoomOutLureRet();
    float& getPosVOfsFromAtInWaterDeep();
    float& getFovyZoomIn();
    float& getFovyZoomOut();
    float& getFovyZoomOutLureBackCast();
    float& getFovyApproachRatio();
    float& getFovyApproachRatioLureBackCast();
    float& getFovyApproachRatioLureShoot();
};

}  // namespace game::camera
