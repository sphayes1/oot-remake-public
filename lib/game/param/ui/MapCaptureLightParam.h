#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ui {

class MapCaptureLightParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mDirectionalLightIntensity;
    float mDirEditLatLongX;
    float mDirEditLatLongY;
    float mOverwriteExposure;
    bool mIsObjectSettingORForceOn;
    bool mIsOverwriteExposure;
    bool mIsVisualizeMode_DiffuseAmbient;
    bool mIsVisualizeMode_DiffuseDirect;
    unsigned char mIsObjectSettingORForceOnOverride;
    unsigned char mDirectionalLightIntensityOverride;
    unsigned char mDirEditLatLongXOverride;
    unsigned char mDirEditLatLongYOverride;
    unsigned char mIsVisualizeMode_DiffuseDirectOverride;
    unsigned char mIsVisualizeMode_DiffuseAmbientOverride;
    unsigned char mIsOverwriteExposureOverride;
    unsigned char mOverwriteExposureOverride;
};

}  // namespace game::ui
