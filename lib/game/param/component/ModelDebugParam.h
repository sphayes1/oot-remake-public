#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class ModelDebugParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::Color4f& getDebugMulColor();
    pp::Color4f& getDebugAddColor();

    unsigned char mReserved00[0x38];
    pp::Color4f mDebugAddColor;
    pp::Color4f mDebugMulColor;
    unsigned char mDebugMulColorOverride;
    unsigned char mDebugAddColorOverride;
};

}  // namespace game::component
