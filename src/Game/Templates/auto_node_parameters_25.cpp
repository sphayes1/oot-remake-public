#include "game/ai/gameAutoNodeParameters25.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char A[] = "A";
inline constexpr char ActionGuidePattern[] = "ActionGuidePattern";
inline constexpr char ActionGuideType[] = "ActionGuideType";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char ActorParam[] = "ActorParam";
inline constexpr char AlphaFadeInFrame[] = "AlphaFadeInFrame";
inline constexpr char AlphaFadeOutFrame[] = "AlphaFadeOutFrame";
inline constexpr char B[] = "B";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char BgmPropertyName[] = "BgmPropertyName";
inline constexpr char BlendRate[] = "BlendRate";
inline constexpr char Bool[] = "Bool";
inline constexpr char BottleItem[] = "BottleItem";
inline constexpr char ChallengeStepName[] = "ChallengeStepName";
inline constexpr char Color[] = "Color";
inline constexpr char CommandLife[] = "CommandLife";
inline constexpr char ControlType[] = "ControlType";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char CylinderCenterPos[] = "CylinderCenterPos";
inline constexpr char CylinderRadius[] = "CylinderRadius";
inline constexpr char DemoNicknamePos[] = "DemoNicknamePos";
inline constexpr char DemoNicknameType[] = "DemoNicknameType";
inline constexpr char DuckingName[] = "DuckingName";
inline constexpr char DuckingName2[] = "DuckingName2";
inline constexpr char DuckingName3[] = "DuckingName3";
inline constexpr char ElapsedHour[] = "ElapsedHour";
inline constexpr char ElapsedMin[] = "ElapsedMin";
inline constexpr char F32[] = "F32";
inline constexpr char FadeFrame[] = "FadeFrame";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char GameDataA[] = "GameDataA";
inline constexpr char GameDataB[] = "GameDataB";
inline constexpr char GameDataFullName[] = "GameDataFullName";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char GoalPos[] = "GoalPos";
inline constexpr char GroupName[] = "GroupName";
inline constexpr char IconPattern[] = "IconPattern";
inline constexpr char IfCliffNearThenPushRate[] = "IfCliffNearThenPushRate";
inline constexpr char InAnimFrame[] = "InAnimFrame";
inline constexpr char InScreen[] = "InScreen";
inline constexpr char Input[] = "Input";
inline constexpr char IsActiveTriggerEvent[] = "IsActiveTriggerEvent";
inline constexpr char IsCalcState[] = "IsCalcState";
inline constexpr char IsFairy[] = "IsFairy";
inline constexpr char IsFinished[] = "IsFinished";
inline constexpr char IsNeedMaxNum[] = "IsNeedMaxNum";
inline constexpr char IsNewRecords[] = "IsNewRecords";
inline constexpr char IsNoPlayAnime[] = "IsNoPlayAnime";
inline constexpr char IsOnAnswerPos[] = "IsOnAnswerPos";
inline constexpr char IsOpened[] = "IsOpened";
inline constexpr char IsOver[] = "IsOver";
inline constexpr char IsReceived[] = "IsReceived";
inline constexpr char IsRecoverActor[] = "IsRecoverActor";
inline constexpr char IsRequestMain[] = "IsRequestMain";
inline constexpr char IsRequestNextCutState[] = "IsRequestNextCutState";
inline constexpr char IsRequestOutro[] = "IsRequestOutro";
inline constexpr char IsRidingHorse[] = "IsRidingHorse";
inline constexpr char IsRupee[] = "IsRupee";
inline constexpr char IsStaffCreditTapestryOut[] = "IsStaffCreditTapestryOut";
inline constexpr char IsStart[] = "IsStart";
inline constexpr char IsWaitChoiceBtnIn[] = "IsWaitChoiceBtnIn";
inline constexpr char IsWaitOpenAnim[] = "IsWaitOpenAnim";
inline constexpr char ItemActorParam[] = "ItemActorParam";
inline constexpr char Layer[] = "Layer";
inline constexpr char Length[] = "Length";
inline constexpr char Level[] = "Level";
inline constexpr char Max[] = "Max";
inline constexpr char Min[] = "Min";
inline constexpr char MinAngleConsiderFacingDeg[] = "MinAngleConsiderFacingDeg";
inline constexpr char MiniGameType[] = "MiniGameType";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char Name[] = "Name";
inline constexpr char NameMessageLabel[] = "NameMessageLabel";
inline constexpr char NextSceneryName[] = "NextSceneryName";
inline constexpr char NicknameMessageLabel[] = "NicknameMessageLabel";
inline constexpr char Num[] = "Num";
inline constexpr char Operator[] = "Operator";
inline constexpr char OutAnimFrame[] = "OutAnimFrame";
inline constexpr char Partial[] = "Partial";
inline constexpr char Position[] = "Position";
inline constexpr char PouchContentGetType[] = "PouchContentGetType";
inline constexpr char PushPerBlock[] = "PushPerBlock";
inline constexpr char PushPullMovability[] = "PushPullMovability";
inline constexpr char Result[] = "Result";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SLinkKey[] = "SLinkKey";
inline constexpr char ScaleEndFrame[] = "ScaleEndFrame";
inline constexpr char ScaleStartFrame[] = "ScaleStartFrame";
inline constexpr char SceneName[] = "SceneName";
inline constexpr char SearchForPartialSlotNumOnEnter[] = "SearchForPartialSlotNumOnEnter";
inline constexpr char ShopType[] = "ShopType";
inline constexpr char Slot[] = "Slot";
inline constexpr char Type[] = "Type";
inline constexpr char aabb_max[] = "aabb_max";
inline constexpr char aabb_min[] = "aabb_min";
}  // namespace parameterKeys

