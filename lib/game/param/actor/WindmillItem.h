#pragma once

#include "pp/ppParamVisitor.h"

namespace game::actor {

enum class __attribute__((visibility("hidden"))) WindmillItemRotationAxisValue : int;
enum class __attribute__((visibility("hidden"))) WindmillItemRotationTypeValue : int;

class WindmillItem {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getMinWindSpeed();
    float& getMaxWindSpeed();
    float& getWindSpeedApplyRate();
    float& getWindSpeedDelayRate();
    float& getWindSpeedToRotateSpeed();
    sead::SafeString& getRotationBone();
    game::actor::WindmillItemRotationAxisValue& getRotationAxis();
    game::actor::WindmillItemRotationTypeValue& getRotationType();
    float& getWindDirThreshold();
    bool& getReverseInBackWind();
    bool& getIsRandomRot();
    bool& getIsEnableWindmillSmallSE();

    unsigned char mReserved00[0x38];
    sead::SafeString mRotationBone;
    float mMaxWindSpeed;
    float mMinWindSpeed;
    WindmillItemRotationAxisValue mRotationAxis;
    WindmillItemRotationTypeValue mRotationType;
    float mWindDirThreshold;
    float mWindSpeedApplyRate;
    float mWindSpeedDelayRate;
    float mWindSpeedToRotateSpeed;
    bool mIsEnableWindmillSmallSE;
    bool mIsRandomRot;
    bool mReverseInBackWind;
    unsigned char mMinWindSpeedOverride;
    unsigned char mMaxWindSpeedOverride;
    unsigned char mWindSpeedApplyRateOverride;
    unsigned char mWindSpeedDelayRateOverride;
    unsigned char mWindSpeedToRotateSpeedOverride;
    unsigned char mRotationBoneOverride;
    unsigned char mRotationAxisOverride;
    unsigned char mRotationTypeOverride;
    unsigned char mWindDirThresholdOverride;
    unsigned char mReverseInBackWindOverride;
    unsigned char mIsRandomRotOverride;
    unsigned char mIsEnableWindmillSmallSEOverride;
};

}  // namespace game::actor
