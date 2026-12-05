#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class LimiterParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsEnabledLimitMaxNum();
    int& getNumMax();
    int& getFadeFrame();
    pp::Curve& getDistancePriorityCurve();
    bool& getIsEnabledDistanceCulling();
    float& getEmitDistanceMax();
    bool& getIsEnabledDirectionalCulling();
    float& getDirectionalCullingFunRadDegrees();
    float& getDirectionalCullingFunRadRadians();
    float& getDirectionalCullingFunDot();
    float& getDirectuinalCullingSphereRadius();
};

}  // namespace engine::reaction
