#include "game/ai/gameAutoNodeParameters95.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char AreaView[] = "AreaView";
inline constexpr char Bool[] = "Bool";
inline constexpr char CalcSkipTime[] = "CalcSkipTime";
inline constexpr char F32[] = "F32";
inline constexpr char HandType[] = "HandType";
inline constexpr char IsChangeAnimationToAsbb[] = "IsChangeAnimationToAsbb";
inline constexpr char IsEquipped[] = "IsEquipped";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsExistPoint[] = "IsExistPoint";
inline constexpr char IsFinished[] = "IsFinished";
inline constexpr char IsHit[] = "IsHit";
inline constexpr char IsInArea[] = "IsInArea";
inline constexpr char IsRotateMode[] = "IsRotateMode";
inline constexpr char IsSetup[] = "IsSetup";
inline constexpr char IsVibrate[] = "IsVibrate";
inline constexpr char Mat34F[] = "Mat34F";
inline constexpr char MirrorShieldState[] = "MirrorShieldState";
inline constexpr char ReflectBeamElement[] = "ReflectBeamElement";
inline constexpr char ReflectPos[] = "ReflectPos";
inline constexpr char Result[] = "Result";
inline constexpr char State[] = "State";
inline constexpr char String[] = "String";
inline constexpr char Vector[] = "Vector";
inline constexpr char isPossible[] = "isPossible";
}  // namespace parameterKeys

void QueryIsExistGameClearSave::bindParameters() {
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QueryIsFinishedCreateAllEquipment::bindParameters() {
    bindBoolOutput(parameterKeys::IsFinished, mIsFinished);
}

void QueryIsInEnemyLookoutArea::bindParameters() {
    bindBoolOutput(parameterKeys::IsInArea, mIsInArea);
}

void QueryIsInvincibleAny::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsLifeValid::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsNoPopUp::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsPouchPlayerRotateMode::bindParameters() {
    bindBoolOutput(parameterKeys::IsRotateMode, mIsRotateMode);
}

void QueryIsRecieveEnemyDictionaryMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsSheikahStoneOpen::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsTrickyDoorPlayerHitCheck::bindParameters() {
    bindBoolOutput(parameterKeys::IsHit, mIsHit);
}

void QueryIsVibrate::bindParameters() {
    bindBoolOutput(parameterKeys::IsVibrate, mIsVibrate);
}

void QueryKakashiDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsChangeAnimationToAsbb, mIsChangeAnimationToAsbb);
}

void QueryKeeseTargetEquippedSkullMask::bindParameters() {
    bindBoolOutput(parameterKeys::IsEquipped, mIsEquipped);
}

void QueryKokiriComeCloserRecieveMessage::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryKotakeKoumeGetAtHitShieldMorrorShieldState::bindParameters() {
    bindIntOutput(parameterKeys::MirrorShieldState, mMirrorShieldState);
}

void QueryKotakeKoumeGetBattleTargetMirrorShieldState::bindParameters() {
    bindIntOutput(parameterKeys::MirrorShieldState, mMirrorShieldState);
}

void QueryKotakeKoumeGetBeamPowerRate::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryKotakeKoumeGetStartReflectBeamPos::bindParameters() {
    bindVectorOutput(parameterKeys::ReflectPos, mReflectPos);
}

void QueryLODGetAreaView::bindParameters() {
    bindIntOutput(parameterKeys::AreaView, mAreaView);
}

void QueryLODGetCalcSkipTime::bindParameters() {
    bindFloatOutput(parameterKeys::CalcSkipTime, mCalcSkipTime);
}

void QueryLeverSwitchStick::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryLifeCheckIsNormalDie::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableCheckAttentionActorsHasGrade::bindParameters() {
    bindBoolOutput(parameterKeys::isPossible, misPossible);
}

void QueryLiftableIsOnGround::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableIsPut::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableIsPutting::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryLiftableStateIsSetup::bindParameters() {
    bindBoolOutput(parameterKeys::IsSetup, mIsSetup);
}

void QueryLifterIsStateNothing::bindParameters() {
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryLifterIsStateOnlyLifting::bindParameters() {
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryLifterTryGetCurrentHandTypeFromCurrentKey::bindParameters() {
    bindIntOutput(parameterKeys::HandType, mHandType);
}

void QueryLookIKGetCurrentParamVariationName::bindParameters() {
    bindStringOutput(parameterKeys::String, mString);
}

void QueryMathGetPi::bindParameters() {
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryMiniGameDiggingHoleIsExistPoint::bindParameters() {
    bindBoolOutput(parameterKeys::IsExistPoint, mIsExistPoint);
}

void QueryMiniGameGetPlayerPos::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryMirrorShieldCalcChemicalForwardMat::bindParameters() {
    bindObjectOutput(parameterKeys::Mat34F, mMat34F);
}

void QueryMirrorShieldCheckEmitAvailableEffect::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMirrorShieldCheckNoLightRadiate::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMirrorShieldGetCurrentState::bindParameters() {
    bindIntOutput(parameterKeys::State, mState);
}

void QueryMirrorShieldGetReflectBeamElement::bindParameters() {
    bindIntOutput(parameterKeys::ReflectBeamElement, mReflectBeamElement);
}

void QueryMirrorShieldHasToReflectBeam::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
