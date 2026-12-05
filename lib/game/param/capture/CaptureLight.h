#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureLight {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getDir();
    bool& getUseDirLightDetailSetting();
    pp::Color4f& getDirectionalLightDiffuseColor();
    float& getDirectionalLightIntensity();
    bool& getUseHemiDetailSetting();
    pp::Color4f& getHemiSkyColor();
    pp::Color4f& getHemiGroundColor();
    float& getHemiIntensity();

    unsigned char mReserved00[0x38];
    sead::Vector3f mDir;
    pp::Color4f mDirectionalLightDiffuseColor;
    float mDirectionalLightIntensity;
    pp::Color4f mHemiGroundColor;
    float mHemiIntensity;
    pp::Color4f mHemiSkyColor;
    bool mUseDirLightDetailSetting;
    bool mUseHemiDetailSetting;
    unsigned char mDirOverride;
    unsigned char mUseDirLightDetailSettingOverride;
    unsigned char mDirectionalLightDiffuseColorOverride;
    unsigned char mDirectionalLightIntensityOverride;
    unsigned char mUseHemiDetailSettingOverride;
    unsigned char mHemiSkyColorOverride;
    unsigned char mHemiGroundColorOverride;
    unsigned char mHemiIntensityOverride;
};

}  // namespace game::capture
