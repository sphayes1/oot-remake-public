#include "game/ai/gameAutoNodeParameters50.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorA[] = "ActorA";
inline constexpr char ActorB[] = "ActorB";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char ActorName[] = "ActorName";
inline constexpr char AllFinish[] = "AllFinish";
inline constexpr char Bool[] = "Bool";
inline constexpr char CenterA[] = "CenterA";
inline constexpr char CenterB[] = "CenterB";
inline constexpr char ChangeRun[] = "ChangeRun";
inline constexpr char CheckAngerEvent[] = "CheckAngerEvent";
inline constexpr char CheckInterval[] = "CheckInterval";
inline constexpr char CheckIsAlive[] = "CheckIsAlive";
inline constexpr char CheckRigidBodySensor[] = "CheckRigidBodySensor";
inline constexpr char Child[] = "Child";
inline constexpr char Color[] = "Color";
inline constexpr char CreateEggFromLogic[] = "CreateEggFromLogic";
inline constexpr char DefaulBlue[] = "DefaulBlue";
inline constexpr char DefaultASCommand[] = "DefaultASCommand";
inline constexpr char DefaultRed[] = "DefaultRed";
inline constexpr char Distance[] = "Distance";
inline constexpr char DontUpdateIfSameTarget[] = "DontUpdateIfSameTarget";
inline constexpr char Equal[] = "Equal";
inline constexpr char EventName[] = "EventName";
inline constexpr char EventStarter[] = "EventStarter";
inline constexpr char ExecuteChangeChildEveryFrame[] = "ExecuteChangeChildEveryFrame";
inline constexpr char FinishNum[] = "FinishNum";
inline constexpr char FirstMovePos[] = "FirstMovePos";
inline constexpr char FoundPos[] = "FoundPos";
inline constexpr char FoundRot[] = "FoundRot";
inline constexpr char FromMenuCategory[] = "FromMenuCategory";
inline constexpr char FromVector[] = "FromVector";
inline constexpr char GameBancParam[] = "GameBancParam";
inline constexpr char GameDataIndex[] = "GameDataIndex";
inline constexpr char GameDataName[] = "GameDataName";
inline constexpr char GoalGapSq[] = "GoalGapSq";
inline constexpr char GoalPos[] = "GoalPos";
inline constexpr char HalfSizeX[] = "HalfSizeX";
inline constexpr char HalfSizeY[] = "HalfSizeY";
inline constexpr char HalfSizeZ[] = "HalfSizeZ";
inline constexpr char HandleSet[] = "HandleSet";
inline constexpr char IgnoreControlPerceptionEnable[] = "IgnoreControlPerceptionEnable";
inline constexpr char InitPos[] = "InitPos";
inline constexpr char InputA[] = "InputA";
inline constexpr char InputB[] = "InputB";
inline constexpr char IsBancParamValue[] = "IsBancParamValue";
inline constexpr char IsBond[] = "IsBond";
inline constexpr char IsCalcSquareDistance[] = "IsCalcSquareDistance";
inline constexpr char IsCalcXZDistance[] = "IsCalcXZDistance";
inline constexpr char IsCountFinishColorReset[] = "IsCountFinishColorReset";
inline constexpr char IsDirect[] = "IsDirect";
inline constexpr char IsIgnoreTimerBomb[] = "IsIgnoreTimerBomb";
inline constexpr char IsRayCastAndGround[] = "IsRayCastAndGround";
inline constexpr char IsResetOnLeave[] = "IsResetOnLeave";
inline constexpr char IsSleep[] = "IsSleep";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidData[] = "IsValidData";
inline constexpr char Large[] = "Large";
inline constexpr char LastLandingMtx[] = "LastLandingMtx";
inline constexpr char LastLandingPos[] = "LastLandingPos";
inline constexpr char LastMovePos[] = "LastMovePos";
inline constexpr char Lifted[] = "Lifted";
inline constexpr char LimitAngle[] = "LimitAngle";
inline constexpr char LinearImpulse[] = "LinearImpulse";
inline constexpr char MessageToRiderType[] = "MessageToRiderType";
inline constexpr char MessageType[] = "MessageType";
inline constexpr char MinTerrorEmitLevel[] = "MinTerrorEmitLevel";
inline constexpr char MoveTo[] = "MoveTo";
inline constexpr char Mtx[] = "Mtx";
inline constexpr char NewTargetFound[] = "NewTargetFound";
inline constexpr char NoChange[] = "NoChange";
inline constexpr char NotReceived[] = "NotReceived";
inline constexpr char OverwriteParam[] = "OverwriteParam";
inline constexpr char ParamName[] = "ParamName";
inline constexpr char ParentStruct[] = "ParentStruct";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PerceptionData[] = "PerceptionData";
inline constexpr char PerceptionEmitAffinity[] = "PerceptionEmitAffinity";
inline constexpr char PerceptionState[] = "PerceptionState";
inline constexpr char PlayerTransceiverID[] = "PlayerTransceiverID";
inline constexpr char PlusMinusChange[] = "PlusMinusChange";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Quatf[] = "Quatf";
inline constexpr char Radius[] = "Radius";
inline constexpr char RayCastDist[] = "RayCastDist";
inline constexpr char Received[] = "Received";
inline constexpr char RepathDistance[] = "RepathDistance";
inline constexpr char RepeatChild[] = "RepeatChild";
inline constexpr char RepeatNum[] = "RepeatNum";
inline constexpr char RepresentativeBoneWorldPos[] = "RepresentativeBoneWorldPos";
inline constexpr char RidingMode[] = "RidingMode";
inline constexpr char RigidBody[] = "RigidBody";
inline constexpr char RigidBodyConst[] = "RigidBodyConst";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rot[] = "Rot";
inline constexpr char Rotation[] = "Rotation";
inline constexpr char SameTargetFound[] = "SameTargetFound";
inline constexpr char SceneryName[] = "SceneryName";
inline constexpr char SeatIndex[] = "SeatIndex";
inline constexpr char Small[] = "Small";
inline constexpr char TargetDist[] = "TargetDist";
inline constexpr char TargetNotFound[] = "TargetNotFound";
inline constexpr char Time[] = "Time";
inline constexpr char TimeFrame[] = "TimeFrame";
inline constexpr char TimeRandFrame[] = "TimeRandFrame";
inline constexpr char ToLeft[] = "ToLeft";
inline constexpr char ToMenuCategory[] = "ToMenuCategory";
inline constexpr char ToRight[] = "ToRight";
inline constexpr char ToVector[] = "ToVector";
inline constexpr char TrackTarget[] = "TrackTarget";
inline constexpr char TransceiverID[] = "TransceiverID";
inline constexpr char Value[] = "Value";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void SelectorGenericSeqRepeatChild::bindParameters() {
    bindIntInput(parameterKeys::RepeatNum, mRepeatNum);
    bindIntOutput(parameterKeys::FinishNum, mFinishNum);
    mRepeatChild = findChildIndex(parameterKeys::RepeatChild);
    mAllFinish = findChildIndex(parameterKeys::AllFinish);
}

