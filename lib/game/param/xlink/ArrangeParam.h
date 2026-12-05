#pragma once

#include "pp/ppParamVisitor.h"

namespace game::xlink {

class ArrangeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mAssetName;
    float mFadeIn;
    float mLpf;
    float mPitch;
    int mVariation;
    float mVolume;
    unsigned char mAssetNameOverride;
    unsigned char mVariationOverride;
    unsigned char mVolumeOverride;
    unsigned char mPitchOverride;
    unsigned char mLpfOverride;
    unsigned char mFadeInOverride;
};

}  // namespace game::xlink
