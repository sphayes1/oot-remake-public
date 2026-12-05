#pragma once

#include "pp/ppParamVisitor.h"

namespace game::animal {

class Cow_MQ_InsideJabuJabuBelly_Switch {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getMoveCurv();
};

}  // namespace game::animal
