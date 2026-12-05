#pragma once

#include "gsys/PointLightParameters.h"

namespace gsys::light {

struct PointGlareBase : PointLightListBase {
    PointGlareBase();
};

class PointGlareSettings : public PointGlareBase {
public:
    PointGlareSettings();

private:
    PointLightField<float> mSpecularSize;
    PointLightField<bool> mIsGlare;
    PointLightField<int> mGlareShape;
    PointLightField<float> mGlareSize;
    PointLightField<float> mGlareDirPower;
    PointLightField<sead::Vector3f> mGlareDir;
    PointLightField<float> mGlareIntensity;
    PointLightField<float> mGlareDepthOfs;
    PointLightField<bool> mIsEnableShadow;
};

}  // namespace gsys::light
