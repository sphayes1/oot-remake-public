#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

enum class __attribute__((visibility("hidden"))) PrioritySettingEventPriorityValue : int;

class PrioritySetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsSubEvent();
    bool& getIsNotRejectByMainEvent();
    engine::event::PrioritySettingEventPriorityValue& getEventPriority();

    unsigned char mReserved00[0x38];
    PrioritySettingEventPriorityValue mEventPriority;
    bool mIsNotRejectByMainEvent;
    bool mIsSubEvent;
    unsigned char mIsSubEventOverride;
    unsigned char mIsNotRejectByMainEventOverride;
    unsigned char mEventPriorityOverride;
};

}  // namespace engine::event
