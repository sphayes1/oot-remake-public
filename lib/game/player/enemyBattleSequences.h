#pragma once

#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

class __attribute__((visibility("hidden"))) ActionSeqPoeLandBattle : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mAttackIntarvalParamKeyName;
    float mAttackStartDist;
    float mBattleTargetFacingAngle;
    float mDetectionDist;
    float mWrapAroundCancelDist;
    bool mIsUseInstantInterval;
    unsigned char mAttackIntarvalParamKeyNameOverride;
    unsigned char mIsUseInstantIntervalOverride;
    unsigned char mAttackStartDistOverride;
    unsigned char mDetectionDistOverride;
    unsigned char mWrapAroundCancelDistOverride;
    unsigned char mBattleTargetFacingAngleOverride;
};

class __attribute__((visibility("hidden"))) ActionSeq_DodongoMoveToBomb : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mMoveActionVariation;
    sead::SafeString mTurnActionVariation;
    float mEatStartDistance;
    ActionVerb mMoveActionVerb;
    ActionVerb mTurnActionVerb;
    unsigned char mEatStartDistanceOverride;
    unsigned char mMoveActionVerbOverride;
    unsigned char mMoveActionVariationOverride;
    unsigned char mTurnActionVerbOverride;
    unsigned char mTurnActionVariationOverride;
};

class __attribute__((visibility("hidden"))) ActionSeq_GanondorfCommonFlyingBattle : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mInThreshold;
    float mOutThreshold;
    ActionVerb mSecondHalfBattleStartAttack;
    bool mUseSpecialAttackWhenCrossRange;
    unsigned char mUseSpecialAttackWhenCrossRangeOverride;
    unsigned char mInThresholdOverride;
    unsigned char mOutThresholdOverride;
    unsigned char mSecondHalfBattleStartAttackOverride;
};

class __attribute__((visibility("hidden"))) ActionSeq_GeneralCounter : public game::bsa::ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mCounterName;
    sead::SafeString mParamName;
    ActionSlot mActionSlot;
    ActionVerb mActionVerb;
    TargetSlot mTargetSlot;
    unsigned char mActionVerbOverride;
    unsigned char mActionSlotOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mCounterNameOverride;
    unsigned char mParamNameOverride;
};

}  // namespace game::bsa