void QueryGetIsGenerateAutogenGameDataFromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindBoolOutput(parameterKeys::Value, mValue);
}

void OnShotXLinkSetPos::bindParameters() {
    bindObjectInput(parameterKeys::HandleSet, mHandleSet);
    bindVectorInput(parameterKeys::Vector, mVector);
}

void OneShotPhysicsRigidBodyEntityApplyLinearImpulse::bindParameters() {
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindVectorInput(parameterKeys::LinearImpulse, mLinearImpulse);
}

void ExecuteSetAndCountModelDamageColor::bindParameters() {
    bindObjectInput(parameterKeys::Color, mColor);
    bindBoolInput(parameterKeys::DefaultRed, mDefaultRed);
    bindBoolInput(parameterKeys::DefaulBlue, mDefaulBlue);
    bindFloatInput(parameterKeys::Time, mTime);
    bindBoolInput(parameterKeys::IsCountFinishColorReset, mIsCountFinishColorReset);
}

void NaviActionAsPlayModule::bindParameters() {
    bindStringInput(parameterKeys::DefaultASCommand, mDefaultASCommand);
    bindFloatInput(parameterKeys::TargetDist, mTargetDist);
    mChangeRun = findChildIndex(parameterKeys::ChangeRun);
    mNoChange = findChildIndex(parameterKeys::NoChange);
}

