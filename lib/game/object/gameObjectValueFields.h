#pragma once

#include "game/player/gameParameterVisitors.h"
#include "pp/ppParamVisitor.h"

namespace game::object {

class BombFlowerParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getRespawnTime();
    sead::Vector3f& getOffsetPos();
    int& getSameExplosinExtensionFrame();
    float& getExplodeTimeWhenDamageExplosion();
    float& getDisableAttensionAngle();
};

class FakeEyeSwitch : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getAttackRecastFrame();
    float& getPunishFrame();
    float& getFireSpeed();
};

class FallingRockManager_01 : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getFallIntervalFrame();
    pp::Curve& getFallRangeXZ();
    float& getRareRateDefault();
    pp::Curve& getRareRateAdd();
    float& getFallRangeXZRare();
    float& getRareInvalidFrame();
    pp::Curve& getRockMoveTime();
    int& getAdvAverageFrame();
    float& getLaunchXZRange();
    sead::Vector3f& getFallPosOffset();
};

class FallingRockManager_02 : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getRockNum();
    pp::Curve& getFallIntervalFrame();
    pp::Curve& getRestFrame();
    pp::Curve& getRailPosOffset();
    pp::Curve& getFallRandomForward();
    pp::Curve& getFallRandomCross();
    pp::Curve& getRockMoveTime();
    int& getAdvAverageFrame();
    float& getLaunchXZRange();
    sead::Vector3f& getFallPosOffset();
    bool& getIsDebugMode();
};

class FallingRockManager_05 : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getTargetHeight();
    float& getTargetMinDistance();
    float& getTargetMaxDistance();
    float& getFallRangeXZAngle();
    float& getExclusionXZAngle();
    float& getRockMoveMinTime();
    float& getRockMoveMaxTime();
    float& getFallIntervalFrame();
    float& getLaunchXZRange();
    float& getFallIntervalFrameOther();
    float& getExclusionXZAngleOther();
};

class FireWallTrapParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getBurnSignDistance();
    float& getBurnDistance();
    float& getAddRBPlayerLength();
    float& getRemoveRBAntiChatteringLength();
};

class GoronCityEmissionProp : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBrightAS();
    sead::SafeString& getDarkAS();
    sead::SafeString& getBrihtGameData();
};

class HammerSlipPllar : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getSlideSpeed();
    float& getSideSlideDistanceMax();
    float& getAttackDirectionLeftSlideAngle();
    float& getAttackDirectionRightSlideAngle();
    float& getAttackDirectionDownSlideAngle();
};

class HookShotTargetForDragonStatueParameter : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getTransitionTime();
    float& getDownIntensityRatio();
    float& getDownRadiusRatio();
};

class Obj_ForestTemple_PhantomGanonPaintingParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getRigLightIntesityRate();
    float& getFrame();
    pp::Curve& getSendDirectBusVolume();
    pp::Curve& getSendInGameEffectBusVolume();
};

class RollingRockMountain : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getImpulseBaseFrame();
    float& getImpulseForce();
    float& getImpulseAngle();
    float& getImpulseFowardOffsetRatio();
    bool& getIsDebugDraw();
};

class SkullCandleStickParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getEasingFrame();
    float& getIntensityRatio();
    float& getRadiusRatio();
};

class SkullPotDropControlParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getDropPosOffset();
    float& getShootPower();
    float& getShootElevationAngle();
};

class SpiralStaircaseParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getSlowDownAnimRate();
    float& getSlowDownTimer();
    float& getFastDownAnimRate();
    float& getOnHoldASPlayRate();
    float& getRiseAnimRate();
};

class SpoutLava : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getTopSeTriggerFirePillarLength();
    float& getBottomSeTriggerFirePillarLength();
    float& getShootSpeedBeforeCarryBox();
    bool& getUseShakeCurve();
    pp::Curve& getShakeCurveX();
    pp::Curve& getShakeCurveY();
    pp::Curve& getShakeCurveZ();
    bool& getUseWaitShakeCurve();
    pp::Curve& getWaitShakeCurveX();
    pp::Curve& getWaitShakeCurveY();
    pp::Curve& getWaitShakeCurveZ();
    bool& getIsFloatWhenNotingOn();
    float& getFloatHeight();
    float& getLightingProperyNoChangeFrame();
    float& getAtkEnableDelayTime();
};

class TokenCounter : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getStartOffsetFrame();
    float& getFirstTimeStartOffsetFrame();
    float& getTokenOffsetFrame();
    float& getFirstTimeOffsetFrame();
};

class UpDownLift : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getForwardSpeed();
    float& getBackSpeed();
    float& getLimitMinSpeed();
    float& getDecelDistance();
    float& getMoveForce();
    float& getForwardWaitFrame();
    float& getBackWaitFrame();
    sead::Vector3f& getMoveDirection();
    float& getMoveDistance();
};

class WaterTemple_Fountain : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFountainLengthSpeed();
    float& getFountainMinSpeed();
    pp::Curve& getRiderRotateX();
    pp::Curve& getRiderRotateZ();
    float& getRiderRotateFrame();
    float& getRideOnActorInFrame();
    float& getRideOnActorOutFrame();
    float& getRideOnActorRotAngle();
    float& getRideOnActorRotRatio();
};

}  // namespace game::object
