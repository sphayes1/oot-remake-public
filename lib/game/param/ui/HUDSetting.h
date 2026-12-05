#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class HUDSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getNaviDungeonHintHoldFrame();
    unsigned int& getLineFeedWaitFrame();
};

}  // namespace game::ui
