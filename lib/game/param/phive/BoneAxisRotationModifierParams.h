#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) BoneAxisRotationModifierParamsBaseSpaceValue : int;
enum class __attribute__((visibility("hidden"))) BoneAxisRotationModifierParamsRandomTimingValue : int;

class BoneAxisRotationModifierParams {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneAxisRotationModifierParamsBaseSpaceValue& getBaseSpace();
    bool& getUseLocalAxisRotation();
    bool& getUseAccumulatedRotation();
    float& getRotateSpeed();
    float& getRotateAngle();
    bool& getControlSpeedByCurve();
    pp::Curve& getSpeedCurve();
    phive::BoneAxisRotationModifierParamsRandomTimingValue& getRandomTiming();
    bool& getRandomSign();
    float& getCurveTimeFactor();
    float& getCurveTimeFactorRandom();
    sead::Vector3f& getRotateAxis();

    unsigned char mReserved00[0x48];
    pp::Curve mSpeedCurve;
    BoneAxisRotationModifierParamsBaseSpaceValue mBaseSpace;
    float mCurveTimeFactor;
    float mCurveTimeFactorRandom;
    BoneAxisRotationModifierParamsRandomTimingValue mRandomTiming;
    float mRotateAngle;
    sead::Vector3f mRotateAxis;
    float mRotateSpeed;
    bool mControlSpeedByCurve;
    bool mRandomSign;
    bool mUseAccumulatedRotation;
    bool mUseLocalAxisRotation;
    unsigned char mBaseSpaceOverride;
    unsigned char mUseLocalAxisRotationOverride;
    unsigned char mUseAccumulatedRotationOverride;
    unsigned char mRotateSpeedOverride;
    unsigned char mRotateAngleOverride;
    unsigned char mControlSpeedByCurveOverride;
    unsigned char mSpeedCurveOverride;
    unsigned char mRandomTimingOverride;
    unsigned char mRandomSignOverride;
    unsigned char mCurveTimeFactorOverride;
    unsigned char mCurveTimeFactorRandomOverride;
    unsigned char mRotateAxisOverride;
};

}  // namespace phive
