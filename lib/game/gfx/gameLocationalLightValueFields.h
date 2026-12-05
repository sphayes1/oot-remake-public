#pragma once

#include "game/gfx/gameLocationalLightValueBases.h"
#include "pp/ppParamVisitor.h"

namespace game::gfx {

class LocationalLightAmplifierSetting : public LocationalLightNameObjSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getRot();
    sead::Vector3f& getScale();
    float& getInitAmplifyCoef();
    sead::Vector3f& getStartChangeDist();
    sead::Vector3f& getEndShangeDist();
};

class LocationalLightRigAmplifierSetting : public LocationalLightRigPointSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getRot();
    sead::Vector3f& getScale();
    float& getInitAmplifyCoef();
    sead::Vector3f& getStartChangeDist();
    sead::Vector3f& getEndChangeDist();
};

class LocationalLightRigSpotSetting : public LocationalLightRigPointSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getInnerAngle();
    float& getOuterAngle();
    float& getLongitude();
    float& getLatitude();
    float& getSourceAttenuationDistance();
};

class LocationalLightSpotSetting : public LocationalLightBaseSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getInnerAngle();
    float& getOuterAngle();
    float& getSourceAttenuationDistance();
};

}  // namespace game::gfx
