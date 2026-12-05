#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) RigidBodyControllerUnitSuperParamBoneBindModePositionValue : int;
enum class __attribute__((visibility("hidden"))) RigidBodyControllerUnitSuperParamBoneBindModeRotationValue : int;
enum class __attribute__((visibility("hidden"))) RigidBodyControllerUnitSuperParamWarpModeValue : int;

class RigidBodyControllerUnitSuperParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    sead::SafeString& getShapeName();
    bool& getUseDummyShape();
    sead::SafeString& getContactCollectionName();
    bool& getIsAddToWorldOnReset();
    bool& getIsSkipTrackingWhenNoHit();
    sead::SafeString& getTrackingBoneName();
    phive::RigidBodyControllerUnitSuperParamBoneBindModePositionValue& getBoneBindModePosition();
    bool& getUseActorPosForNonTrackingComp();
    phive::RigidBodyControllerUnitSuperParamBoneBindModeRotationValue& getBoneBindModeRotation();
    bool& getIsTrackingEntity();
    sead::SafeString& getTrackingEntityAlias();
    phive::RigidBodyControllerUnitSuperParamWarpModeValue& getWarpMode();

    unsigned char mReserved00[0x38];
    sead::SafeString mContactCollectionName;
    sead::SafeString mName;
    sead::SafeString mShapeName;
    sead::SafeString mTrackingBoneName;
    sead::SafeString mTrackingEntityAlias;
    RigidBodyControllerUnitSuperParamBoneBindModePositionValue mBoneBindModePosition;
    RigidBodyControllerUnitSuperParamBoneBindModeRotationValue mBoneBindModeRotation;
    RigidBodyControllerUnitSuperParamWarpModeValue mWarpMode;
    bool mIsAddToWorldOnReset;
    bool mIsSkipTrackingWhenNoHit;
    bool mIsTrackingEntity;
    bool mUseActorPosForNonTrackingComp;
    bool mUseDummyShape;
    unsigned char mNameOverride;
    unsigned char mShapeNameOverride;
    unsigned char mUseDummyShapeOverride;
    unsigned char mContactCollectionNameOverride;
    unsigned char mIsAddToWorldOnResetOverride;
    unsigned char mIsSkipTrackingWhenNoHitOverride;
    unsigned char mTrackingBoneNameOverride;
    unsigned char mBoneBindModePositionOverride;
    unsigned char mUseActorPosForNonTrackingCompOverride;
    unsigned char mBoneBindModeRotationOverride;
    unsigned char mIsTrackingEntityOverride;
    unsigned char mTrackingEntityAliasOverride;
    unsigned char mWarpModeOverride;
};

}  // namespace phive
