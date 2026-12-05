#include "game/ai/gameAutoNodeParameters60.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Absorb1[] = "Absorb1";
inline constexpr char Absorb2[] = "Absorb2";
inline constexpr char AbsorbShoot[] = "AbsorbShoot";
inline constexpr char Attacker[] = "Attacker";
inline constexpr char AttackerPos[] = "AttackerPos";
inline constexpr char AvoidBackStep[] = "AvoidBackStep";
inline constexpr char AvoidBackStepToPos[] = "AvoidBackStepToPos";
inline constexpr char AvoidSideStep[] = "AvoidSideStep";
inline constexpr char AvoidSideStepCounter[] = "AvoidSideStepCounter";
inline constexpr char Back[] = "Back";
inline constexpr char Bigger[] = "Bigger";
inline constexpr char Burn[] = "Burn";
inline constexpr char BurnDistance[] = "BurnDistance";
inline constexpr char BurnSign[] = "BurnSign";
inline constexpr char BurnSignDistance[] = "BurnSignDistance";
inline constexpr char Cleared[] = "Cleared";
inline constexpr char Complete[] = "Complete";
inline constexpr char Continuous[] = "Continuous";
inline constexpr char ControllerIndex[] = "ControllerIndex";
inline constexpr char ControllerUserName[] = "ControllerUserName";
inline constexpr char Data[] = "Data";
inline constexpr char Digestion[] = "Digestion";
inline constexpr char Eaten[] = "Eaten";
inline constexpr char Equal[] = "Equal";
inline constexpr char EscapePosition[] = "EscapePosition";
inline constexpr char EscapeTargetPos[] = "EscapeTargetPos";
inline constexpr char Fall[] = "Fall";
inline constexpr char FarRange[] = "FarRange";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char FireArea[] = "FireArea";
inline constexpr char Follow[] = "Follow";
inline constexpr char Follower[] = "Follower";
inline constexpr char ForceDismount[] = "ForceDismount";
inline constexpr char Frame1[] = "Frame1";
inline constexpr char Frame2[] = "Frame2";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char HoldKey[] = "HoldKey";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char IsChange[] = "IsChange";
inline constexpr char IsCheckLOS[] = "IsCheckLOS";
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsNeedCommit[] = "IsNeedCommit";
inline constexpr char IsResetLastRiddenAnimal[] = "IsResetLastRiddenAnimal";
inline constexpr char IsSwiming[] = "IsSwiming";
inline constexpr char JumpTargetPos[] = "JumpTargetPos";
inline constexpr char LOSAcceptDist[] = "LOSAcceptDist";
inline constexpr char LOSClosestPointRadius[] = "LOSClosestPointRadius";
inline constexpr char LandMove[] = "LandMove";
inline constexpr char Left[] = "Left";
inline constexpr char LeftStick[] = "LeftStick";
inline constexpr char LiftGrade[] = "LiftGrade";
inline constexpr char LiftGradeBase[] = "LiftGradeBase";
inline constexpr char Move[] = "Move";
inline constexpr char MoveTarget[] = "MoveTarget";
inline constexpr char MoveToTarget[] = "MoveToTarget";
inline constexpr char NearRange[] = "NearRange";
inline constexpr char NeedTurn[] = "NeedTurn";
inline constexpr char No[] = "No";
inline constexpr char NoSwimAS[] = "NoSwimAS";
inline constexpr char None[] = "None";
inline constexpr char Normal[] = "Normal";
inline constexpr char NormalBattle[] = "NormalBattle";
inline constexpr char NotAvoid[] = "NotAvoid";
inline constexpr char NotNeedTurn[] = "NotNeedTurn";
inline constexpr char NotPlay[] = "NotPlay";
inline constexpr char NotTargeted[] = "NotTargeted";
inline constexpr char Nothing[] = "Nothing";
inline constexpr char Offset[] = "Offset";
inline constexpr char Opt0[] = "Opt0";
inline constexpr char Opt1[] = "Opt1";
inline constexpr char Opt2[] = "Opt2";
inline constexpr char Other[] = "Other";
inline constexpr char ParamName[] = "ParamName";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char Play[] = "Play";
inline constexpr char PlayerActorLink[] = "PlayerActorLink";
inline constexpr char PlayerPos[] = "PlayerPos";
inline constexpr char Playing[] = "Playing";
inline constexpr char Pull[] = "Pull";
inline constexpr char Push[] = "Push";
inline constexpr char Reflect[] = "Reflect";
inline constexpr char ResBinder[] = "ResBinder";
inline constexpr char Result[] = "Result";
inline constexpr char RiddenByEnemy[] = "RiddenByEnemy";
inline constexpr char RiddenByNPC[] = "RiddenByNPC";
inline constexpr char RiddenByPlayer[] = "RiddenByPlayer";
inline constexpr char RideTentacle[] = "RideTentacle";
inline constexpr char Right[] = "Right";
inline constexpr char RightSitck[] = "RightSitck";
inline constexpr char Rodeo[] = "Rodeo";
inline constexpr char Rush[] = "Rush";
inline constexpr char Setup[] = "Setup";
inline constexpr char Size[] = "Size";
inline constexpr char SleepNum[] = "SleepNum";
inline constexpr char Smaller[] = "Smaller";
inline constexpr char SoilBaseProcId[] = "SoilBaseProcId";
inline constexpr char Swim[] = "Swim";
inline constexpr char SwimDive[] = "SwimDive";
inline constexpr char SwimDiveEnd[] = "SwimDiveEnd";
inline constexpr char SwimDiveEndKick[] = "SwimDiveEndKick";
inline constexpr char SwimRise[] = "SwimRise";
inline constexpr char SwimRiseEnd[] = "SwimRiseEnd";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSwim[] = "TargetSwim";
inline constexpr char Targeted[] = "Targeted";
inline constexpr char ToPlayer[] = "ToPlayer";
inline constexpr char ToStage[] = "ToStage";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char Turn[] = "Turn";
inline constexpr char TurnToTarget[] = "TurnToTarget";
inline constexpr char Value[] = "Value";
inline constexpr char ValueA[] = "ValueA";
inline constexpr char ValueB[] = "ValueB";
inline constexpr char Wait[] = "Wait";
inline constexpr char WaitFinish[] = "WaitFinish";
inline constexpr char Walk[] = "Walk";
inline constexpr char Yes[] = "Yes";
inline constexpr char child1[] = "child1";
inline constexpr char child2[] = "child2";
inline constexpr char if_false[] = "if_false";
inline constexpr char if_true[] = "if_true";
}  // namespace parameterKeys

