#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class PerimeterAnalyserParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0xa8];
    float mCharacterHeight;
    float mCharacterHeightShoulder;
    float mCharacterHeightStep;
    float mCharacterRadius;
    unsigned char mCharacterHeightOverride;
    unsigned char mCharacterRadiusOverride;
    unsigned char mCharacterHeightStepOverride;
    unsigned char mCharacterHeightShoulderOverride;
};

}  // namespace game::component
