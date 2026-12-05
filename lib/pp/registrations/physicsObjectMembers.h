#pragma once

#include "pp/ppObjectMemberRegistration.h"

namespace phive {

class ChainControllerUnitParam;

class ChainControllerUnitParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mConstraintsVariationInfoArray;
    [[maybe_unused]] unsigned char mReserved40[0x38];
    void* mWaterReaction;
    void* mWindReaction;
    [[maybe_unused]] unsigned char mReserved88[0x2c];
    unsigned char mOverrideFlags[21];
};

class CharacterMatterRigidBodyParam;

class CharacterMatterRigidBodyParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x88];
    pp::EmbeddedParameter mShapeNames;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mShapes;
    [[maybe_unused]] unsigned char mReservedb8[0x65];
    unsigned char mOverrideFlags[2];
};

class CharacterMoveStateOnGroundParam;

class CharacterMoveStateOnGroundParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mSlopeLimitAccelerationParam;
    void* mSlopeLimitConstVelocityParam;
    [[maybe_unused]] unsigned char mReserved48[0x7];
    unsigned char mOverrideFlags[4];
};

class ClothReaction;

class ClothReactionObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    void* mWaterReactionParam;
    void* mWindReactionParam;
    [[maybe_unused]] unsigned char mReserved48[0xe];
    unsigned char mOverrideFlags[7];
};

class ContactCollectionEntityParam;

class ContactCollectionEntityParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mAggregationModeSettings;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    pp::EmbeddedParameter mCollectionModeSettings;
    [[maybe_unused]] unsigned char mReserved70[0x30];
    unsigned char mOverrideFlags[5];
};

class ContactCollectionSensorParam;

class ContactCollectionSensorParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mAggregationModeSettings;
    [[maybe_unused]] unsigned char mReserved48[0x20];
    pp::EmbeddedParameter mCollectionModeSettings;
    [[maybe_unused]] unsigned char mReserved70[0x39];
    unsigned char mOverrideFlags[5];
};

class HandIKModeParam;

class HandIKModeParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mEachActivateTime;
    [[maybe_unused]] unsigned char mReserved48[0x30];
    pp::EmbeddedParameter mEachDeactivateTime;
    [[maybe_unused]] unsigned char mReserved80[0x30];
    pp::EmbeddedParameter mEachSettings;
    [[maybe_unused]] unsigned char mReservedb8[0x42];
    unsigned char mOverrideFlags[7];
};

class HandIKParam;

class HandIKParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mHandMultiBoneIKSolverParam;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mHandTwoBoneIKSolverParam;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mModeParams;
    [[maybe_unused]] unsigned char mReserved90[0x2c];
    unsigned char mOverrideFlags[5];
};

class HandIKSettingsParam;

class HandIKSettingsParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x60];
    pp::EmbeddedParameter mRayCastOption;
    [[maybe_unused]] unsigned char mReserved68[0x30];
    pp::EmbeddedParameter mResetToAnimPos;
    [[maybe_unused]] unsigned char mReserveda0[0x30];
    void* mSelectLocatorSetting;
    [[maybe_unused]] unsigned char mReservedd8[0x11a];
    unsigned char mOverrideFlags[71];
};

class LookIKResourceHeaderParam;

class LookIKResourceHeaderParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBoneInfoArray;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mExtraBoneInfoArray;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mParamVariationInfoArray;
    [[maybe_unused]] unsigned char mReserved90[0x21];
    unsigned char mOverrideFlags[3];
};

class RagdollAnimationDriveParam;

class RagdollAnimationDriveParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAdditionalConstraintWorldDrive;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    pp::EmbeddedParameter mBodyAnimationRatio;
    [[maybe_unused]] unsigned char mReserved78[0x30];
    pp::EmbeddedParameter mBodyDriveType;
    [[maybe_unused]] unsigned char mReservedb0[0x78];
    unsigned char mOverrideFlags[10];
};

class RagdollReactionParam;

class RagdollReactionParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAnimationDriveNamePaths;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mRagdollOperationNamePaths;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mTargetJointConstraints;
    [[maybe_unused]] unsigned char mReserved90[0x46];
    unsigned char mOverrideFlags[10];
};

class TailBoneResourceHeaderParam;

class TailBoneResourceHeaderParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBoneInfoArray;
    [[maybe_unused]] unsigned char mReserved40[0x28];
    pp::EmbeddedParameter mVariationInfoArray;
    [[maybe_unused]] unsigned char mReserved70[0x46];
    unsigned char mOverrideFlags[9];
};

class WindReactionParam;

class WindReactionParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mFluctuationParam;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mReactionParam;
    [[maybe_unused]] unsigned char mReserved68[0x2e];
    unsigned char mOverrideFlags[2];
};

}  // namespace phive
