#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightScenePlacement {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    unsigned int& getHash();
};

}  // namespace game::gfx
