#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightNameObjSetting {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class LocationalLightPointSetting {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace game::gfx

namespace game::gfx {

class LocationalLightBaseSetting : public LocationalLightNameObjSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsUseColorTemperature();
    pp::Color4f& getColor();
    float& getColorTemperature();
    float& getIntensity();
    float& getSourceRadius();
    bool& getIsEnableExposure();
    bool& getIsEnableFlickering();
    float& getFlickeringIntensityRate();
    float& getFlickeringSpeed();
};

class LocationalLightRigPointSetting : public LocationalLightPointSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsEnable();
    sead::Vector3f& getPositionOffset();
    bool& getIsValidVolumeFog();
    bool& getIsUseTimeTalbe();
};

}  // namespace game::gfx
