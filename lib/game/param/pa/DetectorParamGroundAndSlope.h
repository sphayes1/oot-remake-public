#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class __attribute__((visibility("hidden"))) DetectorParamGroundAndSlopeSlopeNormalDetectTypeValue;

class DetectorParamGroundAndSlope {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::pa::DetectorParamGroundAndSlopeSlopeNormalDetectTypeValue& getSlopeNormalDetectType();
    float& getSlopeUpUnderFootCastStartOfs();
};

}  // namespace game::pa
