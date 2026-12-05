#pragma once

#include "pp/ppParamVisitor.h"

namespace game::reaction {

class HoldSettingParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRayCastLength();
};

}  // namespace game::reaction
