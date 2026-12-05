#include "game/player/combatTargetConditions.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionVerbPickConditionShapeCast> {
    using Type = game::bsa::ActionVerbPickConditionBase;
};
template <> struct ParamParent<game::bsa::ActionVerbPickConditionTarget> {
    using Type = game::bsa::ActionVerbPickConditionBase;
};
template <> struct ParamParent<game::bsa::ActionVerbPickConditionTargetIsBehind> {
    using Type = game::bsa::ActionVerbPickConditionBase;
};
template <> struct ParamParent<game::bsa::ActionVerbPickConditionTargetLOS> {
    using Type = game::bsa::ActionVerbPickConditionBase;
};
template <> struct ParamParent<game::bsa::ConditionTargetDiffHeight> {
    using Type = game::bsa::ConditionBase;
};
template <> struct ParamParent<game::bsa::ConditionGeneralCounterUnderZero> {
    using Type = game::bsa::ConditionBase;
};
extern template class ParamClassInfo<game::bsa::ActionVerbPickConditionBase>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerbPickConditionTargetActionVerbAttributesValue>;
extern template class TypedParam<game::bsa::ActionVerbPickConditionTargetAttentionDoActionTypeValue>;
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionShapeCastKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char IsUseMainRigidBody[] = "IsUseMainRigidBody";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char BodyName[] = "BodyName";
inline constexpr char StartPosOffset[] = "StartPosOffset";
inline constexpr char EndPosOffset[] = "EndPosOffset";
inline constexpr char NoShapeCheckDistanceToTarget[] = "NoShapeCheckDistanceToTarget";
inline constexpr char DoNotActionGroundHit[] = "DoNotActionGroundHit";
inline constexpr char IsDebugDraw[] = "IsDebugDraw";
}  // namespace ActionVerbPickConditionShapeCastKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionShapeCastDefaults {
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr bool IsUseMainRigidBody = true;
extern const sead::SafeString ControllerName;
extern const sead::SafeString BodyName;
inline constexpr sead::Vector3f StartPosOffset = {0.0f, 0.0f, 0.0f};
inline constexpr sead::Vector3f EndPosOffset = {0.0f, 0.0f, 0.0f};
inline constexpr float NoShapeCheckDistanceToTarget = 0.0f;
inline constexpr bool DoNotActionGroundHit = true;
inline constexpr bool IsDebugDraw = false;
}  // namespace ActionVerbPickConditionShapeCastDefaults

pp::VisitResult ActionVerbPickConditionShapeCast::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionShapeCastKeys;
    namespace defaults = ActionVerbPickConditionShapeCastDefaults;
    using Owner = ActionVerbPickConditionShapeCast;

    if (game::bsa::ActionVerbPickConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 0, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsUseMainRigidBody, mIsUseMainRigidBody,
                             &Owner::mIsUseMainRigidBodyOverride, 1, defaults::IsUseMainRigidBody))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ControllerName, mControllerName,
                             &Owner::mControllerNameOverride, 2, defaults::ControllerName))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::BodyName, mBodyName,
                             &Owner::mBodyNameOverride, 3, defaults::BodyName))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::StartPosOffset, mStartPosOffset,
                             &Owner::mStartPosOffsetOverride, 4, defaults::StartPosOffset))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::EndPosOffset, mEndPosOffset,
                             &Owner::mEndPosOffsetOverride, 5, defaults::EndPosOffset))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::NoShapeCheckDistanceToTarget, mNoShapeCheckDistanceToTarget,
                             &Owner::mNoShapeCheckDistanceToTargetOverride, 6, defaults::NoShapeCheckDistanceToTarget))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::DoNotActionGroundHit, mDoNotActionGroundHit,
                             &Owner::mDoNotActionGroundHitOverride, 7, defaults::DoNotActionGroundHit))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsDebugDraw, mIsDebugDraw,
                             &Owner::mIsDebugDrawOverride, 8, defaults::IsDebugDraw)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionVerbPickConditionShapeCast::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = ActionVerbPickConditionShapeCastKeys;

    if (game::bsa::ActionVerbPickConditionBase::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUseMainRigidBody, getIsUseMainRigidBody()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ControllerName, getControllerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyName, getBodyName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartPosOffset, getStartPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EndPosOffset, getEndPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NoShapeCheckDistanceToTarget, getNoShapeCheckDistanceToTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DoNotActionGroundHit, getDoNotActionGroundHit()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsDebugDraw, getIsDebugDraw()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionTargetKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char IsInvalidTargetSlot[] = "IsInvalidTargetSlot";
inline constexpr char CheckAttentionDoActionType[] = "CheckAttentionDoActionType";
inline constexpr char AttentionDoActionType[] = "AttentionDoActionType";
inline constexpr char CheckActionVerbAttributes[] = "CheckActionVerbAttributes";
inline constexpr char ActionVerbAttributes[] = "ActionVerbAttributes";
inline constexpr char IsNegativeActionVerbAttributes[] = "IsNegativeActionVerbAttributes";
inline constexpr char CheckIsForbidAttackPermission[] = "CheckIsForbidAttackPermission";
inline constexpr char IsNegativeForbidAttack[] = "IsNegativeForbidAttack";
}  // namespace ActionVerbPickConditionTargetKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionTargetDefaults {
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(3);
inline constexpr bool IsInvalidTargetSlot = false;
inline constexpr bool CheckAttentionDoActionType = false;
inline constexpr game::bsa::ActionVerbPickConditionTargetAttentionDoActionTypeValue AttentionDoActionType = static_cast<game::bsa::ActionVerbPickConditionTargetAttentionDoActionTypeValue>(3);
inline constexpr bool CheckActionVerbAttributes = false;
inline constexpr game::bsa::ActionVerbPickConditionTargetActionVerbAttributesValue ActionVerbAttributes = static_cast<game::bsa::ActionVerbPickConditionTargetActionVerbAttributesValue>(0);
inline constexpr bool IsNegativeActionVerbAttributes = false;
inline constexpr bool CheckIsForbidAttackPermission = false;
inline constexpr bool IsNegativeForbidAttack = false;
}  // namespace ActionVerbPickConditionTargetDefaults