void OneShotAddNonStructGameDataBase::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataFullName, mGameDataFullName);
}

void OneShotSoundControlScenery::bindParameters() {
    bindIntInput(parameterKeys::Slot, mSlot);
    bindIntInput(parameterKeys::ControlType, mControlType);
    bindStringInput(parameterKeys::Name, mName);
    bindStringInput(parameterKeys::NextSceneryName, mNextSceneryName);
    bindFloatInput(parameterKeys::FadeTime, mFadeTime);
    bindFloatInput(parameterKeys::BlendRate, mBlendRate);
}

void QueryGetPlayerInfoFromNpcMgr::bindParameters() {
    bindBoolOutput(parameterKeys::IsCalcState, mIsCalcState);
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindVectorOutput(parameterKeys::Rotation, mRotation);
    bindBoolOutput(parameterKeys::IsRidingHorse, mIsRidingHorse);
}

void ExecuteShowDemoNicknameUIForTimeline::bindParameters() {
    bindStringInput(parameterKeys::NameMessageLabel, mNameMessageLabel);
    bindStringInput(parameterKeys::NicknameMessageLabel, mNicknameMessageLabel);
    bindIntInput(parameterKeys::DemoNicknameType, mDemoNicknameType);
    bindIntInput(parameterKeys::DemoNicknamePos, mDemoNicknamePos);
    bindIntInput(parameterKeys::InAnimFrame, mInAnimFrame);
    bindIntInput(parameterKeys::OutAnimFrame, mOutAnimFrame);
}

void AutoParamNode_80f447f0::bindParameters() {
    bindIntInput(parameterKeys::PushPerBlock, mPushPerBlock);
    bindFloatInput(parameterKeys::MoveSpeed, mMoveSpeed);
    bindIntInput(parameterKeys::PushPullMovability, mPushPullMovability);
    bindFloatInput(parameterKeys::IfCliffNearThenPushRate, mIfCliffNearThenPushRate);
    bindBoolOutput(parameterKeys::IsOnAnswerPos, mIsOnAnswerPos);
}

void ExecuteOpenNumDisplay::bindParameters() {
    bindIntInput(parameterKeys::IconPattern, mIconPattern);
    bindStringInput(parameterKeys::ItemActorParam, mItemActorParam);
    bindBoolInput(parameterKeys::IsNeedMaxNum, mIsNeedMaxNum);
    bindBoolInput(parameterKeys::IsWaitOpenAnim, mIsWaitOpenAnim);
    bindBoolInput(parameterKeys::IsWaitChoiceBtnIn, mIsWaitChoiceBtnIn);
}

