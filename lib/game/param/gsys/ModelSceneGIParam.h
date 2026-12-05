#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class ModelSceneGIParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getLightPrePassDiffuseIntensity();
    float& getLightPrePassSpecularIntensity();

    unsigned char mReserved0[56];
    float mLightPrePassDiffuseIntensity;
    float mLightPrePassSpecularIntensity;
    unsigned char mLightPrePassDiffuseIntensityOverride;
    unsigned char mLightPrePassSpecularIntensityOverride;
};

}  // namespace gsys
