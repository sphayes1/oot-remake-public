#pragma once

#include "game/player/combatActionParameters.h"
#include "game/player/combatSequenceParameters.h"

namespace game::bsa {

class ActionSeq_BattleBase;
class ActionSeq_MoveToAndAction;
class ActionSeq_MoveToAndAttack;
class ActionSeq_QuadrupedEscape;

class BattleSequenceFields : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mAttackIntervalRatio;
    float mAttackIntervalTimeFromDamage;
    float mAttackIntervalTimeFromGuard;
    float mAttackIntervalTimeGuarded;
    float mAttackIntervalTimeMinGrdedCombo;
    int mAttackPermissionLimit;
    bool mIsActivateLookCtrlWaistOnAttack;
    unsigned char mAttackPermissionLimitOverride;
    unsigned char mAttackIntervalRatioOverride;
    unsigned char mAttackIntervalTimeFromDamageOverride;
    unsigned char mAttackIntervalTimeGuardedOverride;
    unsigned char mAttackIntervalTimeMinGrdedComboOverride;
    unsigned char mAttackIntervalTimeFromGuardOverride;
    unsigned char mIsActivateLookCtrlWaistOnAttackOverride;
};

class MoveToActionFields : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mRunActionVerbVariation;
    sead::SafeString mWalkActionVerbVariation;
    float mActionDist;
    float mMinAngleConsiderFacingDeg;
    float mMoveStartDist;
    TargetSlot mTargetSlot;
    float mWalkDist;
    bool mIsCalcOnXZPlaneToTarget;
    bool mUsePathFinding;
    bool mUseStopAndTurnInMoveing;
    unsigned char mActionDistOverride;
    unsigned char mMoveStartDistOverride;
    unsigned char mWalkDistOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mUsePathFindingOverride;
    unsigned char mUseStopAndTurnInMoveingOverride;
    unsigned char mMinAngleConsiderFacingDegOverride;
    unsigned char mWalkActionVerbVariationOverride;
    unsigned char mRunActionVerbVariationOverride;
    unsigned char mIsCalcOnXZPlaneToTargetOverride;
};

enum class __attribute__((visibility("hidden"))) MoveToAttackAttackPermissionTypeValue : int;

class MoveToAttackFields : public ActionSeq_MoveToAndAction {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x108];
    sead::SafeString mAwayFromAlliesVariation;
    sead::SafeString mUnAttackPermissionVariation;
    float mAttackIntervalRatio;
    float mAttackIntervalTimeFromDamage;
    float mAttackIntervalTimeFromGuard;
    float mAttackIntervalTimeGuarded;
    float mAttackIntervalTimeMinGrdedCombo;
    int mAttackPermissionLimit;
    MoveToAttackAttackPermissionTypeValue mAttackPermissionType;
    ActionVerb mAwayFromAlliesAction;
    TargetSlot mAwayFromAlliesTargetSlots;
    ActionVerb mUnAttackPermissionAction;
    TargetSlot mUnAttackPermissionTargetSlots;
    bool mAwayFromAlliesUsePathFind;
    bool mIsAwayFromAllies;
    bool mUnAttackPermissionUsePathFind;
    unsigned char mIsAwayFromAlliesOverride;
    unsigned char mAwayFromAlliesActionOverride;
    unsigned char mAwayFromAlliesVariationOverride;
    unsigned char mAwayFromAlliesUsePathFindOverride;
    unsigned char mAwayFromAlliesTargetSlotsOverride;
    unsigned char mAttackPermissionTypeOverride;
    unsigned char mAttackPermissionLimitOverride;
    unsigned char mAttackIntervalRatioOverride;
    unsigned char mAttackIntervalTimeFromDamageOverride;
    unsigned char mAttackIntervalTimeGuardedOverride;
    unsigned char mAttackIntervalTimeMinGrdedComboOverride;
    unsigned char mAttackIntervalTimeFromGuardOverride;
    unsigned char mUnAttackPermissionActionOverride;
    unsigned char mUnAttackPermissionVariationOverride;
    unsigned char mUnAttackPermissionUsePathFindOverride;
    unsigned char mUnAttackPermissionTargetSlotsOverride;
};

enum class QuadrupedEscapeMinUseGearValue : int;
enum class __attribute__((visibility("hidden"))) QuadrupedEscapeAutoStopAndTurnModeValue : int;

class QuadrupedEscapeFields : public ActionSeqBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    QuadrupedEscapeAutoStopAndTurnModeValue mAutoStopAndTurnMode;
    float mContainEscapeDistance;
    float mFinishAngleRange;
    QuadrupedEscapeMinUseGearValue mMaxUseGear;
    QuadrupedEscapeMinUseGearValue mMinUseGear;
    float mNavMeshCharacterRadiusScale;
    float mNavMeshCharLocalSteeringScale;
    float mShouldEscapeDistance;
    float mShouldEscapeDistanceRand;
    bool mIsClearTargetOnFinish;
    bool mIsCutGrass;
    bool mIsEmitTerrorWhenEscape;
    bool mIsEnableNavMeshCharacterOffset;
    bool mIsUseBeforeAction;
    unsigned char mIsUseBeforeActionOverride;
    unsigned char mShouldEscapeDistanceOverride;
    unsigned char mShouldEscapeDistanceRandOverride;
    unsigned char mContainEscapeDistanceOverride;
    unsigned char mMinUseGearOverride;
    unsigned char mMaxUseGearOverride;
    unsigned char mFinishAngleRangeOverride;
    unsigned char mIsClearTargetOnFinishOverride;
    unsigned char mIsCutGrassOverride;
    unsigned char mNavMeshCharacterRadiusScaleOverride;
    unsigned char mNavMeshCharLocalSteeringScaleOverride;
    unsigned char mIsEnableNavMeshCharacterOffsetOverride;
    unsigned char mIsEmitTerrorWhenEscapeOverride;
    unsigned char mAutoStopAndTurnModeOverride;
};

}  // namespace game::bsa