void OneShotSetActorHomePosAndRot::bindParameters() {
    bindVectorInput(parameterKeys::Position, mPosition);
    bindObjectInput(parameterKeys::Rotation, mRotation);
    bindBoolInput(parameterKeys::IsRayCastAndGround, mIsRayCastAndGround);
    bindFloatInput(parameterKeys::RayCastDist, mRayCastDist);
}

void ExecuteSetModelExtraColor::bindParameters() {
    bindObjectInput(parameterKeys::Color, mColor);
    bindBoolInput(parameterKeys::DefaultRed, mDefaultRed);
    bindBoolInput(parameterKeys::DefaulBlue, mDefaulBlue);
}

void SeqQueryGetGameDataVector3::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindVectorOutput(parameterKeys::Value, mValue);
}

void SeqExecuteCreateActor::bindParameters() {
    bindStringInput(parameterKeys::ActorName, mActorName);
    bindVectorInput(parameterKeys::InitPos, mInitPos);
    bindBoolInput(parameterKeys::IsSleep, mIsSleep);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
    bindObjectOutput(parameterKeys::ActorLink, mActorLink);
}

void QueryMathMakeQuatfRotatesVectorLimitedWithAngle::bindParameters() {
    bindVectorInput(parameterKeys::FromVector, mFromVector);
    bindVectorInput(parameterKeys::ToVector, mToVector);
    bindFloatInput(parameterKeys::LimitAngle, mLimitAngle);
    bindObjectOutput(parameterKeys::Quatf, mQuatf);
}

void AutoParamNode_80bf99b0::bindParameters() {
    bindFloatSetting(parameterKeys::MinTerrorEmitLevel, mMinTerrorEmitLevel);
    bindBoolSetting(parameterKeys::TrackTarget, mTrackTarget);
    bindBoolSetting(parameterKeys::DontUpdateIfSameTarget, mDontUpdateIfSameTarget);
    bindBoolSetting(parameterKeys::IsIgnoreTimerBomb, mIsIgnoreTimerBomb);
    bindVectorOutput(parameterKeys::FoundPos, mFoundPos);
    bindIntOutput(parameterKeys::PerceptionState, mPerceptionState);
    bindObjectOutput(parameterKeys::FoundRot, mFoundRot);
    bindObjectOutput(parameterKeys::PerceptionData, mPerceptionData);
    mSameTargetFound = findChildIndex(parameterKeys::SameTargetFound);
    mNewTargetFound = findChildIndex(parameterKeys::NewTargetFound);
    mTargetNotFound = findChildIndex(parameterKeys::TargetNotFound);
}

void OneShotRidableRequestRideMe::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindIntInput(parameterKeys::RidingMode, mRidingMode);
    bindIntInput(parameterKeys::SeatIndex, mSeatIndex);
}

void SeqOneShotSetGameDataEnum::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindObjectInput(parameterKeys::Value, mValue);
}

void QueryGetBottlePosAndRotFromBottleItem::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
    bindObjectOutput(parameterKeys::Rotation, mRotation);
}

void QueryShutterFrontActorCalcPos::bindParameters() {
    bindVectorOutput(parameterKeys::Pos, mPos);
    bindObjectOutput(parameterKeys::Rot, mRot);
}