pp::VisitResult ActionVerbPickConditionTarget::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionTargetKeys;
    namespace defaults = ActionVerbPickConditionTargetDefaults;
    using Owner = ActionVerbPickConditionTarget;

    if (game::bsa::ActionVerbPickConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 0, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsInvalidTargetSlot, mIsInvalidTargetSlot,
                             &Owner::mIsInvalidTargetSlotOverride, 1, defaults::IsInvalidTargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CheckAttentionDoActionType, mCheckAttentionDoActionType,
                             &Owner::mCheckAttentionDoActionTypeOverride, 2, defaults::CheckAttentionDoActionType))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AttentionDoActionType, mAttentionDoActionType,
                             &Owner::mAttentionDoActionTypeOverride, 3, defaults::AttentionDoActionType))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CheckActionVerbAttributes, mCheckActionVerbAttributes,
                             &Owner::mCheckActionVerbAttributesOverride, 4, defaults::CheckActionVerbAttributes))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ActionVerbAttributes, mActionVerbAttributes,
                             &Owner::mActionVerbAttributesOverride, 5, defaults::ActionVerbAttributes))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsNegativeActionVerbAttributes, mIsNegativeActionVerbAttributes,
                             &Owner::mIsNegativeActionVerbAttributesOverride, 6, defaults::IsNegativeActionVerbAttributes))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CheckIsForbidAttackPermission, mCheckIsForbidAttackPermission,
                             &Owner::mCheckIsForbidAttackPermissionOverride, 7, defaults::CheckIsForbidAttackPermission))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsNegativeForbidAttack, mIsNegativeForbidAttack,
                             &Owner::mIsNegativeForbidAttackOverride, 8, defaults::IsNegativeForbidAttack)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionTargetIsBehindKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char AngleMin[] = "AngleMin";
inline constexpr char AngleMax[] = "AngleMax";
inline constexpr char IsInvertResult[] = "IsInvertResult";
}  // namespace ActionVerbPickConditionTargetIsBehindKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionTargetIsBehindDefaults {
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(13);
inline constexpr float AngleMin = 0.0f;
inline constexpr float AngleMax = 60.0f;
inline constexpr bool IsInvertResult = false;
}  // namespace ActionVerbPickConditionTargetIsBehindDefaults

pp::VisitResult ActionVerbPickConditionTargetIsBehind::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionTargetIsBehindKeys;
    namespace defaults = ActionVerbPickConditionTargetIsBehindDefaults;
    using Owner = ActionVerbPickConditionTargetIsBehind;

    if (game::bsa::ActionVerbPickConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 0, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AngleMin, mAngleMin,
                             &Owner::mAngleMinOverride, 1, defaults::AngleMin))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AngleMax, mAngleMax,
                             &Owner::mAngleMaxOverride, 2, defaults::AngleMax))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsInvertResult, mIsInvertResult,
                             &Owner::mIsInvertResultOverride, 3, defaults::IsInvertResult)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionTargetLOSKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char IsOK[] = "IsOK";
