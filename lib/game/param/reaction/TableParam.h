#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class TableParamMatrixTypeValue;
class __attribute__((visibility("hidden"))) TableParamHoldEmitTypeValue;
class __attribute__((visibility("hidden"))) TableParamEmitIntervalTypeValue;
class TableParamDefaultActiveTypeValue;

class TableParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getSystemActorFileNameHash();
    engine::reaction::TableParamMatrixTypeValue& getMatrixType();
    bool& getIsHold();
    unsigned int& getHoldLife();
    engine::reaction::TableParamHoldEmitTypeValue& getHoldEmitType();
    int& getHoldEmitInterval();
    float& getHoldHorizontalSpeedLimitRate();
    float& getHoldHorizontalSpeedLimitRateLog();
    bool& getIsEnabledUnification();
    int& getUnificationEmitterMax();
    float& getUnificationEmitterBaseRadius();
    float& getUnificationEmitterDistanceRate();
    float& getThresholdContactSpeed();
    sead::SafeString& getLimiterSetting();
    sead::SafeString& getEmitGroup();
    int& getRequestInterval();
    engine::reaction::TableParamEmitIntervalTypeValue& getEmitIntervalType();
    int& getEmitInterval();
    bool& getIsHighestPriorityOnly();
    int& getEmitRequestPriority();
    engine::reaction::TableParamDefaultActiveTypeValue& getDefaultActiveType();
    bool& getIsEnabledEmitterMerge();
};

}  // namespace engine::reaction
