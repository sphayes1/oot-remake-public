#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue;

class EyeTextureKinematicsControllerVariationUnitParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::Vector2i& getEyeScaleCenterUV();
    bool& getIs_ManualUVRange();
    pp::Vector2i& getManualUVEyeCenter();
    phive::EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue& getManualUVUpAxis();
    phive::EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue& getManualUVLeftAxis();
    float& getManualUVRangeUpMax();
    float& getManualUVRangeDownMax();
    float& getManualUVRangeLeftMax();
    float& getManualUVRangeRightMax();
    sead::SafeString& getMaterialAnimKeyScroll();
    sead::SafeString& getMaterialAnimKeyCenter();
    bool& getDisableEyeControl();
};

}  // namespace phive
