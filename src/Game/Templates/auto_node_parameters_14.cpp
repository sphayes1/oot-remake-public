#include "game/ai/gameAutoNodeParameters14.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ASBBKeyBool[] = "ASBBKeyBool";
inline constexpr char ActorHolderIndex[] = "ActorHolderIndex";
inline constexpr char ActorHolderKey[] = "ActorHolderKey";
inline constexpr char AddOverrunDist[] = "AddOverrunDist";
inline constexpr char AnimName[] = "AnimName";
inline constexpr char Axis[] = "Axis";
inline constexpr char Base[] = "Base";
inline constexpr char Bool[] = "Bool";
inline constexpr char Button[] = "Button";
inline constexpr char ChallengeName[] = "ChallengeName";
inline constexpr char ChallengeStep[] = "ChallengeStep";
inline constexpr char DirLeapRatio[] = "DirLeapRatio";
inline constexpr char EndPos[] = "EndPos";
inline constexpr char EventName[] = "EventName";
inline constexpr char Exponent[] = "Exponent";
inline constexpr char F32[] = "F32";
inline constexpr char FinishDegRange[] = "FinishDegRange";
inline constexpr char FinishDegRangeWhenEnter[] = "FinishDegRangeWhenEnter";
inline constexpr char FlagType[] = "FlagType";
inline constexpr char Forward[] = "Forward";
inline constexpr char FromVal[] = "FromVal";
inline constexpr char FrontSpeedRatio[] = "FrontSpeedRatio";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char HasToCue[] = "HasToCue";
inline constexpr char InitSpeed[] = "InitSpeed";
inline constexpr char IsAngryEnable[] = "IsAngryEnable";
inline constexpr char IsArrived[] = "IsArrived";
inline constexpr char IsBancParamValue[] = "IsBancParamValue";
inline constexpr char IsBox[] = "IsBox";
inline constexpr char IsCheckReverseNormal[] = "IsCheckReverseNormal";
inline constexpr char IsDeactivate[] = "IsDeactivate";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsEatEnable[] = "IsEatEnable";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsExist[] = "IsExist";
inline constexpr char IsFollowPlayer[] = "IsFollowPlayer";
inline constexpr char IsGoldSkull[] = "IsGoldSkull";
inline constexpr char IsIgnoreChallengeProgressUI[] = "IsIgnoreChallengeProgressUI";
inline constexpr char IsIgnoreCompletedChallenge[] = "IsIgnoreCompletedChallenge";
inline constexpr char IsLoveEnable[] = "IsLoveEnable";
inline constexpr char IsMin[] = "IsMin";
inline constexpr char IsNoMorph[] = "IsNoMorph";
inline constexpr char IsUpdate[] = "IsUpdate";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char Max[] = "Max";
inline constexpr char Min[] = "Min";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveTargetPos[] = "MoveTargetPos";
inline constexpr char MoveTargetPosArea[] = "MoveTargetPosArea";
inline constexpr char MoveTargetPosDistancePercent[] = "MoveTargetPosDistancePercent";
inline constexpr char MoveTargetPosOverDistance[] = "MoveTargetPosOverDistance";
inline constexpr char MovementPoint[] = "MovementPoint";
inline constexpr char Name[] = "Name";
inline constexpr char Name_Child[] = "Name_Child";
inline constexpr char Name_Child_Wide[] = "Name_Child_Wide";
inline constexpr char Name_Wide[] = "Name_Wide";
inline constexpr char NoResetFlag[] = "NoResetFlag";
inline constexpr char Normal[] = "Normal";
inline constexpr char Output[] = "Output";
inline constexpr char PlayAction[] = "PlayAction";
inline constexpr char PosOffsetY[] = "PosOffsetY";
inline constexpr char Position[] = "Position";
inline constexpr char Power[] = "Power";
inline constexpr char Ratio[] = "Ratio";
inline constexpr char Result[] = "Result";
inline constexpr char ResultPos[] = "ResultPos";
inline constexpr char SLinkKey[] = "SLinkKey";
inline constexpr char SaveTarget0[] = "SaveTarget0";
inline constexpr char SaveTarget1[] = "SaveTarget1";
inline constexpr char Screen[] = "Screen";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SideSpeedRatio[] = "SideSpeedRatio";
inline constexpr char SlopeAngleDeg[] = "SlopeAngleDeg";
inline constexpr char SlotIndex[] = "SlotIndex";
inline constexpr char SpStepRateType[] = "SpStepRateType";
inline constexpr char Speed[] = "Speed";
inline constexpr char StartPos[] = "StartPos";
inline constexpr char StringA[] = "StringA";
inline constexpr char StringB[] = "StringB";
inline constexpr char TargetDir[] = "TargetDir";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TimeFrame[] = "TimeFrame";
inline constexpr char TimeOutFlames[] = "TimeOutFlames";
inline constexpr char TimerType[] = "TimerType";
inline constexpr char ToVal[] = "ToVal";
inline constexpr char Type[] = "Type";
inline constexpr char UserShapeTag[] = "UserShapeTag";
inline constexpr char ValidTargetNum[] = "ValidTargetNum";
inline constexpr char Value[] = "Value";
inline constexpr char index[] = "index";
}  // namespace parameterKeys

