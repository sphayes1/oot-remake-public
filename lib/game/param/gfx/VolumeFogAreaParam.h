#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

enum class __attribute__((visibility("hidden"))) VolumeFogAreaParamShapeTypeValue : int;

class VolumeFogAreaParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x50];
    float mMainLightScale;
    float mShapeGradientWidth;
    VolumeFogAreaParamShapeTypeValue mShapeType;
    bool mEnableFog1;
    bool mEnableFog2;
    bool mIsBlendTypeMix;
    bool mOverwriteNoiseParam;
    unsigned char mShapeTypeOverride;
    unsigned char mShapeGradientWidthOverride;
    unsigned char mOverwriteNoiseParamOverride;
    unsigned char mReserved63[0x1];
    unsigned char mEnableFog1Override;
    unsigned char mReserved65[0x1];
    unsigned char mEnableFog2Override;
    unsigned char mReserved67[0x1];
    unsigned char mIsBlendTypeMixOverride;
    unsigned char mMainLightScaleOverride;
};

}  // namespace game::gfx
