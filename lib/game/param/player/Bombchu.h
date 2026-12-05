#pragma once

#include "pp/ppParamVisitor.h"

namespace game::player {

class Bombchu {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getCctHeightStep();
};

}  // namespace game::player
