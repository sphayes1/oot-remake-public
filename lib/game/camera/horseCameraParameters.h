#pragma once

#include "game/camera/playerCameraParameterBase.h"

namespace game::camera {

class PlayerCameraParamHorse : public PlayerCameraParamCommon {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getLatSlow();
    float& getLatFast();
    float& getLatApproachRatio();
    float& getLatMin();
    float& getLatMax();
    float& getLngCusSlow();
    float& getLngCusFast();
    float& getLngCusParallel();
    float& getLngCusVertical();
    float& getRadiusSlow();
    float& getRadiusFast();
    float& getRadiusCus();
    float& getSideOffsetSlow();
    float& getSideOffsetFast();
    float& getSideOffsetCus();
    float& getOffsetYMin();
    float& getOffsetYMax();
    float& getAtHCus();
    float& getAtVCus();
    float& getAtHCusSlow();
    float& getAtHCusFast();
    float& getAtVCusSlow();
    float& getAtVCusFast();
    float& getAtForwardOfsStop();
    float& getAtForwardOfsFast();
    float& getAtForwardApproachRatio();
    float& getFovySlow();
    float& getFovyFast();
    float& getFovyCus();
    float& getStartCusFrame();
    float& getStartCus();
    float& getSpeedMinMps();
    float& getSpeedMaxMps();
    float& getHandlingRateCoefficient();
    float& getHandlingRateReturnSpeed();
    float& getSideOffsetCusNoInput();
};

class PlayerCameraParamHorseLockOnEmpty : public PlayerCameraParamCommon {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getLatSlow();
    float& getLatFast();
    float& getLatControlRangeUp();
    float& getLatControlRangeDown();
    float& getLatCus();
    float& getLngControlRange();
    float& getLngCus();
    float& getRadiusSlow();
    float& getRadiusFast();
    float& getRadiusCus();
    sead::Vector3f& getWorldBaseOffset();
    sead::Vector3f& getPlayerBaseOffset();
    float& getAtHCus();
    float& getAtVCus();
    float& getFovySlow();
    float& getFovyFast();
    float& getFovyCus();
    float& getStartCus();
    float& getSpeedMin();
    float& getSpeedMax();
};

}  // namespace game::camera
