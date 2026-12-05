#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue;
class __attribute__((visibility("hidden"))) EyeTexturePatternControllerParamEyePatternPriorityTypeValue;

class EyeTexturePatternControllerParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getCalcBaseBoneName();
    phive::EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue& getCalcBaseBoneForwardAxis();
    phive::EyeTexturePatternControllerParamCalcBaseBoneForwardAxisValue& getCalcBaseBoneUpAxis();
    sead::Vector3f& getCalcBaseBonePositionOffset();
    sead::Vector3f& getCalcBaseBoneRotationOffset();
    float& getHorizontalBoundaryMin();
    float& getHorizontalBoundaryMax();
    float& getVerticalBoundaryMin();
    float& getVerticalBoundaryMax();
    float& getSwitchingMarginH();
    float& getSwitchingMarginV();
    phive::EyeTexturePatternControllerParamEyePatternPriorityTypeValue& getEyePatternPriorityType();
};

}  // namespace phive
