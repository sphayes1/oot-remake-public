#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class CharacterSlopeLimitConstParamVelocityTypeValue : int;

class CharacterSlopeLimitConstParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getLimitAngleDegStart();
    float& getLimitAngleDegEnd();
    float& getMaxSlipSpeed();
    float& getSlipSpeedAdd();
    CharacterSlopeLimitConstParamVelocityTypeValue& getVelocityType();

    unsigned char mReserved00[0x38];
    float mLimitAngleDegEnd;
    float mLimitAngleDegStart;
    float mMaxSlipSpeed;
    float mSlipSpeedAdd;
    CharacterSlopeLimitConstParamVelocityTypeValue mVelocityType;
    unsigned char mLimitAngleDegStartOverride;
    unsigned char mLimitAngleDegEndOverride;
    unsigned char mMaxSlipSpeedOverride;
    unsigned char mSlipSpeedAddOverride;
    unsigned char mVelocityTypeOverride;
};

}  // namespace phive
