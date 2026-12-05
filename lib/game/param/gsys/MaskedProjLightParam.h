#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class MaskedProjLightParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getPosition();
    sead::Vector3f& getDirection();
    sead::Vector3f& getUp();
    int& getProjectionMode();
    float& getNear();
    float& getFar();
    float& getFovy();
    float& getAspect();
    float& getTop();
    float& getBottom();
    float& getLeft();
    float& getRight();
    pp::Color4f& getDiffuseColor();
    float& getIntensity();
    float& getDistDamp();
    bool& getIsEnableTexture();
};

}  // namespace gsys