void QueryGetContactPlayerActor::bindParameters() {
    bindObjectInput(parameterKeys::CheckRigidBodySensor, mCheckRigidBodySensor);
    bindObjectOutput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

void ExecuteKokkoUtilitySimultaneous::bindParameters() {
    bindBoolSetting(parameterKeys::IgnoreControlPerceptionEnable, mIgnoreControlPerceptionEnable);
    mCreateEggFromLogic = findChildIndex(parameterKeys::CreateEggFromLogic);
    mLifted = findChildIndex(parameterKeys::Lifted);
    mCheckAngerEvent = findChildIndex(parameterKeys::CheckAngerEvent);
}

void SelectorHorseUpdateMoveToPlayerFar::bindParameters() {
    bindFloatSetting(parameterKeys::CheckInterval, mCheckInterval);
    bindFloatSetting(parameterKeys::RepathDistance, mRepathDistance);
    bindVectorInput(parameterKeys::GoalPos, mGoalPos);
    bindFloatOutput(parameterKeys::GoalGapSq, mGoalGapSq);
    mMoveTo = findChildIndex(parameterKeys::MoveTo);
}

void QueryPerceptionFilterAffinityAndGetPerceiveData::bindParameters() {
    bindBoolSetting(parameterKeys::CheckIsAlive, mCheckIsAlive);
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindIntInput(parameterKeys::PerceptionEmitAffinity, mPerceptionEmitAffinity);
    bindObjectOutput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolOutput(parameterKeys::IsValidData, mIsValidData);
}

void ExecutePhysicsChangeShapeCapsule::bindParameters() {
    bindBoolSetting(parameterKeys::IsResetOnLeave, mIsResetOnLeave);
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindVectorInput(parameterKeys::CenterA, mCenterA);
    bindVectorInput(parameterKeys::CenterB, mCenterB);
    bindFloatInput(parameterKeys::Radius, mRadius);
}

void QueryMathCalcActorDistance::bindParameters() {
    bindBoolSetting(parameterKeys::IsCalcSquareDistance, mIsCalcSquareDistance);
    bindBoolSetting(parameterKeys::IsCalcXZDistance, mIsCalcXZDistance);
    bindObjectInput(parameterKeys::ActorA, mActorA);
    bindObjectInput(parameterKeys::ActorB, mActorB);
    bindFloatOutput(parameterKeys::Distance, mDistance);
}

void QueryShutterDoorPhysicsCheckObstacle::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindVectorInput(parameterKeys::FirstMovePos, mFirstMovePos);
    bindVectorInput(parameterKeys::LastMovePos, mLastMovePos);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SelectorChangeChildOnInputBoolTrueAlways::bindParameters() {
    bindBoolInput(parameterKeys::Bool, mBool);
    mChild = findChildIndex(parameterKeys::Child);
}

void QueryPhysicsGetRigidBodyBoundingBoxLocalHalfSize::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyConst, mRigidBodyConst);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindFloatOutput(parameterKeys::HalfSizeX, mHalfSizeX);
    bindFloatOutput(parameterKeys::HalfSizeY, mHalfSizeY);
    bindFloatOutput(parameterKeys::HalfSizeZ, mHalfSizeZ);
}

void SeqSelectorU32::bindParameters() {
    bindObjectInput(parameterKeys::InputA, mInputA);
    bindObjectInput(parameterKeys::InputB, mInputB);
    mLarge = findChildIndex(parameterKeys::Large);
    mEqual = findChildIndex(parameterKeys::Equal);
    mSmall = findChildIndex(parameterKeys::Small);
}

void QueryPhysicsGetShapeCapsule::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyConst, mRigidBodyConst);
    bindFloatOutput(parameterKeys::Radius, mRadius);
    bindVectorOutput(parameterKeys::CenterA, mCenterA);
    bindVectorOutput(parameterKeys::CenterB, mCenterB);
}

