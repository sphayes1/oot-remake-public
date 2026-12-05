#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class __attribute__((visibility("hidden"))) CtrlGuideSetGuideTypeValue;

class CtrlGuideSet {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::ui::CtrlGuideSetGuideTypeValue& getGuideType();
};

}  // namespace game::ui
