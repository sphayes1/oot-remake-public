#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LightTimeTableParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    pp::Color4f mColor;
    int mHour;
    float mIntensity;
    int mMin;
    unsigned char mNameOverride;
    unsigned char mHourOverride;
    unsigned char mMinOverride;
    unsigned char mColorOverride;
    unsigned char mIntensityOverride;
};

}  // namespace game::gfx
