#pragma once

#include "pp/ppParamVisitor.h"

namespace agl {

class LightMapEnvObjExParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mLutName;
    sead::SafeString mLutNameMip1;
    int mCalcType;
    float mEffect;
    float mPow;
    float mPowMipMax;
    bool mEnableMip0;
    bool mEnableMip1;
    unsigned char mCalcTypeOverride;
    unsigned char mLutNameOverride;
    unsigned char mLutNameMip1Override;
    unsigned char mEffectOverride;
    unsigned char mPowOverride;
    unsigned char mPowMipMaxOverride;
    unsigned char mEnableMip0Override;
    unsigned char mEnableMip1Override;
};

}  // namespace agl
