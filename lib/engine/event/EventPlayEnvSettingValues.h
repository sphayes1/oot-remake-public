#pragma once

#include "engine/event/EventPlayEnvSetting.h"

namespace engine::event {

// Value accessors operate on the same parameter object as registerFields.
class EventPlayEnvSettingValues : public EventPlayEnvSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsAutoFade();
    bool& getIsFadeInWhenFinish();
    bool& getIsDisablePreLoad();
    bool& getIsUseTransAnimation();
    bool& getIsDisableAnmDriven();
    bool& getIsDisableIK();
    bool& getIsHideSameNameAsEventMember();
    bool& getIsEffectEventMode();
    bool& getIsDisableAutoDim();
    bool& getIsWaitStableAroundOnRestore();
    float& getNeedWaitStableTraverseJumpDis();
    bool& getIsFixedTerrainCalcCenter();
    bool& getIsBeforehandLoadTerrain();
    bool& getIsUseTerrainCalcCenterInForest();
    bool& getIsResidentToDynamicCreatActor();
    bool& getIsUseDebugHeap();
};

static_assert(sizeof(EventPlayEnvSettingValues) == sizeof(EventPlayEnvSetting));

}  // namespace engine::event
