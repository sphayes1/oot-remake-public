#pragma once

#include "pp/ppParamVisitor.h"

namespace game::ride {

enum class __attribute__((visibility("hidden"))) RidingRigidBodyParamRigidBodyReplaceModeValue : int;
enum class __attribute__((visibility("hidden"))) RidingRigidBodyParamSGISettingTypeValue : int;

class RidingRigidBodyParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::ride::RidingRigidBodyParamRigidBodyReplaceModeValue& getRigidBodyReplaceMode();
    sead::SafeString& getRigidBodyAlias();
    game::ride::RidingRigidBodyParamSGISettingTypeValue& getSGISettingType();
    bool& getIsNoWarpOnRideAndGetoff();
    sead::Vector3f& getDefaultOffsetPosition();
    sead::Vector3f& getDefaultOffsetRotation();
    bool& getIsConstraintsBreakable();
    float& getConstraintsBreakThreshold();
    bool& getNoConsiderRidableRotate();

    unsigned char mReserved00[0x60];
    sead::SafeString mRigidBodyAlias;
    float mConstraintsBreakThreshold;
    sead::Vector3f mDefaultOffsetPosition;
    sead::Vector3f mDefaultOffsetRotation;
    RidingRigidBodyParamRigidBodyReplaceModeValue mRigidBodyReplaceMode;
    RidingRigidBodyParamSGISettingTypeValue mSGISettingType;
    bool mIsConstraintsBreakable;
    bool mIsNoWarpOnRideAndGetoff;
    bool mNoConsiderRidableRotate;
    unsigned char mReserved8f[0x1];
    unsigned char mRigidBodyReplaceModeOverride;
    unsigned char mRigidBodyAliasOverride;
    unsigned char mSGISettingTypeOverride;
    unsigned char mIsNoWarpOnRideAndGetoffOverride;
    unsigned char mDefaultOffsetPositionOverride;
    unsigned char mDefaultOffsetRotationOverride;
    unsigned char mIsConstraintsBreakableOverride;
    unsigned char mConstraintsBreakThresholdOverride;
    unsigned char mNoConsiderRidableRotateOverride;
};

}  // namespace game::ride
