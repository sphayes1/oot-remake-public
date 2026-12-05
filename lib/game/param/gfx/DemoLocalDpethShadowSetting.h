#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class DemoLocalDpethShadowSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getResolusionScale();

    unsigned char mReserved00[0x38];
    int mResolusionScale;
    unsigned char mResolusionScaleOverride;
};

}  // namespace game::gfx
