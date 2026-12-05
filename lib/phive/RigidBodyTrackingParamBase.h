#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class RigidBodyTrackingParamBaseBoneBindModePositionValue : int;
enum class RigidBodyTrackingParamBaseBoneBindModeRotationValue : int;

class RigidBodyTrackingParamBase {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mTrackingBoneName;
    RigidBodyTrackingParamBaseBoneBindModePositionValue mBoneBindModePosition;
    RigidBodyTrackingParamBaseBoneBindModeRotationValue mBoneBindModeRotation;
    bool mIsNoRigidBody;
    bool mIsSkipTrackingWhenNoHit;
    bool mIsTrackingActor;
    bool mIsUseAlias;
    bool mUseActorPosForNonTrackingComp;
    unsigned char mIsNoRigidBodyOverride;
    unsigned char mIsUseAliasOverride;
    unsigned char mTrackingBoneNameOverride;
    unsigned char mBoneBindModePositionOverride;
    unsigned char mUseActorPosForNonTrackingCompOverride;
    unsigned char mBoneBindModeRotationOverride;
    unsigned char mIsSkipTrackingWhenNoHitOverride;
    unsigned char mIsTrackingActorOverride;
};

}  // namespace phive
