#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SmallFarm {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getLeafOffset();
};

}  // namespace game::object