void QueryRidableGetLastLandingMtx::bindParameters() {
    bindObjectOutput(parameterKeys::LastLandingMtx, mLastLandingMtx);
    bindVectorOutput(parameterKeys::LastLandingPos, mLastLandingPos);
}

void QueryActorGetTransceiverID::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindObjectOutput(parameterKeys::TransceiverID, mTransceiverID);
}

void SeqQueryGetGameDataFloat::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindFloatOutput(parameterKeys::Value, mValue);
}

void SeqQueryGetGameDataInt::bindParameters() {
    bindIntInput(parameterKeys::GameDataIndex, mGameDataIndex);
    bindStringInput(parameterKeys::GameDataName, mGameDataName);
    bindObjectInput(parameterKeys::ParentStruct, mParentStruct);
    bindBoolInput(parameterKeys::IsDirect, mIsDirect);
    bindIntOutput(parameterKeys::Value, mValue);
}

void SeqQueryGetS32FromGameBancParam::bindParameters() {
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
    bindStringInput(parameterKeys::ParamName, mParamName);
    bindIntOutput(parameterKeys::Value, mValue);
}

void OneShotSpiderWebSendMessage::bindParameters() {
    bindObjectInput(parameterKeys::TransceiverID, mTransceiverID);
    bindIntInput(parameterKeys::MessageType, mMessageType);
    bindVectorInput(parameterKeys::RepresentativeBoneWorldPos, mRepresentativeBoneWorldPos);
}

void SeqExecuteKeepRequestEvent::bindParameters() {
    bindStringInput(parameterKeys::EventName, mEventName);
    bindBoolInput(parameterKeys::IsBancParamValue, mIsBancParamValue);
    bindObjectInput(parameterKeys::EventStarter, mEventStarter);
}

void SelectorChangeChildOnChildEndOrCounterEnd::bindParameters() {
    bindFloatInput(parameterKeys::TimeFrame, mTimeFrame);
    bindFloatInput(parameterKeys::TimeRandFrame, mTimeRandFrame);
    mChild = findChildIndex(parameterKeys::Child);
}

void OneShotSendMessageRequestPerformIgniteUseDekuStick::bindParameters() {
    bindIntInput(parameterKeys::PlayerTransceiverID, mPlayerTransceiverID);
    bindObjectInput(parameterKeys::Mtx, mMtx);
}

void SeqOneShotChangeScenery::bindParameters() {
    bindStringInput(parameterKeys::SceneryName, mSceneryName);
    bindObjectInput(parameterKeys::GameBancParam, mGameBancParam);
}

void QueryPhysicsHasConstraint::bindParameters() {
    bindBoolSetting(parameterKeys::IsBond, mIsBond);
    bindObjectInput(parameterKeys::RigidBody, mRigidBody);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void SeqMenuTabChangeDirectionSelector::bindParameters() {
    bindIntInput(parameterKeys::FromMenuCategory, mFromMenuCategory);
    bindIntInput(parameterKeys::ToMenuCategory, mToMenuCategory);
    mToRight = findChildIndex(parameterKeys::ToRight);
    mToLeft = findChildIndex(parameterKeys::ToLeft);
    mPlusMinusChange = findChildIndex(parameterKeys::PlusMinusChange);
    mNoChange = findChildIndex(parameterKeys::NoChange);
}

void SelectorRiderIsReceivedMessageFromRidable::bindParameters() {
    bindBoolSetting(parameterKeys::ExecuteChangeChildEveryFrame, mExecuteChangeChildEveryFrame);
    bindIntInput(parameterKeys::MessageToRiderType, mMessageToRiderType);
    mReceived = findChildIndex(parameterKeys::Received);
    mNotReceived = findChildIndex(parameterKeys::NotReceived);
}

}  // namespace game::ai
