#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

class GamePhysicsControllerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIgnoreLiveRebuildMainBody();
    bool& getIgnoreLiveRebuildSubBody();
    bool& getIgnoreLiveRebuildSub2Body();
    float& getTgHitImpulseRatio();
    sead::SafeString& getSecondContactCollectionName();
    bool& getPassChangeIgnoreFastRotation();
    bool& getConstraintLoadDestruction();
    bool& getIgnoreCharacterSnapModifying();
    bool& getAlwaysOstensibleSelfInitialMass();
    bool& getForceSpreadSupportUpdate();
    bool& getCutOffInWaterRate();
    bool& getForceIgnoreEnableMotionBlocker();
    bool& getCreateBlockableContactOnSand();
    float& getContactOnSandHoldEnableFrame();
    float& getContactOnSandHoldDisableFrame();
    float& getSandDistanceOffset();
    bool& getCreateBlockableOnSandRagdoll();
    bool& getEnableSandMinDistanceForRagdoll();
    float& getSandMinDistanceForRagdoll();
    float& getSandDistanceOffsetForRagdoll();
    bool& getRejectSweepByEnemy();

    unsigned char mReserved00[0x38];
    sead::SafeString mSecondContactCollectionName;
    float mContactOnSandHoldDisableFrame;
    float mContactOnSandHoldEnableFrame;
    float mSandDistanceOffset;
    float mSandDistanceOffsetForRagdoll;
    float mSandMinDistanceForRagdoll;
    float mTgHitImpulseRatio;
    bool mAlwaysOstensibleSelfInitialMass;
    bool mConstraintLoadDestruction;
    bool mCreateBlockableContactOnSand;
    bool mCreateBlockableOnSandRagdoll;
    bool mCutOffInWaterRate;
    bool mEnableSandMinDistanceForRagdoll;
    bool mForceIgnoreEnableMotionBlocker;
    bool mForceSpreadSupportUpdate;
    bool mIgnoreCharacterSnapModifying;
    bool mIgnoreLiveRebuildMainBody;
    bool mIgnoreLiveRebuildSub2Body;
    bool mIgnoreLiveRebuildSubBody;
    bool mPassChangeIgnoreFastRotation;
    bool mRejectSweepByEnemy;
    unsigned char mIgnoreLiveRebuildMainBodyOverride;
    unsigned char mIgnoreLiveRebuildSubBodyOverride;
    unsigned char mIgnoreLiveRebuildSub2BodyOverride;
    unsigned char mTgHitImpulseRatioOverride;
    unsigned char mSecondContactCollectionNameOverride;
    unsigned char mPassChangeIgnoreFastRotationOverride;
    unsigned char mConstraintLoadDestructionOverride;
    unsigned char mIgnoreCharacterSnapModifyingOverride;
    unsigned char mAlwaysOstensibleSelfInitialMassOverride;
    unsigned char mForceSpreadSupportUpdateOverride;
    unsigned char mCutOffInWaterRateOverride;
    unsigned char mForceIgnoreEnableMotionBlockerOverride;
    unsigned char mCreateBlockableContactOnSandOverride;
    unsigned char mContactOnSandHoldEnableFrameOverride;
    unsigned char mContactOnSandHoldDisableFrameOverride;
    unsigned char mSandDistanceOffsetOverride;
    unsigned char mCreateBlockableOnSandRagdollOverride;
    unsigned char mEnableSandMinDistanceForRagdollOverride;
    unsigned char mSandMinDistanceForRagdollOverride;
    unsigned char mSandDistanceOffsetForRagdollOverride;
    unsigned char mRejectSweepByEnemyOverride;
};

}  // namespace game::physics