void QueryCompareGameDataFloat::bindParameters() {
    bindStringInput(parameterKeys::GameDataA, mGameDataA);
    bindStringInput(parameterKeys::GameDataB, mGameDataB);
    bindIntInput(parameterKeys::Operator, mOperator);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryCompareGameDataInt::bindParameters() {
    bindStringInput(parameterKeys::GameDataA, mGameDataA);
    bindStringInput(parameterKeys::GameDataB, mGameDataB);
    bindIntInput(parameterKeys::Operator, mOperator);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGameDataCheckElapsedTime::bindParameters() {
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindIntInput(parameterKeys::ElapsedHour, mElapsedHour);
    bindIntInput(parameterKeys::ElapsedMin, mElapsedMin);
    bindBoolOutput(parameterKeys::IsOver, mIsOver);
}

void QueryS32InRange::bindParameters() {
    bindIntInput(parameterKeys::A, mA);
    bindIntInput(parameterKeys::B, mB);
    bindIntInput(parameterKeys::Input, mInput);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryDungeonBossGohmaIsClimbWallCylinder::bindParameters() {
    bindFloatInput(parameterKeys::CylinderRadius, mCylinderRadius);
    bindBoolOutput(parameterKeys::Bool, mBool);
    bindVectorOutput(parameterKeys::CylinderCenterPos, mCylinderCenterPos);
}

void QueryRequestPathQueryFromPos::bindParameters() {
    bindVectorInput(parameterKeys::GoalPos, mGoalPos);
    bindBoolOutput(parameterKeys::IsFinished, mIsFinished);
    bindIntOutput(parameterKeys::Result, mResult);
}

void ExecuteOpenOpeningTitle::bindParameters() {
    bindFloatInput(parameterKeys::AlphaFadeInFrame, mAlphaFadeInFrame);
    bindFloatInput(parameterKeys::AlphaFadeOutFrame, mAlphaFadeOutFrame);
    bindFloatInput(parameterKeys::ScaleStartFrame, mScaleStartFrame);
    bindFloatInput(parameterKeys::ScaleEndFrame, mScaleEndFrame);
}

void ExecuteShowDemoNicknameUIForFlowchart::bindParameters() {
    bindStringInput(parameterKeys::NameMessageLabel, mNameMessageLabel);
    bindStringInput(parameterKeys::NicknameMessageLabel, mNicknameMessageLabel);
    bindIntInput(parameterKeys::DemoNicknameType, mDemoNicknameType);
    bindIntInput(parameterKeys::DemoNicknamePos, mDemoNicknamePos);
}

void OneShotOpenNumDisplay::bindParameters() {
    bindIntInput(parameterKeys::IconPattern, mIconPattern);
    bindStringInput(parameterKeys::ItemActorParam, mItemActorParam);
    bindBoolInput(parameterKeys::IsNeedMaxNum, mIsNeedMaxNum);
    bindBoolInput(parameterKeys::IsWaitChoiceBtnIn, mIsWaitChoiceBtnIn);
}

void OneShotOpenNumDisplayForShop::bindParameters() {
    bindIntInput(parameterKeys::IconPattern, mIconPattern);
    bindStringInput(parameterKeys::ItemActorParam, mItemActorParam);
    bindBoolInput(parameterKeys::IsNeedMaxNum, mIsNeedMaxNum);
    bindIntInput(parameterKeys::ShopType, mShopType);
}

void OneShotSoundRequestDucking::bindParameters() {
    bindStringInput(parameterKeys::DuckingName, mDuckingName);
    bindStringInput(parameterKeys::DuckingName2, mDuckingName2);
    bindStringInput(parameterKeys::DuckingName3, mDuckingName3);
    bindIntInput(parameterKeys::CommandLife, mCommandLife);
}

void QueryAABBInScreen::bindParameters() {
    bindVectorInput(parameterKeys::aabb_min, maabb_min);
    bindVectorInput(parameterKeys::aabb_max, maabb_max);
    bindBoolOutput(parameterKeys::InScreen, mInScreen);
}

void QueryASGetTriggerEventParameterChange::bindParameters() {
    bindBoolSetting(parameterKeys::SearchForPartialSlotNumOnEnter, mSearchForPartialSlotNumOnEnter, false, false);
    bindStringInput(parameterKeys::Partial, mPartial);
    bindBoolOutput(parameterKeys::IsActiveTriggerEvent, mIsActiveTriggerEvent);
}

void QueryPouchContentGetType::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindIntOutput(parameterKeys::PouchContentGetType, mPouchContentGetType);
}

void QueryUserPerceptionIsFacingToActor::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindFloatInput(parameterKeys::MinAngleConsiderFacingDeg, mMinAngleConsiderFacingDeg);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void ExecuteEventFadeIn::bindParameters() {
    bindBoolInput(parameterKeys::IsNoPlayAnime, mIsNoPlayAnime);
    bindIntInput(parameterKeys::Color, mColor);
    bindIntInput(parameterKeys::Length, mLength);
}

void ExecuteEventFadeOutForTimeline::bindParameters() {
    bindIntInput(parameterKeys::Color, mColor);
    bindBoolInput(parameterKeys::IsNoPlayAnime, mIsNoPlayAnime);
    bindBoolInput(parameterKeys::IsStaffCreditTapestryOut, mIsStaffCreditTapestryOut);
}

void ExecuteOpenFinishUI::bindParameters() {
    bindIntInput(parameterKeys::Type, mType);
    bindBoolInput(parameterKeys::IsNewRecords, mIsNewRecords);
    bindIntInput(parameterKeys::MiniGameType, mMiniGameType);
}

void ExecuteTerrainPinResource::bindParameters() {
    bindStringInput(parameterKeys::SceneName, mSceneName);
    bindVectorInput(parameterKeys::Position, mPosition);
    bindIntInput(parameterKeys::Level, mLevel);
}

void OneShotPhysicsChangeLayerSensor::bindParameters() {
    bindStringInput(parameterKeys::ControllerName, mControllerName);
    bindStringInput(parameterKeys::RigidBodyName, mRigidBodyName);
    bindIntInput(parameterKeys::Layer, mLayer);
}

void OneShotSoundControlCurrentBgm::bindParameters() {
    bindBoolInput(parameterKeys::IsRequestNextCutState, mIsRequestNextCutState);
    bindBoolInput(parameterKeys::IsRequestMain, mIsRequestMain);
    bindBoolInput(parameterKeys::IsRequestOutro, mIsRequestOutro);
}

void OneShotSoundSetBgmLocalPropertyFloat::bindParameters() {
    bindStringInput(parameterKeys::BgmName, mBgmName);
    bindStringInput(parameterKeys::BgmPropertyName, mBgmPropertyName);
    bindFloatInput(parameterKeys::F32, mF32);
}

void OneShotSoundStopSound::bindParameters() {
    bindStringInput(parameterKeys::SLinkKey, mSLinkKey);
    bindStringInput(parameterKeys::GroupName, mGroupName);
    bindIntInput(parameterKeys::FadeFrame, mFadeFrame);
}

void QueryActorGetModelAABB::bindParameters() {
    bindVectorOutput(parameterKeys::Min, mMin);
    bindVectorOutput(parameterKeys::Max, mMax);
}

void QueryRunningManRunEffectSoundMessageReceiver::bindParameters() {
    bindBoolOutput(parameterKeys::IsReceived, mIsReceived);
    bindBoolOutput(parameterKeys::IsStart, mIsStart);
}

void QueryGetActionGuidePattern::bindParameters() {
    bindIntInput(parameterKeys::ActionGuideType, mActionGuideType);
    bindIntOutput(parameterKeys::ActionGuidePattern, mActionGuidePattern);
}

void QueryGetHavePlayedGetEvent::bindParameters() {
    bindStringInput(parameterKeys::ActorParam, mActorParam);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryGetPouchContentNumByActorName::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindIntOutput(parameterKeys::Num, mNum);
}

void QueryHaveOpenedActionGuide::bindParameters() {
    bindIntInput(parameterKeys::ActionGuideType, mActionGuideType);
    bindBoolOutput(parameterKeys::IsOpened, mIsOpened);
}

void QueryIsExistBottleItemInPouch::bindParameters() {
    bindIntInput(parameterKeys::BottleItem, mBottleItem);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsFairy::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::IsFairy, mIsFairy);
}

void QueryIsFeverMaskChallengeStep::bindParameters() {
    bindStringInput(parameterKeys::ChallengeStepName, mChallengeStepName);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryIsRecoverHeartOrMpActor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::IsRecoverActor, mIsRecoverActor);
}

void QueryIsRupee::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindBoolOutput(parameterKeys::IsRupee, mIsRupee);
}

}  // namespace game::ai
