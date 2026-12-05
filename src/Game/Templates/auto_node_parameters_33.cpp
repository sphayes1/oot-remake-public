#include "game/ai/gameAutoNodeParameters33.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AttackDirection[] = "AttackDirection";
inline constexpr char AttackType[] = "AttackType";
inline constexpr char Deactivate[] = "Deactivate";
inline constexpr char GanonDesiredSweepOutType[] = "GanonDesiredSweepOutType";
inline constexpr char GuardDirection[] = "GuardDirection";
inline constexpr char IsActiveHoldEvent[] = "IsActiveHoldEvent";
inline constexpr char IsNotGuardSlow[] = "IsNotGuardSlow";
inline constexpr char IsPulseHoldEvent[] = "IsPulseHoldEvent";
inline constexpr char LookingController[] = "LookingController";
inline constexpr char Mode[] = "Mode";
inline constexpr char Partial[] = "Partial";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char Value[] = "Value";
}  // namespace parameterKeys

void QueryASGetHoldEventAcceptInput::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventAnmSeqCancel::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventAtCollision::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::AttackDirection, mAttackDirection);
    bindIntOutput(parameterKeys::AttackType, mAttackType);
}

void QueryASGetHoldEventAttachmentVisibleOn::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventAwarenessScale::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryASGetHoldEventBounceSuppressor::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventBowCharge::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventBurstPeriod::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventChangeForm::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventChangeSeFloorContact::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventDeceleration::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void QueryASGetHoldEventDisableAIScheduleLOD::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventDisableArmFaceEvent::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventDisableBoneModifier::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindStringOutput(parameterKeys::Value, mValue);
}

void QueryASGetHoldEventDisableGuard::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventEffectOn::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventFailedCancel::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventFixedMoveDirection::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventFreeMoving::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventGanonGanonSweepOut_829a44a0::bindParameters() {
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::GanonDesiredSweepOutType, mGanonDesiredSweepOutType);
}

void QueryASGetHoldEventGetOffBack::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventGuard_829a5350::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::GuardDirection, mGuardDirection);
    bindBoolOutput(parameterKeys::IsNotGuardSlow, mIsNotGuardSlow);
}

void QueryASGetHoldEventGuardBreak::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventHandIK::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindBoolOutput(parameterKeys::Deactivate, mDeactivate);
    bindStringOutput(parameterKeys::Mode, mMode);
}

void QueryASGetHoldEventHasToSyncRiderAnm::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventInvalidAutoHeadLookIK::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventJstAvdRec_829a8680::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::AttackDirection, mAttackDirection);
    bindIntOutput(parameterKeys::AttackType, mAttackType);
}

void QueryASGetHoldEventJumpCancel::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventKeepBoneControlAngle::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindStringOutput(parameterKeys::LookingController, mLookingController);
}

void QueryASGetHoldEventLadderStepSync::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventModelInvisible::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
    bindIntOutput(parameterKeys::Value, mValue);
}

void QueryASGetHoldEventMogurudoWaitEating::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventNoAutoAim::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventNoBlinkChangeFaceEmotion::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventNoChangeFaceAS::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventNoCurveInputAS::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventNoFaceControll::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventNoFeedbackControl::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventNoSeFloorContact::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

void QueryASGetHoldEventNoSpurs::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveHoldEvent, mIsActiveHoldEvent);
    bindBoolOutput(parameterKeys::IsPulseHoldEvent, mIsPulseHoldEvent);
}

}  // namespace game::ai
