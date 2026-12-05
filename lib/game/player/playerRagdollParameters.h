#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class __attribute__((visibility("hidden"))) PlayerRagdollParamElementChangeInterpolateTypeValue;
class __attribute__((visibility("hidden"))) PlayerRagdollParamElementStableCheckTypeForAnimValue;

class PlayerRagdollParamElement {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getUpperVelocityMps();
    PlayerRagdollParamElementChangeInterpolateTypeValue& getChangeInterpolateType();
    float& getStartLerpFrame();
    float& getCurveRatioMinSpeedMps();
    float& getCurveRatioMaxSpeedMps();
    pp::Curve& getBodyReactionFactorCurve();
    PlayerRagdollParamElementStableCheckTypeForAnimValue& getStableCheckTypeForAnim();
    float& getStartedStableSpeedMpsForAnim();
    sead::Vector3f& getStartedStableAngleSpDpsForAnim();
    float& getStableTimeForAnim();
};

}  // namespace game::physics
