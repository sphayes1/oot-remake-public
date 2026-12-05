#pragma once

#include "pp/ppParamVisitor.h"

namespace game::collision {

class ImpulseParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsReceiveTgHitImpulse();
    float& getTgImpulseExtraRate();
};

}  // namespace game::collision
