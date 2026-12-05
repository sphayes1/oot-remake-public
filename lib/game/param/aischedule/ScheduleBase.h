#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class ScheduleBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsResetRecentTalkFlagOnChange();
};

}  // namespace game::aischedule
