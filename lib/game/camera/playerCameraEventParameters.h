#pragma once

#include "game/camera/playerCameraParameterBase.h"

namespace game::camera {

class __attribute__((visibility("hidden"))) PlayerCameraParamEventSingleRotCenterOfsRelateRadiusValue;

class PlayerCameraParamEventSingle : public PlayerCameraParamEventBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getConnect();
    bool& getIsEnableLngResetToActorFront();
    PlayerCameraParamEventSingleRotCenterOfsRelateRadiusValue& getRotCenterOfsRelateRadius();
    float& getAtOfsY();
    float& getLatMin();
    float& getLatMax();
    float& getRadius();
    float& getFovy();
    bool& getIsEnableNoCtrlWraparound();
    float& getStartWraparoundNoCtrlFrame();
    float& getWraparoundTargetLat();
    float& getWraparoundTargetLngOfs();
    float& getWraparoundApproachRatio();
    float& getWraparoundAngleStepMaxDpf();
};

class PlayerCameraParamEventTalkManual : public PlayerCameraParamEventTalkManualBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getLatMin();
    float& getLatMax();
    float& getLatStickScale();
    float& getLngStickScale();
    float& getDistanceMin();
    float& getDistanceMax();
    float& getRadiusNear();
    float& getRadiusFar();
    float& getFovyNear();
    float& getFovyFar();
    float& getConnect();
    bool& getNoConnect();
};

class PlayerCameraParamEventTalkManualRet : public PlayerCameraParamEventTalkManualBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getLatMin();
    float& getLatMax();
    float& getLatStickScale();
    float& getLngStickScale();
    float& getDistanceMin();
    float& getDistanceMax();
    float& getRadiusNear();
    float& getRadiusFar();
    float& getFovyNear();
    float& getFovyFar();
    float& getConnect();
    bool& getNoConnect();
    int& getSavePoint();
    float& getCount();
    bool& getReturn();
};

class PlayerCameraParamEventTalkOverShoulder : public PlayerCameraParamEventBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getInScreenThresholdRatioYMax();
    float& getInScreenThresholdRatioYMin();
    bool& getNoConnect();
    float& getConnectFrameRate();
    float& getFirstPlayerPosInterpolateTime();
    float& getTargetPosInterpolateTime();
    float& getIdealPlyPosApproachRatio();
    float& getIdealPlyPosApproachDeltaMinMps();
    float& getIdealPlyPosApproachDeltaMaxMps();
    float& getIdealTgtPosApproachRatio();
    float& getIdealTgtPosApproachDeltaMinMps();
    float& getIdealTgtPosApproachDeltaMaxMps();
    float& getTargetPosApproachRate();
    float& getLatApproachRatio();
    float& getLatApproachDeltaMinDps();
    float& getLatApproachDeltaMaxDps();
    float& getLngApproachRatio();
    float& getLngApproachDeltaMinDps();
    float& getLngApproachDeltaMaxDps();
    float& getRadiusApproachRatio();
    float& getRadiusApproachDeltaMinMps();
    float& getRadiusApproachDeltaMaxMps();
    float& getChangeLngOfsWhenOccluded();
    float& getRatioMinDistance();
    float& getRatioMaxDistance();
    float& getRatioMinCharacterHeight();
    float& getRatioMaxCharacterHeight();
    float& getPosOfsForward();
    float& getPosOfsForwardFar();
    float& getPosOfsSideLengthMin();
    float& getPosOfsSideLengthMax();
    float& getRatioMinImaginaryLineLat();
    float& getRatioCenterImaginaryLineLat();
    float& getRatioMaxImaginaryLineLat();
    float& getPosOfsYOnRatioMin();
    float& getPosOfsYOnRatioCenter();
    float& getPosOfsYOnRatioMax();
    float& getRatioMinImaginaryLineLatFar();
    float& getRatioCenterImaginaryLineLatFar();
    float& getRatioMaxImaginaryLineLatFar();
    float& getPosOfsYOnRatioMinFar();
    float& getPosOfsYOnRatioCenterFar();
    float& getPosOfsYOnRatioMaxFar();
    float& getSwimPosOfsY();
    float& getFovy();
    float& getTgtCapturePosHorizontalRatio();
    float& getTgtCapturePosHorizontalRatioFar();
    float& getLatMin();
    float& getLatMax();
    float& getAutoOtherSideLatMin();
    float& getAutoOtherSideLatMax();
    float& getTargetCapturePosVerticalRatioHS();
    float& getTargetCapturePosVerticalRatioHL();
    float& getRadiusMultRateOnLatMax();
};

}  // namespace game::camera
