#pragma once

#include "pp/ppObjectMemberRegistration.h"

namespace game::affiliation {

class AffiliationParamElement;

class AffiliationParamElementObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mTargetActorTags;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mTargetAffiliations;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    unsigned char mOverrideFlags[2];
};

}  // namespace game::affiliation

namespace game::bsa {

class ActionVerbContainer;

class ActionVerbContainerObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mActionList;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mPickConditions;
    [[maybe_unused]] unsigned char mReserved68[0x2e];
    unsigned char mOverrideFlags[7];
};

class ConditionContainer;

class ConditionContainerObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mConditionEnterProcedures;
    [[maybe_unused]] unsigned char mReserved40[0x28];
    pp::EmbeddedParameter mConditions;
    [[maybe_unused]] unsigned char mReserved70[0x20];
    pp::EmbeddedParameter mConidtionLeaveProcedures;
    [[maybe_unused]] unsigned char mReserved98[0x28];
    pp::EmbeddedParameter mLeaveConditions;
    [[maybe_unused]] unsigned char mReservedc8[0x20];
    unsigned char mOverrideFlags[5];
};

class MovementControlSequnceParameters;

class MovementControlSequnceParametersObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAdvancedMeleeAttackRanges;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    pp::EmbeddedParameter mMeleeAttackRanges;
    [[maybe_unused]] unsigned char mReserved78[0x30];
    pp::EmbeddedParameter mUserEdgeOverwriteActionVerbs;
    [[maybe_unused]] unsigned char mReservedb0[0x64];
    unsigned char mOverrideFlags[26];
};

class SchedulerParam;

class SchedulerParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBrainVerbs;
    [[maybe_unused]] unsigned char mReserved40[0x28];
    pp::EmbeddedParameter mFormChangeInterruptSeqParams;
    [[maybe_unused]] unsigned char mReserved70[0x41];
    unsigned char mOverrideFlags[4];
};

}  // namespace game::bsa

namespace game::component {

class ActiveCameraAlphaParam;

class ActiveCameraAlphaParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mGeometryParams;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mMaterialName;
    [[maybe_unused]] unsigned char mReserved68[0x2f];
    unsigned char mOverrideFlags[7];
};

class AttentionReceiverParam;

class AttentionReceiverParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mCheckOverrideParamList;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    pp::EmbeddedParameter mDefaultReceiveAttentionTypeList;
    [[maybe_unused]] unsigned char mReserved78[0x2f];
    unsigned char mOverrideFlags[11];
};

class BSAParam;

class BSAParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x98];
    pp::EmbeddedParameter mFormChangeActionVerbAtrSettings;
    [[maybe_unused]] unsigned char mReserveda0[0x30];
    pp::EmbeddedParameter mFormChangeBrainVerbAtrSettings;
    [[maybe_unused]] unsigned char mReservedd8[0x55];
    unsigned char mOverrideFlags[12];
};

class BattlePresentationParam;

class BattlePresentationParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mBattlePresentationConditionList;
    [[maybe_unused]] unsigned char mReserved50[0x30];
    pp::EmbeddedParameter mPostBattlePresentConditionList;
    [[maybe_unused]] unsigned char mReserved88[0x4d];
    unsigned char mOverrideFlags[12];
};

class ConditionParam;

class ConditionParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mCheckEntityMatterName;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    pp::EmbeddedParameter mChmAtkChargeRadius;
    [[maybe_unused]] unsigned char mReserved78[0x20];
    pp::EmbeddedParameter mChmAtkChargeUpRate;
    [[maybe_unused]] unsigned char mReserveda0[0x28];
    pp::EmbeddedParameter mChmAtkRadius;
    [[maybe_unused]] unsigned char mReservedd0[0x94];
    unsigned char mOverrideFlags[48];
};

class EquipmentBaseParam;

class EquipmentBaseParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mHiddenMaterialGroupList;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    pp::EmbeddedParameter mHideMaterialGroupNameList;
    [[maybe_unused]] unsigned char mReserved78[0x26];
    unsigned char mOverrideFlags[2];
};

class EquipmentUserParam;

class EquipmentUserParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x90];
    pp::EmbeddedParameter mHiddenMaterialGroupList;
    [[maybe_unused]] unsigned char mReserved98[0x20];
    pp::EmbeddedParameter mHideMaterialGroupNameList;
    [[maybe_unused]] unsigned char mReservedc0[0x1e1];
    unsigned char mOverrideFlags[44];
};

class GameBalanceClientParam;

class GameBalanceClientParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x40];
    pp::EmbeddedParameter mCustomAttackAngle;
    [[maybe_unused]] unsigned char mReserved48[0x30];
    pp::EmbeddedParameter mCustomAttackIntervalRefs;
    [[maybe_unused]] unsigned char mReserved80[0x52];
    unsigned char mOverrideFlags[8];
};

class GeneralCounterRef;

class GeneralCounterRefObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mCounterDefine;
    [[maybe_unused]] unsigned char mReserved50[0x30];
    pp::EmbeddedParameter mLODCounterDefine;
    [[maybe_unused]] unsigned char mReserved88[0x30];
    unsigned char mOverrideFlags[2];
};

class LiftableParam;

class LiftableParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mAdditionalLiftablePositionsList;
    [[maybe_unused]] unsigned char mReserved50[0x30];
    pp::EmbeddedParameter mAdditionalLiftRotateOffsets;
    [[maybe_unused]] unsigned char mReserved88[0x20];
    pp::EmbeddedParameter mAdditionalPutRotateOffsets;
    [[maybe_unused]] unsigned char mReservedb0[0x38];
    pp::EmbeddedParameter mSpecialDeal;
    [[maybe_unused]] unsigned char mReservedf0[0x20];
    void* mThrownEntityAt;
    void* mThrownInitialAngularVelocity;
    [[maybe_unused]] unsigned char mReserved120[0xa4];
    unsigned char mOverrideFlags[21];
};

class NpcMovementInfoParam;

class NpcMovementInfoParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mAnmDrivenPosVel;
    [[maybe_unused]] unsigned char mReserved50[0x30];
    pp::EmbeddedParameter mCurveSpeed;
    [[maybe_unused]] unsigned char mReserved88[0x30];
    unsigned char mOverrideFlags[2];
};

class PerceptionReceiverParam;

class PerceptionReceiverParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mCustomHearingParam;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    pp::EmbeddedParameter mCustomIntuitionParam;
    [[maybe_unused]] unsigned char mReserved78[0x30];
    pp::EmbeddedParameter mCustomSensorParam;
    [[maybe_unused]] unsigned char mReservedb0[0x30];
    pp::EmbeddedParameter mCustomSightParam;
    [[maybe_unused]] unsigned char mReservede8[0x30];
    pp::EmbeddedParameter mCustomTerrorParam;
    [[maybe_unused]] unsigned char mReserved120[0x38];
    void* mHearingParam;
    void* mIntuitionParam;
    void* mSensorParam;
    void* mSightParam;
    void* mTerrorParam;
    [[maybe_unused]] unsigned char mReserved180[0x15];
    unsigned char mOverrideFlags[26];
};

class PerimeterAnalyserParam;

class PerimeterAnalyserParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAdditionalUserProcParams;
    [[maybe_unused]] unsigned char mReserved40[0x30];
    pp::EmbeddedParameter mDetectorList;
    [[maybe_unused]] unsigned char mReserved78[0x40];
    unsigned char mOverrideFlags[6];
};

class PersonalityParam;

class PersonalityParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    void* mEyeBlinkParam;
    void* mFingerParam;
    [[maybe_unused]] unsigned char mReserved58[0x12];
    unsigned char mOverrideFlags[6];
};

class QuadrupedAnimeSpeedsParam;

class QuadrupedAnimeSpeedsParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAngularSpeeds;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mLinearSpeeds;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    unsigned char mOverrideFlags[2];
};

class QuadrupedParam;

class QuadrupedParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAnimeSpeeds;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mJumpPhysicsScale;
    [[maybe_unused]] unsigned char mReserved68[0xa0];
    unsigned char mOverrideFlags[32];
};

class RagdollReactionControllerParam;

class RagdollReactionControllerParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x50];
    void* mAutoRagdollReactionParam;
    [[maybe_unused]] unsigned char mReserved58[0x18];
    pp::EmbeddedParameter mSmashIntensityRate;
    [[maybe_unused]] unsigned char mReserved78[0x5f];
    unsigned char mOverrideFlags[4];
};

class RidableParam;

class RidableParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mSeats;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    pp::EmbeddedParameter mTowingHookParams;
    [[maybe_unused]] unsigned char mReserved78[0x3d];
    unsigned char mOverrideFlags[6];
};

class RiderParam;

class RiderParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mCheckEnableGetOffUnits;
    [[maybe_unused]] unsigned char mReserved50[0x20];
    pp::EmbeddedParameter mRidingRigidBodyParams;
    [[maybe_unused]] unsigned char mReserved78[0x28];
    pp::EmbeddedParameter mTowingHookParams;
    [[maybe_unused]] unsigned char mReserveda8[0x2e];
    unsigned char mOverrideFlags[5];
};

class SensorHitParam;

class SensorHitParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mDamageBlackList;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mDamageWhiteList;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mDodgeWhiteList;
    [[maybe_unused]] unsigned char mReserved90[0x49];
    unsigned char mOverrideFlags[4];
};

class ShopParam;

class ShopParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBottlesList;
    [[maybe_unused]] unsigned char mReserved40[0x28];
    pp::EmbeddedParameter mGoodsList;
    [[maybe_unused]] unsigned char mReserved70[0x32];
    unsigned char mOverrideFlags[3];
};

class SoundFlapParam;

class SoundFlapParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x48];
    pp::EmbeddedParameter mReplaceKeyDictAS;
    [[maybe_unused]] unsigned char mReserved50[0x30];
    pp::EmbeddedParameter mReplaceKeyDictSkl;
    [[maybe_unused]] unsigned char mReserved88[0x30];
    pp::EmbeddedParameter mWingParamSetList;
    [[maybe_unused]] unsigned char mReservedc0[0x34];
    unsigned char mOverrideFlags[11];
};

class SoundFootStepParam;

class SoundFootStepParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mFootParamList;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mRayCastSettingParams;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mTargetASSlots;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mVerticalStepParamList;
    [[maybe_unused]] unsigned char mReservedb8[0x60];
    unsigned char mOverrideFlags[17];
};

class TargetParam;

class TargetParamObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBlacklistedAutoUpdateSenseType;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mDefaultAutomaticUpdateSenseType;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    void* mLookIKActivateSettings;
    pp::EmbeddedParameter mReplaceTargetActorSettings;
    [[maybe_unused]] unsigned char mReserved98[0x27];
    unsigned char mOverrideFlags[6];
};

}  // namespace game::component

namespace game::gamebalance {

class AttackParamElement;

class AttackParamElementObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAtSensors;
    [[maybe_unused]] unsigned char mReserved40[0x28];
    pp::EmbeddedParameter mDamageAttributres;
    [[maybe_unused]] unsigned char mReserved70[0x20];
    pp::EmbeddedParameter mDamageElements;
    [[maybe_unused]] unsigned char mReserved98[0x20];
    pp::EmbeddedParameter mOption;
    [[maybe_unused]] unsigned char mReservedc0[0x4f];
    unsigned char mOverrideFlags[14];
};

}  // namespace game::gamebalance

namespace game::life {

class ExternalDamageExceptionDefineElement;

class ExternalDamageExceptionDefineElementObjectMembers {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mAffiliations;
    [[maybe_unused]] unsigned char mReserved40[0x20];
    pp::EmbeddedParameter mDamageAttributes;
    [[maybe_unused]] unsigned char mReserved68[0x20];
    pp::EmbeddedParameter mDamageElements;
    [[maybe_unused]] unsigned char mReserved90[0x20];
    pp::EmbeddedParameter mDamageTypes;
    [[maybe_unused]] unsigned char mReservedb8[0x20];
    pp::EmbeddedParameter mLastUserAffiliations;
    [[maybe_unused]] unsigned char mReservede0[0x24];
    unsigned char mOverrideFlags[5];
};

}  // namespace game::life
