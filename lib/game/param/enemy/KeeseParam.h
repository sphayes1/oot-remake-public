#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class __attribute__((visibility("hidden"))) KeeseParamKeeseElementTypeValue : int;

class KeeseParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getRayLength();
    float& getLimitAngle();
    float& getAfterAttackForceTurnMoveTime();
    float& getReturnToHomeDistance();
    float& getAfterAttackAnimeTime();
    float& getAfterKnockBackWaitTime();
    float& getAfterKnockBackMoveSpeed();
    float& getAfterKnockBackRotateSpeedDegrees();
    float& getAfterKnockBackRotateSpeedRadians();
    game::enemy::KeeseParamKeeseElementTypeValue& getKeeseElementType();
    float& getReturnToHomeMoveSpeed();
    float& getSurpriseAttackMoveSpeed();
    float& getSurpriseAttackApproachRatio();
    float& getSurpriseAttackHeightRange();
    float& getSAPlayerToKeeseOffset();
    int& getFlapLoopNumRandMin();
    int& getFlapLoopNumRandMax();
    float& getWaitThreatRange();
    float& getWaitThreatHeightRange();
    float& getWaitReactDeathRange();
    bool& getKIsIncrementDefeatedNumOnDeath();
    sead::SafeString& getKeeseDefeatedNumActorName();
    sead::SafeString& getKeeseDefeatedNumGameDataName();
    unsigned int& getKeeseDefeatedNumGameDataHash();

    unsigned char mReserved00[0x38];
    sead::SafeString mKeeseDefeatedNumActorName;
    sead::SafeString mKeeseDefeatedNumGameDataName;
    float mAfterAttackAnimeTime;
    float mAfterAttackForceTurnMoveTime;
    float mAfterKnockBackMoveSpeed;
    pp::Angle mAfterKnockBackRotateSpeed;
    float mAfterKnockBackWaitTime;
    int mFlapLoopNumRandMax;
    int mFlapLoopNumRandMin;
    unsigned int mKeeseDefeatedNumGameDataHash;
    KeeseParamKeeseElementTypeValue mKeeseElementType;
    float mLimitAngle;
    float mRayLength;
    float mReturnToHomeDistance;
    float mReturnToHomeMoveSpeed;
    float mSAPlayerToKeeseOffset;
    float mSurpriseAttackApproachRatio;
    float mSurpriseAttackHeightRange;
    float mSurpriseAttackMoveSpeed;
    float mWaitReactDeathRange;
    float mWaitThreatHeightRange;
    float mWaitThreatRange;
    bool mKIsIncrementDefeatedNumOnDeath;
    unsigned char mRayLengthOverride;
    unsigned char mLimitAngleOverride;
    unsigned char mAfterAttackForceTurnMoveTimeOverride;
    unsigned char mReturnToHomeDistanceOverride;
    unsigned char mAfterAttackAnimeTimeOverride;
    unsigned char mAfterKnockBackWaitTimeOverride;
    unsigned char mAfterKnockBackMoveSpeedOverride;
    unsigned char mAfterKnockBackRotateSpeedOverride;
    unsigned char mKeeseElementTypeOverride;
    unsigned char mReturnToHomeMoveSpeedOverride;
    unsigned char mSurpriseAttackMoveSpeedOverride;
    unsigned char mSurpriseAttackApproachRatioOverride;
    unsigned char mSurpriseAttackHeightRangeOverride;
    unsigned char mSAPlayerToKeeseOffsetOverride;
    unsigned char mFlapLoopNumRandMinOverride;
    unsigned char mFlapLoopNumRandMaxOverride;
    unsigned char mWaitThreatRangeOverride;
    unsigned char mWaitThreatHeightRangeOverride;
    unsigned char mWaitReactDeathRangeOverride;
    unsigned char mKIsIncrementDefeatedNumOnDeathOverride;
    unsigned char mKeeseDefeatedNumActorNameOverride;
    unsigned char mKeeseDefeatedNumGameDataNameOverride;
    unsigned char mKeeseDefeatedNumGameDataHashOverride;
};

}  // namespace game::enemy
