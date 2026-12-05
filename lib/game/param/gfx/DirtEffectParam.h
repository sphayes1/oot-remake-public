#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class DirtEffectParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::Color4f& getDirtColor();

    unsigned char mReserved00[0x38];
    pp::Color4f mDirtColor;
    unsigned char mDirtColorOverride;
};

}  // namespace game::gfx
