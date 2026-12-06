#include "game/ai/gameAutoNodeParameters97.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Bool[] = "Bool";
inline constexpr char ChemicalType[] = "ChemicalType";
inline constexpr char EventType[] = "EventType";
inline constexpr char ExternalDamageElement[] = "ExternalDamageElement";
inline constexpr char F32[] = "F32";
inline constexpr char HasReceived[] = "HasReceived";
inline constexpr char HasToBeCalmedDown[] = "HasToBeCalmedDown";
inline constexpr char InitVelocity[] = "InitVelocity";
inline constexpr char IsChild[] = "IsChild";
inline constexpr char IsDeath[] = "IsDeath";
inline constexpr char IsDemoInput[] = "IsDemoInput";
inline constexpr char IsEventStartInterval[] = "IsEventStartInterval";
inline constexpr char IsEventStartIntervalTrig[] = "IsEventStartIntervalTrig";
inline constexpr char IsLand[] = "IsLand";
inline constexpr char IsReceive[] = "IsReceive";
inline constexpr char IsRequestingGetEvent[] = "IsRequestingGetEvent";
inline constexpr char IsSameRoom[] = "IsSameRoom";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void QueryPlacementMotionIsResourceBriedPlacement::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPlayerIsChild::bindParameters() {
    bindBoolOutput(parameterKeys::IsChild, mIsChild);
}

void QueryPoeCanteraIsOwnerSmashDie::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPoeCanteraIsOwnerSmashDieEnd::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPoeMegIsForceDisappear::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPoeMegIsNeedDodgeModule::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPoeSafeCheckAtDie::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPotContactRollingPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPouchContentIsRequestingGetEvent::bindParameters() {
    bindBoolOutput(parameterKeys::IsRequestingGetEvent, mIsRequestingGetEvent);
}

void QueryQuadrupedHasToBeCalmedDown::bindParameters() {
    bindBoolOutput(parameterKeys::HasToBeCalmedDown, mHasToBeCalmedDown);
}

void QueryRRCCalcDirectionAngle::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryReceiveJumpedAcrossObjectMessage::bindParameters() {
    bindBoolOutput(parameterKeys::HasReceived, mHasReceived);
}

void QueryReflectBeamGetGuardBeamPowerRate::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryRidableIsDemoInput::bindParameters() {
    bindBoolOutput(parameterKeys::IsDemoInput, mIsDemoInput);
}

void QueryRidableIsEventStartInterval::bindParameters() {
    bindBoolOutput(parameterKeys::IsEventStartInterval, mIsEventStartInterval);
}

void QueryRidableIsEventStartIntervalTrig::bindParameters() {
    bindBoolOutput(parameterKeys::IsEventStartIntervalTrig, mIsEventStartIntervalTrig);
}

void QueryRiderGetIsRideFrame::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryRiderIsPrevCheckEventStartInterval::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryRiderIsRidableDeath::bindParameters() {
    bindBoolOutput(parameterKeys::IsDeath, mIsDeath);
}

void QueryRiderIsRideCapstan::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryScrubForestStageManagerSelectEventType::bindParameters() {
    bindIntOutput(parameterKeys::EventType, mEventType);
}

void QuerySensorHitGetAttackerChemicalType::bindParameters() {
    bindIntOutput(parameterKeys::ChemicalType, mChemicalType);
}

void QuerySensorHitIsContactForbidAutoPlacementArea::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QuerySheathParentIsShooterPrepared::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QuerySheathParentIsWeaponStateDrawn::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryShieldEquipedByPlayerChild::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryShootableGetInitVelocity::bindParameters() {
    bindVectorOutput(parameterKeys::InitVelocity, mInitVelocity);
}

void QueryShootableGetIsValidCreatorLink::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryShootableTargetIsActiveLastAtSensor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QuerySkullKidIsAvoidFromGeneralSensor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTargetGetTargetEquipedMirrorShieldAbsorbElement::bindParameters() {
    bindIntOutput(parameterKeys::ExternalDamageElement, mExternalDamageElement);
}

void QueryTektiteIsLand::bindParameters() {
    bindBoolOutput(parameterKeys::IsLand, mIsLand);
}

void QueryTestSample::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTombStoneExistsSpiritActor::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryTombstoneReceiveMoveEndMessage::bindParameters() {
    bindBoolOutput(parameterKeys::IsReceive, mIsReceive);
}

void QueryTrickyDoorDestructionOverwrite::bindParameters() {
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
}

void QueryTwinrovaBulletIsShootChemicalArea::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryUserPerceptionGetDirX::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryUserPerceptionGetDirZ::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryVolumeStatsUserIsPlayerInFirstRoom::bindParameters() {
    bindBoolOutput(parameterKeys::IsSameRoom, mIsSameRoom);
}

}  // namespace game::ai
