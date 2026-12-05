#pragma once

#include "game/player/combatTargetConditions.h"

namespace game::bsa {

class ConditionNaviFlag;

enum class __attribute__((visibility("hidden"))) ConditionTargetDistanceWeaponRangeCalcMethodValue : int;

class ConditionTargetDistance : public ConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mMax;
    float mMin;
    TargetSlot mTargetSlot;
    ConditionTargetDistanceWeaponRangeCalcMethodValue mWeaponRangeCalcMethod;
    int mYLength;
    bool mCalcXZDistance;
    bool mConsiderWeaponRange;
    unsigned char mTargetSlotOverride;
    unsigned char mMinOverride;
    unsigned char mMaxOverride;
    unsigned char mConsiderWeaponRangeOverride;
    unsigned char mWeaponRangeCalcMethodOverride;
    unsigned char mCalcXZDistanceOverride;
    unsigned char mYLengthOverride;
};

class ConditionNaviAttentionDistance : public ConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mMax;
    float mMin;
    TargetSlot mTargetSlot;
    bool mIsIgnoreHeight;
    unsigned char mTargetSlotOverride;
    unsigned char mMinOverride;
    unsigned char mMaxOverride;
    unsigned char mIsIgnoreHeightOverride;
};

class NaviFlagFields : public ConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    bool mIsAppear;
    bool mIsArrivedAttention;
    bool mIsArrivedTarget;
    bool mIsCautionLife;
    bool mIsFollowMove;
    bool mIsLockOn;
    bool mIsPlayLockOn;
    bool mIsRequestStop;
    unsigned char mIsArrivedTargetOverride;
    unsigned char mIsArrivedAttentionOverride;
    unsigned char mIsAppearOverride;
    unsigned char mIsLockOnOverride;
    unsigned char mIsPlayLockOnOverride;
    unsigned char mIsRequestStopOverride;
    unsigned char mIsFollowMoveOverride;
    unsigned char mIsCautionLifeOverride;
};

class ConditionNaviMoveFollowPlayer : public ConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mDistMoveDefault;
    float mDistMoveFly;
    float mDistMoveJump;
    float mHeightMoveFly;
    TargetSlot mTargetSlot;
    unsigned char mTargetSlotOverride;
    unsigned char mDistMoveDefaultOverride;
    unsigned char mDistMoveFlyOverride;
    unsigned char mHeightMoveFlyOverride;
    unsigned char mDistMoveJumpOverride;
};

}  // namespace game::bsa
