#pragma once

#include "pp/ppParamVisitor.h"

namespace game::Object {

class BarrelBomb {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getPower();
    float& getSizeUpFrame();
};

}  // namespace game::Object
