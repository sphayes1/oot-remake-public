#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class SecurityGuardCloseToPlayerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getThresholdInLightArea();
    float& getThresholdInDarkArea();
    float& getThresholdWhenPlayerRidingHorse();

    unsigned char mReserved00[0x38];
    float mThresholdInDarkArea;
    float mThresholdInLightArea;
    float mThresholdWhenPlayerRidingHorse;
    unsigned char mThresholdInLightAreaOverride;
    unsigned char mThresholdInDarkAreaOverride;
    unsigned char mThresholdWhenPlayerRidingHorseOverride;
};

}  // namespace game::npc
