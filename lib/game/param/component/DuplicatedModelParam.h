#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class DuplicatedModelParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x3];
    int mDuplicatedModelNum;
    pp::Color4f mLightColor;
    float mLightIntensity;
    float mLightSourceRadius;
    bool mIsUseLight;
    unsigned char mDuplicatedModelNumOverride;
    unsigned char mIsUseLightOverride;
    unsigned char mLightColorOverride;
    unsigned char mLightIntensityOverride;
    unsigned char mLightSourceRadiusOverride;
};

}  // namespace game::component
