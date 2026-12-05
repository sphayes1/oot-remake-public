#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue;

class EyeBoneKinematicsControllerVariationUnitParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getIs_ManualMovementRange();
    float& getManualEyeCenterRotateVertical();
    float& getManualEyeCenterRotateHorizontal();
    phive::EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue& getEyeBoneForwardAxis();
    phive::EyeBoneKinematicsControllerVariationUnitParamEyeBoneForwardAxisValue& getEyeBoneUpAxis();
    float& getManualBoneRangeUpMax();
    float& getManualBoneRangeDownMax();
    float& getManualBoneRangeLeftMax();
    float& getManualBoneRangeRightMax();
    sead::SafeString& getSkeletalAnimKeyScroll();
    sead::SafeString& getSkeletalAnimKeyCenter();
    bool& getDisableEyeControl();
};

}  // namespace phive
