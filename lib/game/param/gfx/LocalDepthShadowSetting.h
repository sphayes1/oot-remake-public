#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocalDepthShadowSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getResolustionMaginify();
    unsigned int& getPcfType();
    float& getBlurWidth();

    unsigned char mReserved00[0x38];
    float mBlurWidth;
    unsigned int mPcfType;
    float mResolustionMaginify;
    unsigned char mResolustionMaginifyOverride;
    unsigned char mPcfTypeOverride;
    unsigned char mBlurWidthOverride;
};

}  // namespace game::gfx
