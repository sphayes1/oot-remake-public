#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::actor { class GameParameterBase; }

namespace game::enemy {

class HoverEnemyParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getVerticalShake();
    float& getHomeRange();
    float& getNormalRange();
    float& getNormalVelAproachRate();
    float& getAttackVelAproachRate();
    float& getFloatHeight();
    float& getFloatWaterHeight();
    float& getKnockBackSpeed();
    float& getKnockBackVelRate();
    float& getKnockBackTime();
    float& getRepelledFirstSpeed();
    float& getRepelledBrakeRate();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    pp::Curve mVerticalShake;
    float mAttackVelAproachRate;
    float mFloatHeight;
    float mFloatWaterHeight;
    float mHomeRange;
    float mKnockBackSpeed;
    float mKnockBackTime;
    float mKnockBackVelRate;
    float mNormalRange;
    float mNormalVelAproachRate;
    float mRepelledBrakeRate;
    float mRepelledFirstSpeed;
    unsigned char mVerticalShakeOverride;
    unsigned char mHomeRangeOverride;
    unsigned char mNormalRangeOverride;
    unsigned char mNormalVelAproachRateOverride;
    unsigned char mAttackVelAproachRateOverride;
    unsigned char mFloatHeightOverride;
    unsigned char mFloatWaterHeightOverride;
    unsigned char mKnockBackSpeedOverride;
    unsigned char mKnockBackVelRateOverride;
    unsigned char mKnockBackTimeOverride;
    unsigned char mRepelledFirstSpeedOverride;
    unsigned char mRepelledBrakeRateOverride;
};

}  // namespace game::enemy
