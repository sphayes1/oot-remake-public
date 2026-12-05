#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DodongoParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getFireMoveSpeed();
    float& getKeepTime();
    float& getFireMaxLength();
    float& getFireEmitInterval();
    float& getFireMinWidth();
    float& getFireMaxWidth();
    float& getApproachFrame();
    float& getFireAtkMaxYScale();
    float& getFireWallCheckRadius();
    float& getWanderMaxDistance();
    float& getWanderWatiTime();
    float& getReturnFromDamageRange();
    float& getExplosionInterval();
    float& getWaitTime();
    float& getSpinAttackRotateSpeed();
    float& getFireAttackRange();
    float& getFireAttackAngle();
    sead::SafeString& getTailAttentionBindBone();
    sead::Vector3f& getTailAttentionBindOffset();
    bool& getIsUseFireLookIK();
    float& getFireUseLookIKTime();
    float& getPathFindingTime();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mTailAttentionBindBone;
    float mApproachFrame;
    float mExplosionInterval;
    float mFireAtkMaxYScale;
    float mFireAttackAngle;
    float mFireAttackRange;
    float mFireEmitInterval;
    float mFireMaxLength;
    float mFireMaxWidth;
    float mFireMinWidth;
    float mFireMoveSpeed;
    float mFireUseLookIKTime;
    float mFireWallCheckRadius;
    float mKeepTime;
    float mPathFindingTime;
    float mReturnFromDamageRange;
    float mSpinAttackRotateSpeed;
    sead::Vector3f mTailAttentionBindOffset;
    float mWaitTime;
    float mWanderMaxDistance;
    float mWanderWatiTime;
    bool mIsUseFireLookIK;
    unsigned char mFireMoveSpeedOverride;
    unsigned char mKeepTimeOverride;
    unsigned char mFireMaxLengthOverride;
    unsigned char mFireEmitIntervalOverride;
    unsigned char mFireMinWidthOverride;
    unsigned char mFireMaxWidthOverride;
    unsigned char mApproachFrameOverride;
    unsigned char mFireAtkMaxYScaleOverride;
    unsigned char mFireWallCheckRadiusOverride;
    unsigned char mWanderMaxDistanceOverride;
    unsigned char mWanderWatiTimeOverride;
    unsigned char mReturnFromDamageRangeOverride;
    unsigned char mExplosionIntervalOverride;
    unsigned char mWaitTimeOverride;
    unsigned char mSpinAttackRotateSpeedOverride;
    unsigned char mFireAttackRangeOverride;
    unsigned char mFireAttackAngleOverride;
    unsigned char mTailAttentionBindBoneOverride;
    unsigned char mTailAttentionBindOffsetOverride;
    unsigned char mIsUseFireLookIKOverride;
    unsigned char mFireUseLookIKTimeOverride;
    unsigned char mPathFindingTimeOverride;
};

}  // namespace game::enemy
