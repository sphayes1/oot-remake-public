#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class __attribute__((visibility("hidden"))) WaterSettingParamShapeTypeValue;

class WaterSettingParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsEnabledWaterIn();
    bool& getIsEnabledWaterEnter();
    bool& getIsEnabledWaterOut();
    bool& getIsEnabledWaterExit();
    bool& getIsEnabledFloatUp();
    bool& getIsEnabledFloatDown();
    bool& getIsEnabledFloatMove();
    bool& getIsEnabledFloatRotateIn();
    bool& getIsEnabledFloatRotateOut();
    engine::reaction::WaterSettingParamShapeTypeValue& getShapeType();
    float& getShapeVertexThickness();
    bool& getIsUseExternalWaterInfo();
    bool& getIsUsePriorityExternalInfo();
    bool& getIsOverwiteThresholdInWaterRate();
    float& getOverwiteThresholdInWaterRate();
    bool& getIsEnabledQueryAtContactDist();
};

}  // namespace engine::reaction