void SelectorFireWallTrapPlayerDistanceSelectBurnState::bindParameters() {
    bindFloatInput(parameterKeys::BurnSignDistance, mBurnSignDistance);
    bindFloatInput(parameterKeys::BurnDistance, mBurnDistance);
    bindObjectOutput(parameterKeys::PlayerActorLink, mPlayerActorLink);
    mDigestion = findChildIndex(parameterKeys::Digestion);
    mBurnSign = findChildIndex(parameterKeys::BurnSign);
    mBurn = findChildIndex(parameterKeys::Burn);
}

void SelectorFishShouldTurn::bindParameters() {
    mNeedTurn = findChildIndex(parameterKeys::NeedTurn);
    mNotNeedTurn = findChildIndex(parameterKeys::NotNeedTurn);
}

void SelectorFloormasterDivideInEnlargementMoveByHoldActorSleepNum::bindParameters() {
    bindStringInput(parameterKeys::HoldKey, mHoldKey);
    bindIntInput(parameterKeys::SleepNum, mSleepNum);
    mSetup = findChildIndex(parameterKeys::Setup);
    mWait = findChildIndex(parameterKeys::Wait);
    mWaitFinish = findChildIndex(parameterKeys::WaitFinish);
    mComplete = findChildIndex(parameterKeys::Complete);
}

void SelectorGenericLoopChildSwitcher::bindParameters() {
    bindFloatInput(parameterKeys::Frame1, mFrame1);
    bindFloatInput(parameterKeys::Frame2, mFrame2);
    mchild1 = findChildIndex(parameterKeys::child1);
    mchild2 = findChildIndex(parameterKeys::child2);
}

void SelectorHorseDamageReaction::bindParameters() {
    mContinuous = findChildIndex(parameterKeys::Continuous);
    mFireArea = findChildIndex(parameterKeys::FireArea);
    mOther = findChildIndex(parameterKeys::Other);
}

void SelectorHorseRidden::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetLastRiddenAnimal, mIsResetLastRiddenAnimal);
    mRodeo = findChildIndex(parameterKeys::Rodeo);
    mForceDismount = findChildIndex(parameterKeys::ForceDismount);
    mRiddenByPlayer = findChildIndex(parameterKeys::RiddenByPlayer);
    mRiddenByEnemy = findChildIndex(parameterKeys::RiddenByEnemy);
    mRiddenByNPC = findChildIndex(parameterKeys::RiddenByNPC);
}

