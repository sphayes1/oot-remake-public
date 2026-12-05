#pragma once

#include "gsys/PointLightParameters.h"

namespace gsys::light {

struct AreaLightBase : PointLightListBase {
    AreaLightBase();
};

class AreaLightSettings : public AreaLightBase {
public:
    AreaLightSettings();

private:
    PointLightField<int> mType;
    PointLightField<sead::Vector2f> mSourceSize;
    PointLightField<sead::Vector3f> mNormal;
    PointLightField<sead::Vector3f> mTangent;
    PointLightField<bool> mIsFollowDir;
};

}  // namespace gsys::light
