#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class GhostPictureParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRigLightTurnOffTime();
};

}  // namespace game::object