inline constexpr char IsOverrideCharactorType[] = "IsOverrideCharactorType";
inline constexpr char CharactorType[] = "CharactorType";
inline constexpr char Angle[] = "Angle";
inline constexpr char IsCalcTargetDist[] = "IsCalcTargetDist";
inline constexpr char Dist[] = "Dist";
}  // namespace ActionVerbPickConditionTargetLOSKeys

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionTargetLOSDefaults {
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr bool IsOK = true;
inline constexpr bool IsOverrideCharactorType = false;
extern const sead::SafeString CharactorType;
inline constexpr float Angle = 0.0f;
inline constexpr bool IsCalcTargetDist = false;
inline constexpr float Dist = -1.0f;
}  // namespace ActionVerbPickConditionTargetLOSDefaults

pp::VisitResult ActionVerbPickConditionTargetLOS::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ActionVerbPickConditionTargetLOSKeys;
    namespace defaults = ActionVerbPickConditionTargetLOSDefaults;
    using Owner = ActionVerbPickConditionTargetLOS;

    if (game::bsa::ActionVerbPickConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 0, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsOK, mIsOK,
                             &Owner::mIsOKOverride, 1, defaults::IsOK))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsOverrideCharactorType, mIsOverrideCharactorType,
                             &Owner::mIsOverrideCharactorTypeOverride, 2, defaults::IsOverrideCharactorType))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::CharactorType, mCharactorType,
                             &Owner::mCharactorTypeOverride, 3, defaults::CharactorType))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Angle, mAngle,
                             &Owner::mAngleOverride, 4, defaults::Angle))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsCalcTargetDist, mIsCalcTargetDist,
                             &Owner::mIsCalcTargetDistOverride, 5, defaults::IsCalcTargetDist))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::Dist, mDist,
                             &Owner::mDistOverride, 6, defaults::Dist)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ConditionTargetDiffHeightKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
inline constexpr char DistinguishPositiveAndNegative[] = "DistinguishPositiveAndNegative";
}  // namespace ConditionTargetDiffHeightKeys

namespace __attribute__((visibility("hidden"))) ConditionTargetDiffHeightDefaults {
inline constexpr game::bsa::TargetSlot TargetSlot = static_cast<game::bsa::TargetSlot>(0);
inline constexpr float Min = 0.0f;
inline constexpr float Max = 0.0f;
inline constexpr bool DistinguishPositiveAndNegative = false;
}  // namespace ConditionTargetDiffHeightDefaults

pp::VisitResult ConditionTargetDiffHeight::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ConditionTargetDiffHeightKeys;
    namespace defaults = ConditionTargetDiffHeightDefaults;
    using Owner = ConditionTargetDiffHeight;

    if (game::bsa::ConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::TargetSlot, mTargetSlot,
                             &Owner::mTargetSlotOverride, 0, defaults::TargetSlot))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Min, mMin,
                             &Owner::mMinOverride, 1, defaults::Min))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Max, mMax,
                             &Owner::mMaxOverride, 2, defaults::Max))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::DistinguishPositiveAndNegative, mDistinguishPositiveAndNegative,
                             &Owner::mDistinguishPositiveAndNegativeOverride, 3, defaults::DistinguishPositiveAndNegative)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ConditionGeneralCounterUnderZeroKeys {
inline constexpr char CounterName[] = "CounterName";
inline constexpr char IsStopResult[] = "IsStopResult";
inline constexpr char IsNoExistResult[] = "IsNoExistResult";
inline constexpr char IsNoExistError[] = "IsNoExistError";
}  // namespace ConditionGeneralCounterUnderZeroKeys

namespace __attribute__((visibility("hidden"))) ConditionGeneralCounterUnderZeroDefaults {
extern const sead::SafeString CounterName;
inline constexpr bool IsStopResult = false;
inline constexpr bool IsNoExistResult = true;
inline constexpr bool IsNoExistError = true;
}  // namespace ConditionGeneralCounterUnderZeroDefaults

pp::VisitResult ConditionGeneralCounterUnderZero::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = ConditionGeneralCounterUnderZeroKeys;
    namespace defaults = ConditionGeneralCounterUnderZeroDefaults;
    using Owner = ConditionGeneralCounterUnderZero;

    if (game::bsa::ConditionBase::registerFields(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<Owner>(this, keys::CounterName, mCounterName,
                             &Owner::mCounterNameOverride, 0, defaults::CounterName))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsStopResult, mIsStopResult,
                             &Owner::mIsStopResultOverride, 1, defaults::IsStopResult))
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsNoExistResult, mIsNoExistResult,
                             &Owner::mIsNoExistResultOverride, 2, defaults::IsNoExistResult))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsNoExistError, mIsNoExistError,
                             &Owner::mIsNoExistErrorOverride, 3, defaults::IsNoExistError)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::bsa