void QueryStalchildCalcMoveTargetPosForWander::bindParameters() {
    bindFloatInput(parameterKeys::MoveTargetPosArea, mMoveTargetPosArea);
    bindFloatInput(parameterKeys::MoveTargetPosDistancePercent, mMoveTargetPosDistancePercent);
    bindFloatInput(parameterKeys::MoveTargetPosOverDistance, mMoveTargetPosOverDistance);
    bindVectorOutput(parameterKeys::MoveTargetPos, mMoveTargetPos);
}

void QueryPhysicsIsHitBulletBodyEntity::bindParameters() {
    bindIntInput(parameterKeys::index, mindex);
    bindBoolInput(parameterKeys::IsCheckReverseNormal, mIsCheckReverseNormal);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqOneShotAddNonStructGameDataInt::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindIntInput(parameterKeys::Value, mValue);
}

void SeqOneShotSetNonStructGameDataInt::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindIntInput(parameterKeys::Value, mValue);
}

void SeqOneShotSetNonStructGameDataVector3::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindVectorInput(parameterKeys::Value, mValue);
}

void QueryTargetIsSensorHitUserShapeTag::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindIntInput(parameterKeys::UserShapeTag, mUserShapeTag);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteSetActorPos::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindBoolInput(parameterKeys::IsUpdate, mIsUpdate);
}

void ExecuteMiniGameChoiceTreasureActorHolderTryAdventActorInTBox::bindParameters() {
    bindStringInput(parameterKeys::ActorHolderKey, mActorHolderKey);
    bindIntInput(parameterKeys::ActorHolderIndex, mActorHolderIndex);
    bindFloatInput(parameterKeys::PosOffsetY, mPosOffsetY);
}

void OneShotLookIKSetActiveOrDeactive::bindParameters() {
    bindBoolInput(parameterKeys::IsDeactivate, mIsDeactivate);
    bindStringInput(parameterKeys::Type, mType);
}

void OneShotSoundStartUISound::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindStringInput(parameterKeys::SLinkKey, mSLinkKey);
}

void QueryNaviIsPlayerParamFlg::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteNaviPopMovementInfoRayCast::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindBoolInput(parameterKeys::IsFollowPlayer, mIsFollowPlayer);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::MovementPoint, mMovementPoint);
}

void SeqOneShotMoveBoxCursorByButton::bindParameters() {
    bindStringInput(parameterKeys::Screen, mScreen);
    bindStringInput(parameterKeys::Button, mButton);
}

void SeqOneShotRequestEvent::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
    bindBoolInput(parameterKeys::IsBancParamValue, mIsBancParamValue);
}

void QueryGameBalanceCalcAttackIntervalTimeIfStartNewAttackIntervalWithCurrentIntervalType::bindParameters() {
    bindFloatInput(parameterKeys::Ratio, mRatio);
    bindFloatOutput(parameterKeys::TimeFrame, mTimeFrame);
}

void QueryMathCalcSlopeAngleToForward::bindParameters() {
    bindVectorInput(parameterKeys::Normal, mNormal);
    bindVectorInput(parameterKeys::Forward, mForward);
    bindFloatOutput(parameterKeys::SlopeAngleDeg, mSlopeAngleDeg);
}

void QueryMathRandomS32Once::bindParameters() {
    bindIntSetting(parameterKeys::Min, mMin);
    bindIntSetting(parameterKeys::Max, mMax);
    bindIntOutput(parameterKeys::Output, mOutput);
}

void SeqQueryGetNonStructGameDataVector3::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindVectorOutput(parameterKeys::Value, mValue);
}

void QueryMathChaseF32ToF32::bindParameters() {
    bindFloatInput(parameterKeys::FromVal, mFromVal);
    bindFloatInput(parameterKeys::ToVal, mToVal);
    bindFloatInput(parameterKeys::Speed, mSpeed);
    bindFloatOutput(parameterKeys::Result, mResult);
    bindBoolOutput(parameterKeys::IsArrived, mIsArrived);
}

void ExecuteJumpToTarget::bindParameters() {
    bindFloatSetting(parameterKeys::FrontSpeedRatio, mFrontSpeedRatio);
    bindFloatSetting(parameterKeys::SideSpeedRatio, mSideSpeedRatio);
    bindFloatInput(parameterKeys::InitSpeed, mInitSpeed);
    bindVectorInput(parameterKeys::TargetDir, mTargetDir);
    bindFloatInput(parameterKeys::DirLeapRatio, mDirLeapRatio);
    bindFloatInput(parameterKeys::JumpHeight, mJumpHeight);
}

