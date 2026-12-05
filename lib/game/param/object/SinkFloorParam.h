#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SinkFloorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getMoveSpeed();
};

}  // namespace game::object
