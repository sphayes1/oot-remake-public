#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class ComponentParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace engine::component

namespace game::component {

enum class __attribute__((visibility("hidden"))) BSAParamModelOnlyLODModeValue : int;

class BSAParam : public engine::component::ComponentParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBrainAinPath();
    sead::SafeString& getBrainVerbAttributesSettingPath();
    sead::SafeString& getBrainCalcOptions();
    sead::SafeString& getSchedulerParamPath();
    sead::SafeString& getActionSlotMainAin();
    sead::SafeString& getActionSlotSubAin();
    sead::SafeString& getActionSlotSPAin();
    sead::SafeString& getActionSlotSP2Ain();
    sead::SafeString& getActionSlotSP3Ain();
    sead::SafeString& getActionVerbAttributesSettingPath();
    sead::SafeString& getUtilityAinPath();
    sead::SafeString& getNoCalcSkipUtilityAin();
    sead::SafeString& getPostSensorUtilityAinPath();
    BSAParamModelOnlyLODModeValue& getModelOnlyLODMode();
    sead::SafeString& getEyeLidControllerParam();
    bool& getIsMOLDisableDungeonRoomID();
};

}  // namespace game::component
