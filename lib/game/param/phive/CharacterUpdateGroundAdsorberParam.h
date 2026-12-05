#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) CharacterUpdateGroundAdsorberParamAdsorberStateTypeValue : int;

class CharacterUpdateGroundAdsorberParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::CharacterUpdateGroundAdsorberParamAdsorberStateTypeValue& getAdsorberStateType();
    float& getMinRayCastLength();
    float& getVelocityDirChangableAngleDeg();
    float& getMaxGroundAngle();
    float& getMaxLinearSpeed();
    bool& getIsJumpCancel();
    bool& getIsVelocityTowardGroundCancel();
    bool& getIsBuoyancyCancel();
    bool& getIsForceFieldCancel();

    unsigned char mReserved00[0x38];
    CharacterUpdateGroundAdsorberParamAdsorberStateTypeValue mAdsorberStateType;
    float mMaxGroundAngle;
    float mMaxLinearSpeed;
    float mMinRayCastLength;
    float mVelocityDirChangableAngleDeg;
    bool mIsBuoyancyCancel;
    bool mIsForceFieldCancel;
    bool mIsJumpCancel;
    bool mIsVelocityTowardGroundCancel;
    unsigned char mAdsorberStateTypeOverride;
    unsigned char mMinRayCastLengthOverride;
    unsigned char mVelocityDirChangableAngleDegOverride;
    unsigned char mMaxGroundAngleOverride;
    unsigned char mMaxLinearSpeedOverride;
    unsigned char mIsJumpCancelOverride;
    unsigned char mIsVelocityTowardGroundCancelOverride;
    unsigned char mIsBuoyancyCancelOverride;
    unsigned char mIsForceFieldCancelOverride;
};

}  // namespace phive
