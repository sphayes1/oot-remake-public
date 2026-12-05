#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class __attribute__((visibility("hidden"))) TimerScreenEventParamTimerEventTypeValue;

class TimerScreenEventParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::ui::TimerScreenEventParamTimerEventTypeValue& getTimerEventType();
};

}  // namespace game::ui
