#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class ClothMeshParamTwistSwingAxisValue;
class __attribute__((visibility("hidden"))) ClothMeshParamBoneCorrectionAxisOrderValue;

class ClothMeshParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getBaseBone();
    sead::SafeString& getWindPreset();
    bool& getBoneCorrection();
    phive::ClothMeshParamBoneCorrectionAxisOrderValue& getBoneCorrectionAxisOrder();
    bool& getTwist();
    phive::ClothMeshParamTwistSwingAxisValue& getTwistSwingAxis();
    float& getTwistAngleCoef();
    float& getTwistMaxAngle();
    bool& getKeepBoneLength();
    sead::SafeString& getPreset();
};

}  // namespace phive
