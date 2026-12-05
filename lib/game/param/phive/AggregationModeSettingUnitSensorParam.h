#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class AggregationModeSettingUnitSensorParamAggregationModeValue : int;

class AggregationModeSettingUnitSensorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsAllLayer();
    sead::SafeString& getTargetLayer();
    phive::AggregationModeSettingUnitSensorParamAggregationModeValue& getAggregationMode();

    unsigned char mReserved00[0x38];
    sead::SafeString mTargetLayer;
    AggregationModeSettingUnitSensorParamAggregationModeValue mAggregationMode;
    bool mIsAllLayer;
    unsigned char mIsAllLayerOverride;
    unsigned char mTargetLayerOverride;
    unsigned char mAggregationModeOverride;
};

}  // namespace phive
