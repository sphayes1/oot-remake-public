#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::event {

class ActorPosSetting {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIsReturnStartPosWhenEventEnd();
};

}  // namespace engine::event