void SelectorJustAvoidForDinolfos::bindParameters() {
    bindVectorOutput(parameterKeys::JumpTargetPos, mJumpTargetPos);
    mAvoidSideStep = findChildIndex(parameterKeys::AvoidSideStep);
    mAvoidSideStepCounter = findChildIndex(parameterKeys::AvoidSideStepCounter);
    mAvoidBackStep = findChildIndex(parameterKeys::AvoidBackStep);
    mAvoidBackStepToPos = findChildIndex(parameterKeys::AvoidBackStepToPos);
    mNotAvoid = findChildIndex(parameterKeys::NotAvoid);
}

void SelectorKotaleKoumeLandBattle::bindParameters() {
    bindVectorOutput(parameterKeys::AttackerPos, mAttackerPos);
    mNone = findChildIndex(parameterKeys::None);
    mFollower = findChildIndex(parameterKeys::Follower);
    mAttacker = findChildIndex(parameterKeys::Attacker);
}

void SelectorLifterLessLiftGrade::bindParameters() {
    bindIntInput(parameterKeys::LiftGrade, mLiftGrade);
    bindIntInput(parameterKeys::LiftGradeBase, mLiftGradeBase);
    mif_true = findChildIndex(parameterKeys::if_true);
    mif_false = findChildIndex(parameterKeys::if_false);
}

void SelectorLifterLessOrEqualLiftGrade::bindParameters() {
    bindIntInput(parameterKeys::LiftGrade, mLiftGrade);
    bindIntInput(parameterKeys::LiftGradeBase, mLiftGradeBase);
    mif_true = findChildIndex(parameterKeys::if_true);
    mif_false = findChildIndex(parameterKeys::if_false);
}

void SelectorMiniGameDiggingHoleJudgeNearPoint::bindParameters() {
    bindVectorInput(parameterKeys::PlayerPos, mPlayerPos);
    bindFloatInput(parameterKeys::Offset, mOffset);
    mLeft = findChildIndex(parameterKeys::Left);
    mBack = findChildIndex(parameterKeys::Back);
    mRight = findChildIndex(parameterKeys::Right);
    mNothing = findChildIndex(parameterKeys::Nothing);
}

void SelectorMiniGameDiggingHoleStoredRandomChoice3::bindParameters() {
    bindObjectInput(parameterKeys::SoilBaseProcId, mSoilBaseProcId);
    mOpt0 = findChildIndex(parameterKeys::Opt0);
    mOpt1 = findChildIndex(parameterKeys::Opt1);
    mOpt2 = findChildIndex(parameterKeys::Opt2);
}

void SelectorMiniGameDivingCheckClear::bindParameters() {
    mCleared = findChildIndex(parameterKeys::Cleared);
    mPlaying = findChildIndex(parameterKeys::Playing);
}

void SelectorMirrorShieldReflectAndAbsorb::bindParameters() {
    mNone = findChildIndex(parameterKeys::None);
    mReflect = findChildIndex(parameterKeys::Reflect);
    mAbsorb1 = findChildIndex(parameterKeys::Absorb1);
    mAbsorb2 = findChildIndex(parameterKeys::Absorb2);
    mAbsorbShoot = findChildIndex(parameterKeys::AbsorbShoot);
}

void SelectorMorphaBattleFeeling::bindParameters() {
    bindBoolInput(parameterKeys::IsSwiming, mIsSwiming);
    mTargetSwim = findChildIndex(parameterKeys::TargetSwim);
    mNormalBattle = findChildIndex(parameterKeys::NormalBattle);
    mLandMove = findChildIndex(parameterKeys::LandMove);
    mRideTentacle = findChildIndex(parameterKeys::RideTentacle);
}

void SelectorNaviBlockState::bindParameters() {
    mPush = findChildIndex(parameterKeys::Push);
    mPull = findChildIndex(parameterKeys::Pull);
    mWait = findChildIndex(parameterKeys::Wait);
}

void SelectorNaviSwimState::bindParameters() {
    mSwimDive = findChildIndex(parameterKeys::SwimDive);
    mSwimDiveEnd = findChildIndex(parameterKeys::SwimDiveEnd);
    mSwimDiveEndKick = findChildIndex(parameterKeys::SwimDiveEndKick);
    mSwimRise = findChildIndex(parameterKeys::SwimRise);
    mSwimRiseEnd = findChildIndex(parameterKeys::SwimRiseEnd);
    mNoSwimAS = findChildIndex(parameterKeys::NoSwimAS);
}

void SelectorNoNavMeshBattle::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    mWait = findChildIndex(parameterKeys::Wait);
    mNearRange = findChildIndex(parameterKeys::NearRange);
    mFarRange = findChildIndex(parameterKeys::FarRange);
}

void SelectorNpcShouldAlwaysPlayCrouchASWhenReactingThreat::bindParameters() {
    mPlay = findChildIndex(parameterKeys::Play);
    mNotPlay = findChildIndex(parameterKeys::NotPlay);
}

