#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) BoneAxisTranslationModifierParamsBaseSpaceValue : int;
enum class __attribute__((visibility("hidden"))) BoneAxisTranslationModifierParamsRandomTimingValue : int;

class BoneAxisTranslationModifierParams {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneAxisTranslationModifierParamsBaseSpaceValue& getBaseSpace();
    bool& getUseLocalAxisTranslation();
    bool& getUseAccumulatedTranslation();
    float& getTranslateSpeed();
    float& getTranslateDistance();
    bool& getControlSpeedByCurve();
    pp::Curve& getSpeedCurve();
    phive::BoneAxisTranslationModifierParamsRandomTimingValue& getRandomTiming();
    bool& getRandomSign();
    float& getCurveTimeFactor();
    float& getCurveTimeFactorRandom();
    sead::Vector3f& getTranslationAxis();

    unsigned char mReserved00[0x48];
    pp::Curve mSpeedCurve;
    BoneAxisTranslationModifierParamsBaseSpaceValue mBaseSpace;
    float mCurveTimeFactor;
    float mCurveTimeFactorRandom;
    BoneAxisTranslationModifierParamsRandomTimingValue mRandomTiming;
    float mTranslateDistance;
    float mTranslateSpeed;
    sead::Vector3f mTranslationAxis;
    bool mControlSpeedByCurve;
    bool mRandomSign;
    bool mUseAccumulatedTranslation;
    bool mUseLocalAxisTranslation;
    unsigned char mBaseSpaceOverride;
    unsigned char mUseLocalAxisTranslationOverride;
    unsigned char mUseAccumulatedTranslationOverride;
    unsigned char mTranslateSpeedOverride;
    unsigned char mTranslateDistanceOverride;
    unsigned char mControlSpeedByCurveOverride;
    unsigned char mSpeedCurveOverride;
    unsigned char mRandomTimingOverride;
    unsigned char mRandomSignOverride;
    unsigned char mCurveTimeFactorOverride;
    unsigned char mCurveTimeFactorRandomOverride;
    unsigned char mTranslationAxisOverride;
};

}  // namespace phive
