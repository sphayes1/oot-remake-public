#pragma once

#include "pp/ppParamVisitor.h"

namespace game::area {

class AreaParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsSetLayerAuto();
};

}  // namespace game::area
