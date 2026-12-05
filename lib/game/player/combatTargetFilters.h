#pragma once

#include "game/player/combatTargetConditions.h"

namespace game::bsa {

class ActionVerbPickConditionHeight : public game::bsa::ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mHeightMax;
    float mHeightMin;
    bool mIsInverse;
    bool mMaxInf;
    bool mMinInf;
    unsigned char mHeightMinOverride;
    unsigned char mMinInfOverride;
    unsigned char mHeightMaxOverride;
    unsigned char mMaxInfOverride;
    unsigned char mIsInverseOverride;
};

class ActionVerbPickConditionLOS : public game::bsa::ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mCharactorType;
    float mAngle;
    float mDist;
    bool mIsOK;
    bool mIsOverrideCharactorType;
    unsigned char mDistOverride;
    unsigned char mAngleOverride;
    unsigned char mIsOverrideCharactorTypeOverride;
    unsigned char mCharactorTypeOverride;
    unsigned char mIsOKOverride;
};

class ActionVerbPickConditionRayCast : public game::bsa::ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::Vector3f mOffset;
    TargetSlot mTargetSlot;
    bool mAttackPos;
    bool mIsOK;
    unsigned char mOffsetOverride;
    unsigned char mTargetSlotOverride;
    unsigned char mAttackPosOverride;
    unsigned char mIsOKOverride;
};

class ActionVerbPickConditionVAngle : public game::bsa::ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mBaseBone;
    float mAngleLower;
    float mAngleUpper;
    float mNoExecuteMaxHeight;
    float mNoExecuteMinHeight;
    unsigned char mNoExecuteMinHeightOverride;
    unsigned char mNoExecuteMaxHeightOverride;
    unsigned char mAngleUpperOverride;
    unsigned char mAngleLowerOverride;
    unsigned char mBaseBoneOverride;
};

}  // namespace game::bsa
