#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorWallCheckParamCctContactResult {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsIncludeSupportHit();
};

}  // namespace game::pa
