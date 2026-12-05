#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class __attribute__((visibility("hidden"))) DetectorWallCheckParamLiftableWallCheckTypeValue;

class DetectorWallCheckParamLiftable {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::pa::DetectorWallCheckParamLiftableWallCheckTypeValue& getWallCheckType();
    float& getExtraRadius();
};

}  // namespace game::pa
