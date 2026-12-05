#pragma once

#include "gsys/PointLightParameters.h"

namespace gsys::light {

struct SpotLightBase : PointLightListBase {
    SpotLightBase();
};

class SpotLightSettings : public SpotLightBase {
public:
    SpotLightSettings();

private:
    struct RegisteredDirection : agl::detail::ParameterBase {
        RegisteredDirection(PointLightBase*, const sead::SafeString&, const sead::SafeString&);
        ~RegisteredDirection() override;
        sead::Vector3f value{};
    };
    struct DirectionField : RegisteredDirection {
        using RegisteredDirection::RegisteredDirection;
        ~DirectionField() override;
    };
    PointLightField<float> mSpecularSize;
    DirectionField mDirection;
    PointLightField<bool> mIsFollowDir;
    PointLightField<float> mAngle;
    PointLightField<float> mAnglePenumbra;
    PointLightField<float> mAngleDamp;
    agl::detail::Parameter<bool> mExtraFlag;
    agl::detail::Parameter<int> mExtraMode;
    agl::detail::Parameter<float> mExtraScalars[4];
    PointLightField<bool> mIsEnableShadow;
};

}  // namespace gsys::light
