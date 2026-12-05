#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class OctarockParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getShootInitialSpeed();
    float& getWaterSurfaceOffset();
    float& getNearLength();
    float& getDekuShockTime();
    float& getUpGravityScale();
    float& getFallGravityScale();
    float& getWaterSightOffset();
    float& getReflectWaitTime();
    float& getStruggleLength();
    float& getStruggleLengthHight();
    float& getHitGruondCheckOffset();
    float& getAttackIntervalRandom();
    float& getInterruptDekuFallSpeed();
    float& getLeadingShotMaxAng();
    float& getWaterDepthCheckHight();
    float& getModelAlphaTime();
    pp::Curve& getModelAlphaCurve();
};

}  // namespace game::enemy
