#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class DoorFrontActor {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsAdjustPos();
    sead::Vector3f& getOffset();
};

}  // namespace game::object
