#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) BoneRotateInertialBaseBaseSpaceValue;
class BoneRotateInertialBaseUpAxisValue;
class __attribute__((visibility("hidden"))) BoneRotateInertialBaseBoneLengthCalcModeValue;

class BoneRotateInertialBase {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneRotateInertialBaseBaseSpaceValue& getBaseSpace();
    float& getStiffness();
    sead::Vector3f& getDamping();
    float& getAngleDiffMax();
    float& getSpeedMax();
    float& getAngleToTargetMax();
    float& getRotThreshold();
    bool& getUseTrans();
    bool& getUseActorTrans();
    float& getTransRate();
    float& getTransThreshold();
    phive::BoneRotateInertialBaseUpAxisValue& getUpAxis();
    bool& getFlipUpAxisIfRightBone();
    phive::BoneRotateInertialBaseBoneLengthCalcModeValue& getBoneLengthCalcMode();
    float& getFixedBoneLength();
    sead::Vector3f& getBoneTransOffset();
    bool& getInertiaWhenDeceleration();
    bool& getEnableInWaterDamping();
    float& getWaterDamping();
    float& getInWaterRadius();
};

}  // namespace phive