void ExecutePlayerCameraAiming::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::Name_Child, mName_Child);
    bindStringInput(parameterKeys::Name_Wide, mName_Wide);
    bindStringInput(parameterKeys::Name_Child_Wide, mName_Child_Wide);
}

void SeqExecuteSaveGameData::bindParameters() {
    bindIntInput(parameterKeys::SlotIndex, mSlotIndex);
    bindIntInput(parameterKeys::SaveTarget0, mSaveTarget0);
    bindIntInput(parameterKeys::SaveTarget1, mSaveTarget1);
    bindIntInput(parameterKeys::ValidTargetNum, mValidTargetNum);
}

void SeqQueryIsScreenAnimMin::bindParameters() {
    bindStringInput(parameterKeys::AnimName, mAnimName);
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolOutput(parameterKeys::IsMin, mIsMin);
}

void ExecutePeahatLarvaDisappearMove::bindParameters() {
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindVectorOutput(parameterKeys::MoveTargetPos, mMoveTargetPos);
}

void OneShotCloseScreen::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
}

void OneShotChallengeSetStep::bindParameters() {
    bindStringInput(parameterKeys::ChallengeName, mChallengeName);
    bindStringInput(parameterKeys::ChallengeStep, mChallengeStep);
    bindBoolInput(parameterKeys::IsIgnoreCompletedChallenge, mIsIgnoreCompletedChallenge);
    bindBoolInput(parameterKeys::IsIgnoreChallengeProgressUI, mIsIgnoreChallengeProgressUI);
}

void QueryGetNaviTimer::bindParameters() {
    bindIntInput(parameterKeys::TimerType, mTimerType);
    bindFloatOutput(parameterKeys::F32, mF32);
}

void QueryIsEnableSpStepRate::bindParameters() {
    bindIntInput(parameterKeys::SpStepRateType, mSpStepRateType);
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
}

void QueryPhysicsGetMainRigidBodyBase::bindParameters() {
    bindIntSetting(parameterKeys::Axis, mAxis);
    bindVectorOutput(parameterKeys::Base, mBase);
}

void SeqQueryIsNaviFlg::bindParameters() {
    bindIntInput(parameterKeys::FlagType, mFlagType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void AutoParamNode_80bd6be0::bindParameters() {
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::Name_Child, mName_Child);
    bindStringInput(parameterKeys::Name_Wide, mName_Wide);
    bindStringInput(parameterKeys::Name_Child_Wide, mName_Child_Wide);
}

void QueryMathPowF32::bindParameters() {
    bindFloatInput(parameterKeys::Base, mBase);
    bindFloatInput(parameterKeys::Exponent, mExponent);
    bindFloatOutput(parameterKeys::Power, mPower);
}

void QueryPathFindingIsNavMeshExist::bindParameters() {
    bindVectorInput(parameterKeys::StartPos, mStartPos);
    bindVectorInput(parameterKeys::EndPos, mEndPos);
    bindBoolOutput(parameterKeys::IsExist, mIsExist);
}

void QuerySkullwalltulaAttackTarget::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::AddOverrunDist, mAddOverrunDist);
    bindVectorOutput(parameterKeys::ResultPos, mResultPos);
}

void QueryStringInclude::bindParameters() {
    bindStringInput(parameterKeys::StringA, mStringA);
    bindStringInput(parameterKeys::StringB, mStringB);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteHorseWaitForEvent::bindParameters() {
    bindBoolInput(parameterKeys::IsAngryEnable, mIsAngryEnable);
    bindBoolInput(parameterKeys::IsEatEnable, mIsEatEnable);
    bindBoolInput(parameterKeys::IsLoveEnable, mIsLoveEnable);
    bindBoolInput(parameterKeys::HasToCue, mHasToCue);
    bindBoolInput(parameterKeys::IsNoMorph, mIsNoMorph);
}

void QuadrupedCommon_TurnAroundModule::bindParameters() {
    bindFloatSetting(parameterKeys::FinishDegRange, mFinishDegRange);
    bindFloatSetting(parameterKeys::FinishDegRangeWhenEnter, mFinishDegRangeWhenEnter);
    bindIntSetting(parameterKeys::PlayAction, mPlayAction);
    bindFloatSetting(parameterKeys::TimeOutFlames, mTimeOutFlames);
    bindVectorInput(parameterKeys::TargetDir, mTargetDir);
}

void ExecuteAgonyStoneTarget::bindParameters() {
    bindBoolInput(parameterKeys::IsGoldSkull, mIsGoldSkull);
    bindBoolInput(parameterKeys::IsBox, mIsBox);
}

void OneShotPlayerSetBoolASBB::bindParameters() {
    bindIntInput(parameterKeys::ASBBKeyBool, mASBBKeyBool);
    bindBoolInput(parameterKeys::Bool, mBool);
}

void OneShotPlayerSetNoResetFlag::bindParameters() {
    bindIntInput(parameterKeys::NoResetFlag, mNoResetFlag);
    bindBoolInput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
