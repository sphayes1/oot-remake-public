#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class ResEnvPaletteTimeTable {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    unsigned char mReserved40[0x28];
    sead::Vector3f mLeavesShadowViewAt;
    sead::Vector3f mLeavesShadowViewPos;
    float mMainLight_Azimuth;
    float mMainLight_Elevation;
    bool mIsForceMainLight;
    bool mIsLeavesShadowOverWrite;
    unsigned char mNameOverride;
    unsigned char mReserved8b[0x1];
    unsigned char mIsForceMainLightOverride;
    unsigned char mMainLight_ElevationOverride;
    unsigned char mMainLight_AzimuthOverride;
    unsigned char mIsLeavesShadowOverWriteOverride;
    unsigned char mLeavesShadowViewPosOverride;
    unsigned char mLeavesShadowViewAtOverride;
};

}  // namespace game::wm
