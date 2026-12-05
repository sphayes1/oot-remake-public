#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class TailBoneResourceHeaderParamSimulationBaseForwardAxisValue;

class TailBoneResourceHeaderParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getDefaultOn();
    float& getActivateTime();
    float& getDeactivateTime();
    sead::SafeString& getSimulationBaseBoneName();
    phive::TailBoneResourceHeaderParamSimulationBaseForwardAxisValue& getSimulationBaseForwardAxis();
    phive::TailBoneResourceHeaderParamSimulationBaseForwardAxisValue& getSimulationBaseUpAxis();
    sead::Vector3f& getSimulationBasePosOffset();
    bool& getEnableTracingPoint();
    int& getTracingPointNum();
    float& getTracingPointWarningThreshold();
};

}  // namespace phive
