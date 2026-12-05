#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class SilverRupeeParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getGetSEMoveSpeed();
    bool& getModeWhenClosingDoor();
};

}  // namespace game::object
