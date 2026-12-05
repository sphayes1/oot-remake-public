#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

class PaddleShipParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getSpeedRate();
};

}  // namespace game::actor
