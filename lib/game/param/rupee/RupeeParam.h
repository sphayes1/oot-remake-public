#pragma once

#include "pp/ppParamVisitor.h"

namespace game::rupee {

class RupeeParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getRupee();
};

}  // namespace game::rupee
