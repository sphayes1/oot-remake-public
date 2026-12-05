#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) CharacterSlopeLimitAccelerationParamVelocityTypeValue : int;

class CharacterSlopeLimitAccelerationParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getLimitAngleDeg();
    float& getSpeedAttn();
    float& getSpeedRecoveryRatio();
    float& getSlipVelocityMax();
    float& getSlipVelocityAddScale();
    float& getSlipVelocityAttn();
    CharacterSlopeLimitAccelerationParamVelocityTypeValue& getVelocityType();

    unsigned char mReserved00[0x38];
    float mLimitAngleDeg;
    float mSlipVelocityAddScale;
    float mSlipVelocityAttn;
    float mSlipVelocityMax;
    float mSpeedAttn;
    float mSpeedRecoveryRatio;
    CharacterSlopeLimitAccelerationParamVelocityTypeValue mVelocityType;
    unsigned char mLimitAngleDegOverride;
    unsigned char mSpeedAttnOverride;
    unsigned char mSpeedRecoveryRatioOverride;
    unsigned char mSlipVelocityMaxOverride;
    unsigned char mSlipVelocityAddScaleOverride;
    unsigned char mSlipVelocityAttnOverride;
    unsigned char mVelocityTypeOverride;
};

}  // namespace phive