void SelectorPlayerSchedulerReactionEaten::bindParameters() {
    mEaten = findChildIndex(parameterKeys::Eaten);
    mSwim = findChildIndex(parameterKeys::Swim);
    mFall = findChildIndex(parameterKeys::Fall);
    mWait = findChildIndex(parameterKeys::Wait);
    mWalk = findChildIndex(parameterKeys::Walk);
}

void SelectorQuadrupedUpdateStatusRiddenByEnemy::bindParameters() {
    mNormal = findChildIndex(parameterKeys::Normal);
    mWait = findChildIndex(parameterKeys::Wait);
    mFollow = findChildIndex(parameterKeys::Follow);
    mRush = findChildIndex(parameterKeys::Rush);
    mMoveToTarget = findChildIndex(parameterKeys::MoveToTarget);
    mTurnToTarget = findChildIndex(parameterKeys::TurnToTarget);
    mForceDismount = findChildIndex(parameterKeys::ForceDismount);
}

void SelectorScrubForestStageApproachTargetMessageReceiver::bindParameters() {
    mToPlayer = findChildIndex(parameterKeys::ToPlayer);
    mToStage = findChildIndex(parameterKeys::ToStage);
}

void SelectorSearchHorseEscapePositionRiddenByNPC::bindParameters() {
    bindVectorInput(parameterKeys::EscapeTargetPos, mEscapeTargetPos);
    bindVectorOutput(parameterKeys::EscapePosition, mEscapePosition);
    mMoveTarget = findChildIndex(parameterKeys::MoveTarget);
}

void SelectorTestSample::bindParameters() {
    mYes = findChildIndex(parameterKeys::Yes);
    mNo = findChildIndex(parameterKeys::No);
}

void SelectorTorchSlugWander::bindParameters() {
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    mMove = findChildIndex(parameterKeys::Move);
    mTurn = findChildIndex(parameterKeys::Turn);
}

void _LocalModule_949ad9ee2e0cModule::bindParameters() {
    bindBoolInput(parameterKeys::IsCheckLOS, mIsCheckLOS);
    bindFloatInput(parameterKeys::LOSAcceptDist, mLOSAcceptDist);
    bindFloatInput(parameterKeys::LOSClosestPointRadius, mLOSClosestPointRadius);
    mNotTargeted = findChildIndex(parameterKeys::NotTargeted);
    mTargeted = findChildIndex(parameterKeys::Targeted);
}

void SeqExecuteAddGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
}

void SeqExecuteLoadFile::bindParameters() {
    bindStringInput(parameterKeys::FilePath, mFilePath);
    bindObjectOutput(parameterKeys::Data, mData);
    bindIntOutput(parameterKeys::Size, mSize);
    bindObjectOutput(parameterKeys::ResBinder, mResBinder);
}

void SeqExecuteSaveFile::bindParameters() {
    bindObjectInput(parameterKeys::Data, mData);
    bindIntInput(parameterKeys::Size, mSize);
    bindStringInput(parameterKeys::FilePath, mFilePath);
    bindBoolInput(parameterKeys::IsNeedCommit, mIsNeedCommit);
}

void SeqOneShotAddGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
}

void SeqOneShotSetGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
}

void SeqQueryControllerGetStick::bindParameters() {
    bindIntInput(parameterKeys::ControllerIndex, mControllerIndex);
    bindStringInput(parameterKeys::ControllerUserName, mControllerUserName);
    bindObjectOutput(parameterKeys::LeftStick, mLeftStick);
    bindObjectOutput(parameterKeys::RightSitck, mRightSitck);
}

void SeqQueryDungeonGetEventProxyRequestActorTrancesiverID::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnable, mIsEnable);
    bindObjectOutput(parameterKeys::TransceiverID, mTransceiverID);
}

void SeqQueryGetF32FromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void SeqQueryGetVector3iFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindObjectOutput(parameterKeys::Value, mValue);
}

void SeqQueryIsChangeGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolOutput(parameterKeys::IsChange, mIsChange);
}

void SeqSelectorMathCompareFloat::bindParameters() {
    bindFloatInput(parameterKeys::ValueA, mValueA);
    bindFloatInput(parameterKeys::ValueB, mValueB);
    mBigger = findChildIndex(parameterKeys::Bigger);
    mEqual = findChildIndex(parameterKeys::Equal);
    mSmaller = findChildIndex(parameterKeys::Smaller);
}

void QueryMathGreaterThanF32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryMathLessThanF32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

void QueryMathGreaterThanS32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    bindBoolOutput(parameterKeys::Result, mResult);
}

}  // namespace game::ai
