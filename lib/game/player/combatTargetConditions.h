#pragma once

#include "pp/ppParamVisitor.h"
#include "game/player/combatParameterTypes.h"

namespace game::bsa {

class alignas(8) ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mDefineNameHash;
    unsigned char mDefineNameHashOverride;
};
static_assert(sizeof(ActionVerbPickConditionBase) == 0x40);

class alignas(8) ConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    unsigned int mDefineNameHash;
    int mLogic;
    int mLogicSuffix;
    unsigned char mLogicOverride;
    unsigned char mLogicSuffixOverride;
    unsigned char mDefineNameHashOverride;
};
static_assert(sizeof(ConditionBase) == 0x48);

}  // namespace game::bsa

namespace game::bsa {

class ActionVerbPickConditionShapeCast : public game::bsa::ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    TargetSlot& getTargetSlot();
    bool& getIsUseMainRigidBody();
    sead::SafeString& getControllerName();
    sead::SafeString& getBodyName();
    sead::Vector3f& getStartPosOffset();
    sead::Vector3f& getEndPosOffset();
    float& getNoShapeCheckDistanceToTarget();
    bool& getDoNotActionGroundHit();
    bool& getIsDebugDraw();

    sead::SafeString mBodyName;
    sead::SafeString mControllerName;
    sead::Vector3f mEndPosOffset;
    float mNoShapeCheckDistanceToTarget;
    sead::Vector3f mStartPosOffset;
    TargetSlot mTargetSlot;
    bool mDoNotActionGroundHit;
    bool mIsDebugDraw;
    bool mIsUseMainRigidBody;
    unsigned char mTargetSlotOverride;
    unsigned char mIsUseMainRigidBodyOverride;
    unsigned char mControllerNameOverride;
    unsigned char mBodyNameOverride;
    unsigned char mStartPosOffsetOverride;
    unsigned char mEndPosOffsetOverride;
    unsigned char mNoShapeCheckDistanceToTargetOverride;
    unsigned char mDoNotActionGroundHitOverride;
    unsigned char mIsDebugDrawOverride;
};

enum class ActionVerbPickConditionTargetActionVerbAttributesValue : int;
enum class ActionVerbPickConditionTargetAttentionDoActionTypeValue : int;

class ActionVerbPickConditionTarget : public game::bsa::ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    ActionVerbPickConditionTargetActionVerbAttributesValue mActionVerbAttributes;
    ActionVerbPickConditionTargetAttentionDoActionTypeValue mAttentionDoActionType;
    TargetSlot mTargetSlot;
    bool mCheckActionVerbAttributes;
    bool mCheckAttentionDoActionType;
    bool mCheckIsForbidAttackPermission;
    bool mIsInvalidTargetSlot;
    bool mIsNegativeActionVerbAttributes;
    bool mIsNegativeForbidAttack;
    unsigned char mTargetSlotOverride;
    unsigned char mIsInvalidTargetSlotOverride;
    unsigned char mCheckAttentionDoActionTypeOverride;
    unsigned char mAttentionDoActionTypeOverride;
    unsigned char mCheckActionVerbAttributesOverride;
    unsigned char mActionVerbAttributesOverride;
    unsigned char mIsNegativeActionVerbAttributesOverride;
    unsigned char mCheckIsForbidAttackPermissionOverride;
    unsigned char mIsNegativeForbidAttackOverride;
};

class ActionVerbPickConditionTargetIsBehind : public game::bsa::ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    pp::Angle mAngleMax;
    pp::Angle mAngleMin;
    TargetSlot mTargetSlot;
    bool mIsInvertResult;
    unsigned char mTargetSlotOverride;
    unsigned char mAngleMinOverride;
    unsigned char mAngleMaxOverride;
    unsigned char mIsInvertResultOverride;
};

class ActionVerbPickConditionTargetLOS : public game::bsa::ActionVerbPickConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mCharactorType;
    float mAngle;
    float mDist;
    TargetSlot mTargetSlot;
    bool mIsCalcTargetDist;
    bool mIsOK;
    bool mIsOverrideCharactorType;
    unsigned char mTargetSlotOverride;
    unsigned char mIsOKOverride;
    unsigned char mIsOverrideCharactorTypeOverride;
    unsigned char mCharactorTypeOverride;
    unsigned char mAngleOverride;
    unsigned char mIsCalcTargetDistOverride;
    unsigned char mDistOverride;
};

class ConditionTargetDiffHeight : public game::bsa::ConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    float mMax;
    float mMin;
    TargetSlot mTargetSlot;
    bool mDistinguishPositiveAndNegative;
    unsigned char mTargetSlotOverride;
    unsigned char mMinOverride;
    unsigned char mMaxOverride;
    unsigned char mDistinguishPositiveAndNegativeOverride;
};

class ConditionGeneralCounterUnderZero : public game::bsa::ConditionBase {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    sead::SafeString mCounterName;
    bool mIsNoExistError;
    bool mIsNoExistResult;
    bool mIsStopResult;
    unsigned char mCounterNameOverride;
    unsigned char mIsStopResultOverride;
    unsigned char mIsNoExistResultOverride;
    unsigned char mIsNoExistErrorOverride;
};

}  // namespace game::bsa
