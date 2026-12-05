#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class __attribute__((visibility("hidden"))) TraverseSettingTraversePosSetTypeValue;

class TraverseSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsSetTraversePosOnEventStart();
    engine::event::TraverseSettingTraversePosSetTypeValue& getTraversePosSetType();
    sead::Vector3f& getManualTraversePos();
    bool& getIsLockTraversePos();
    bool& getIsNotSetTraversePosOnReturned();
    float& getTraverseLimitDispDis();
    bool& getIsEnableAdditionalTraverse();
    float& getAdditionalTraverseIntervalFrame();
    float& getAdditionalTraverseIntervalDis();
    float& getAdditionalTraverseLoadFrame();
    float& getDisableAdditionalTraverseFrame();
    bool& getIsSetTraverseOutCut();
    bool& getIsSetTraverseInnerCut();
};

}  // namespace engine::event
