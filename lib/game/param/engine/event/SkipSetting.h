#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class SkipSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsDisableSkip();
};

}  // namespace engine::event
