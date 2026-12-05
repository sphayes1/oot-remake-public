#pragma once

#include "pp/ppParamVisitor.h"

namespace game::weapon {

class FishingRodSwingParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getSwingWidth();
    float& getSwingSpeed();

    unsigned char mReserved00[0x38];
    float mSwingSpeed;
    float mSwingWidth;
    unsigned char mSwingWidthOverride;
    unsigned char mSwingSpeedOverride;
};

}  // namespace game::weapon
