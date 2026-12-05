#pragma once

#include "phive/BoneModifierBase.h"

namespace phive {

enum class BonePenetrationAvoidingModifierParamsRotationAxisValue : int;
enum class __attribute__((visibility("hidden"))) BonePenetrationAvoidingModifierParamsBaseSpaceValue : int;
enum class __attribute__((visibility("hidden"))) BonePenetrationAvoidingModifierParamsLimitAxisValue : int;

class BonePenetrationAvoidingModifierParams : public BoneModifierBaseFields {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    sead::Vector3f mBaseLocalPos;
    BonePenetrationAvoidingModifierParamsBaseSpaceValue mBaseSpace;
    float mLerpRatePos;
    float mLerpRateRot;
    BonePenetrationAvoidingModifierParamsLimitAxisValue mLimitAxis;
    float mLimitMax;
    float mLimitMin;
    float mMaxMoveDistance;
    BonePenetrationAvoidingModifierParamsRotationAxisValue mRotationAxis;
    bool mAllowDislocation;
    bool mAllowLimitMax;
    bool mAllowLimitMin;
    bool mAutoSwitchAxis;
    unsigned char mBaseSpaceOverride;
    unsigned char mBaseLocalPosOverride;
    unsigned char mRotationAxisOverride;
    unsigned char mAutoSwitchAxisOverride;
    unsigned char mLerpRateRotOverride;
    unsigned char mAllowDislocationOverride;
    unsigned char mMaxMoveDistanceOverride;
    unsigned char mLerpRatePosOverride;
    unsigned char mLimitAxisOverride;
    unsigned char mAllowLimitMaxOverride;
    unsigned char mLimitMaxOverride;
    unsigned char mAllowLimitMinOverride;
    unsigned char mLimitMinOverride;
};

}  // namespace phive
