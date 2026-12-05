#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class CharacterControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mDefaultMoveState;
    unsigned char mReserved40[0x60];
    sead::SafeString mPresetTypeName;
    unsigned char mReserveda8[0x70];
    sead::SafeString mUserContactCollectionName;
    float mGravityScale;
    float mMaxSlopeAngle;
    float mThresholdStepHeightOffsetAsWall;
    bool mEnableFollowGravityAndUpDir;
    bool mEnableMaxSlopeAngleContact;
    bool mEnableSuppressVelocityHitWall;
    bool mIsAddToWorldOnReset;
    bool mIsManualUpdate;
    unsigned char mReserved131[0x1];
    unsigned char mPresetTypeNameOverride;
    unsigned char mGravityScaleOverride;
    unsigned char mUserContactCollectionNameOverride;
    unsigned char mDefaultMoveStateOverride;
    unsigned char mMaxSlopeAngleOverride;
    unsigned char mEnableMaxSlopeAngleContactOverride;
    unsigned char mIsAddToWorldOnResetOverride;
    unsigned char mIsManualUpdateOverride;
    unsigned char mThresholdStepHeightOffsetAsWallOverride;
    unsigned char mEnableSuppressVelocityHitWallOverride;
    unsigned char mEnableFollowGravityAndUpDirOverride;
};

}  // namespace phive
