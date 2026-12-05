#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class AmiiboSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActionGuide();
};

}  // namespace game::ui
