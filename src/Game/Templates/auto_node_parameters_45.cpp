#include "game/ai/gameAutoNodeParameters45.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorLink[] = "ActorLink";
inline constexpr char AdditionalCompare[] = "AdditionalCompare";
inline constexpr char AntiChatteringRatioIn[] = "AntiChatteringRatioIn";
inline constexpr char AntiChatteringRatioOut[] = "AntiChatteringRatioOut";
inline constexpr char ArgPointer[] = "ArgPointer";
inline constexpr char ArgPointerNotConst[] = "ArgPointerNotConst";
inline constexpr char AttackPos[] = "AttackPos";
inline constexpr char Bool[] = "Bool";
inline constexpr char Closed[] = "Closed";
inline constexpr char Closing[] = "Closing";
inline constexpr char Compare[] = "Compare";
inline constexpr char CounterKey[] = "CounterKey";
inline constexpr char CounterValueKey[] = "CounterValueKey";
inline constexpr char Descending[] = "Descending";
inline constexpr char DesiredVelocity[] = "DesiredVelocity";
inline constexpr char Do[] = "Do";
inline constexpr char DoActionType[] = "DoActionType";
inline constexpr char DoNothing[] = "DoNothing";
inline constexpr char Dynamic[] = "Dynamic";
inline constexpr char EmitterID[] = "EmitterID";
inline constexpr char Execute[] = "Execute";
inline constexpr char Facing[] = "Facing";
inline constexpr char Finish[] = "Finish";
inline constexpr char ForceResultFromBusy[] = "ForceResultFromBusy";
inline constexpr char ForceResultFromFailure[] = "ForceResultFromFailure";
inline constexpr char ForceResultFromNone[] = "ForceResultFromNone";
inline constexpr char ForceResultFromSuccess[] = "ForceResultFromSuccess";
inline constexpr char ForcedActionStatus[] = "ForcedActionStatus";
inline constexpr char HitDirectionAngle[] = "HitDirectionAngle";
inline constexpr char HitRelativeSpeed[] = "HitRelativeSpeed";
inline constexpr char IgnoreArrived[] = "IgnoreArrived";
inline constexpr char IgnoreDistance[] = "IgnoreDistance";
inline constexpr char Index[] = "Index";
inline constexpr char InsideTerritory[] = "InsideTerritory";
inline constexpr char IsAccessible[] = "IsAccessible";
inline constexpr char IsAttackPosValid[] = "IsAttackPosValid";
inline constexpr char IsDesiredVeloctiyValid[] = "IsDesiredVeloctiyValid";
inline constexpr char IsForcedActionStatus[] = "IsForcedActionStatus";
inline constexpr char IsForeachActor[] = "IsForeachActor";
inline constexpr char IsInaccessible[] = "IsInaccessible";
inline constexpr char IsLoop[] = "IsLoop";
inline constexpr char IsOneWay[] = "IsOneWay";
inline constexpr char IsOutOfTerritory[] = "IsOutOfTerritory";
inline constexpr char IsTargetPosValid[] = "IsTargetPosValid";
inline constexpr char IsUpdateFromActorLink[] = "IsUpdateFromActorLink";
inline constexpr char IsUseNavMeshCharacterAvoidance[] = "IsUseNavMeshCharacterAvoidance";
inline constexpr char IsUsePathFinding[] = "IsUsePathFinding";
inline constexpr char IsValid[] = "IsValid";
inline constexpr char IsValidData[] = "IsValidData";
inline constexpr char Key[] = "Key";
inline constexpr char Kinematic[] = "Kinematic";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char MemoryType[] = "MemoryType";
inline constexpr char MinAngleConsiderFacingDeg[] = "MinAngleConsiderFacingDeg";
inline constexpr char NGandCanNextPoint[] = "NGandCanNextPoint";
inline constexpr char NGandJumpToNextPoint[] = "NGandJumpToNextPoint";
inline constexpr char NGandWait[] = "NGandWait";
inline constexpr char NeedToReturnToHomePosition[] = "NeedToReturnToHomePosition";
inline constexpr char No[] = "No";
inline constexpr char NoCalc[] = "NoCalc";
inline constexpr char NoNeedToReturnToHomePosition[] = "NoNeedToReturnToHomePosition";
inline constexpr char NoStagger[] = "NoStagger";
inline constexpr char None[] = "None";
inline constexpr char Normal[] = "Normal";
inline constexpr char NormalCalc[] = "NormalCalc";
inline constexpr char Not[] = "Not";
inline constexpr char NotFacing[] = "NotFacing";
inline constexpr char NotFinish[] = "NotFinish";
inline constexpr char NotReserved[] = "NotReserved";
inline constexpr char NotUseTmpTargetPos[] = "NotUseTmpTargetPos";
inline constexpr char NotUseTmpTargetPosWhenTerror[] = "NotUseTmpTargetPosWhenTerror";
inline constexpr char OK[] = "OK";
inline constexpr char Opened[] = "Opened";
inline constexpr char Opening[] = "Opening";
inline constexpr char OverwriteParam[] = "OverwriteParam";
inline constexpr char PerceiveData[] = "PerceiveData";
inline constexpr char PerceiveDataList[] = "PerceiveDataList";
inline constexpr char PerceptionID[] = "PerceptionID";
inline constexpr char PlugName[] = "PlugName";
inline constexpr char Pos[] = "Pos";
inline constexpr char Position[] = "Position";
inline constexpr char Reserved[] = "Reserved";
inline constexpr char RigidBodyEntity[] = "RigidBodyEntity";
inline constexpr char RigidBodySensor[] = "RigidBodySensor";
inline constexpr char Rot[] = "Rot";
inline constexpr char S32[] = "S32";
inline constexpr char S32Base[] = "S32Base";
inline constexpr char Scale[] = "Scale";
inline constexpr char ScreenName[] = "ScreenName";
inline constexpr char SenseType[] = "SenseType";
inline constexpr char Stagger[] = "Stagger";
inline constexpr char StaggerUpper[] = "StaggerUpper";
inline constexpr char StaggerUpperRun[] = "StaggerUpperRun";
inline constexpr char Static[] = "Static";
inline constexpr char StuckEnd[] = "StuckEnd";
inline constexpr char TargetActor[] = "TargetActor";
inline constexpr char TargetPos[] = "TargetPos";
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char TimeOut[] = "TimeOut";
inline constexpr char Timeout[] = "Timeout";
inline constexpr char TimeoutTimeInSeconds[] = "TimeoutTimeInSeconds";
inline constexpr char UseTmpTargetPos[] = "UseTmpTargetPos";
inline constexpr char UseTmpTargetPosWhenTerror[] = "UseTmpTargetPosWhenTerror";
inline constexpr char VoidPtr[] = "VoidPtr";
inline constexpr char Yes[] = "Yes";
inline constexpr char if_false[] = "if_false";
inline constexpr char if_true[] = "if_true";
inline constexpr char memoryType[] = "memoryType";
inline constexpr char perciveData[] = "perciveData";
}  // namespace parameterKeys

void SelectorPhysicsRigidBodyMotionTypeEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    mNone = findChildIndex(parameterKeys::None);
    mStatic = findChildIndex(parameterKeys::Static);
    mKinematic = findChildIndex(parameterKeys::Kinematic);
    mDynamic = findChildIndex(parameterKeys::Dynamic);
}

void SelectorTargetIsInaccessible::bindParameters() {
    mIsInaccessible = findChildIndex(parameterKeys::IsInaccessible);
    mIsAccessible = findChildIndex(parameterKeys::IsAccessible);
}

void PathFindingUserSelectorDetermineCalcModule::bindParameters() {
    mNoCalc = findChildIndex(parameterKeys::NoCalc);
    mNormalCalc = findChildIndex(parameterKeys::NormalCalc);
}

void EnemyCommonSelectorCheckTerritoryModuleModule::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    mInsideTerritory = findChildIndex(parameterKeys::InsideTerritory);
    mIsOutOfTerritory = findChildIndex(parameterKeys::IsOutOfTerritory);
}

void SeqSelectorScreenOpenCloseState::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    mOpening = findChildIndex(parameterKeys::Opening);
    mOpened = findChildIndex(parameterKeys::Opened);
    mClosing = findChildIndex(parameterKeys::Closing);
    mClosed = findChildIndex(parameterKeys::Closed);
}

void SelectorGenericForceResultOneToOne::bindParameters() {
    bindIntSetting(parameterKeys::ForceResultFromNone, mForceResultFromNone);
    bindIntSetting(parameterKeys::ForceResultFromBusy, mForceResultFromBusy);
    bindIntSetting(parameterKeys::ForceResultFromSuccess, mForceResultFromSuccess);
    bindIntSetting(parameterKeys::ForceResultFromFailure, mForceResultFromFailure);
    mExecute = findChildIndex(parameterKeys::Execute);
}

void SelectorAISchedulePathFindingType::bindParameters() {
    mUseTmpTargetPosWhenTerror = findChildIndex(parameterKeys::UseTmpTargetPosWhenTerror);
    mNotUseTmpTargetPosWhenTerror = findChildIndex(parameterKeys::NotUseTmpTargetPosWhenTerror);
    mUseTmpTargetPos = findChildIndex(parameterKeys::UseTmpTargetPos);
    mNotUseTmpTargetPos = findChildIndex(parameterKeys::NotUseTmpTargetPos);
}

void SelectorMathLessOrEqualS32::bindParameters() {
    bindIntInput(parameterKeys::S32, mS32);
    bindIntInput(parameterKeys::S32Base, mS32Base);
    mif_true = findChildIndex(parameterKeys::if_true);
    mif_false = findChildIndex(parameterKeys::if_false);
}

void SelectorAIScheduleDoPathFinding::bindParameters() {
    mNot = findChildIndex(parameterKeys::Not);
    mDo = findChildIndex(parameterKeys::Do);
}

void SelectorGenericChildResultTimeout::bindParameters() {
    bindFloatSetting(parameterKeys::TimeoutTimeInSeconds, mTimeoutTimeInSeconds);
    mExecute = findChildIndex(parameterKeys::Execute);
    mTimeout = findChildIndex(parameterKeys::Timeout);
}

void SelectorGeneralCounterComponent::bindParameters() {
    bindBoolSetting(parameterKeys::IsLoop, mIsLoop);
    bindStringInput(parameterKeys::CounterKey, mCounterKey);
    bindStringInput(parameterKeys::CounterValueKey, mCounterValueKey);
    mNotFinish = findChildIndex(parameterKeys::NotFinish);
    mFinish = findChildIndex(parameterKeys::Finish);
}

void SelectorScreenOpenCloseState::bindParameters() {
    bindStringInput(parameterKeys::ScreenName, mScreenName);
    mOpening = findChildIndex(parameterKeys::Opening);
    mOpened = findChildIndex(parameterKeys::Opened);
    mClosing = findChildIndex(parameterKeys::Closing);
    mClosed = findChildIndex(parameterKeys::Closed);
}

void EnemyCommonJudgeReturnToHomePositionModule::bindParameters() {
    bindBoolInput(parameterKeys::IgnoreDistance, mIgnoreDistance);
    mNeedToReturnToHomePosition = findChildIndex(parameterKeys::NeedToReturnToHomePosition);
    mNoNeedToReturnToHomePosition = findChildIndex(parameterKeys::NoNeedToReturnToHomePosition);
}

void SelectorAttentionSenderIsReservedDoAction::bindParameters() {
    bindIntInput(parameterKeys::DoActionType, mDoActionType);
    mReserved = findChildIndex(parameterKeys::Reserved);
    mNotReserved = findChildIndex(parameterKeys::NotReserved);
}

void SelectorAIScheduleCheckPatrolDestPos::bindParameters() {
    bindBoolSetting(parameterKeys::IsOneWay, mIsOneWay);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    mOK = findChildIndex(parameterKeys::OK);
    mNGandCanNextPoint = findChildIndex(parameterKeys::NGandCanNextPoint);
    mNGandJumpToNextPoint = findChildIndex(parameterKeys::NGandJumpToNextPoint);
    mNGandWait = findChildIndex(parameterKeys::NGandWait);
}

void SelectorPathfindingStuckEndCheck::bindParameters() {
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    mDoNothing = findChildIndex(parameterKeys::DoNothing);
    mStuckEnd = findChildIndex(parameterKeys::StuckEnd);
}

void SelectorNpcJudgeStagger::bindParameters() {
    bindFloatOutput(parameterKeys::HitDirectionAngle, mHitDirectionAngle);
    bindFloatOutput(parameterKeys::HitRelativeSpeed, mHitRelativeSpeed);
    mStaggerUpper = findChildIndex(parameterKeys::StaggerUpper);
    mStaggerUpperRun = findChildIndex(parameterKeys::StaggerUpperRun);
    mStagger = findChildIndex(parameterKeys::Stagger);
    mNoStagger = findChildIndex(parameterKeys::NoStagger);
}

void SelectorTimeOutForceReturn::bindParameters() {
    mTimeOut = findChildIndex(parameterKeys::TimeOut);
    mNormal = findChildIndex(parameterKeys::Normal);
}

void SelectorAIScheduleIsVeryCloseNotice::bindParameters() {
    bindBoolSetting(parameterKeys::IgnoreArrived, mIgnoreArrived);
    mYes = findChildIndex(parameterKeys::Yes);
    mNo = findChildIndex(parameterKeys::No);
}

void SelectorActorIsFacingTargetPos::bindParameters() {
    bindFloatSetting(parameterKeys::AntiChatteringRatioIn, mAntiChatteringRatioIn);
    bindFloatSetting(parameterKeys::AntiChatteringRatioOut, mAntiChatteringRatioOut);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
    bindFloatInput(parameterKeys::MinAngleConsiderFacingDeg, mMinAngleConsiderFacingDeg);
    mFacing = findChildIndex(parameterKeys::Facing);
    mNotFacing = findChildIndex(parameterKeys::NotFacing);
}

void ExecutePerceptionRequestTrackPerceiveData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindObjectInput(parameterKeys::EmitterID, mEmitterID);
}

void ExecuteBSASetActionVerbToActionVerbArg::bindParameters() {
    bindObjectInput(parameterKeys::ArgPointer, mArgPointer);
    bindIntInput(parameterKeys::ActionVerb, mActionVerb);
    bindBoolInput(parameterKeys::IsForcedActionStatus, mIsForcedActionStatus);
    bindIntInput(parameterKeys::ForcedActionStatus, mForcedActionStatus);
}

void OneShotTargetSetFromActor::bindParameters() {
    bindIntInput(parameterKeys::TargetSlot, mTargetSlot);
    bindObjectInput(parameterKeys::TargetActor, mTargetActor);
    bindIntInput(parameterKeys::SenseType, mSenseType);
    bindBoolInput(parameterKeys::IsUpdateFromActorLink, mIsUpdateFromActorLink);
}

void OneShotPerciveDataToMemory::bindParameters() {
    bindObjectInput(parameterKeys::perciveData, mperciveData);
    bindIntInput(parameterKeys::memoryType, mmemoryType);
}

void QueryBSAGetActionVerbArgsFromPointer_805ba040::bindParameters() {
    bindObjectInput(parameterKeys::ArgPointer, mArgPointer);
    bindObjectInput(parameterKeys::ArgPointerNotConst, mArgPointerNotConst);
    bindIntOutput(parameterKeys::ActionVerb, mActionVerb);
    bindBoolOutput(parameterKeys::IsTargetPosValid, mIsTargetPosValid);
    bindVectorOutput(parameterKeys::TargetPos, mTargetPos);
    bindBoolOutput(parameterKeys::IsAttackPosValid, mIsAttackPosValid);
    bindVectorOutput(parameterKeys::AttackPos, mAttackPos);
    bindBoolOutput(parameterKeys::IsDesiredVeloctiyValid, mIsDesiredVeloctiyValid);
    bindVectorOutput(parameterKeys::DesiredVelocity, mDesiredVelocity);
    bindBoolOutput(parameterKeys::IsUsePathFinding, mIsUsePathFinding);
    bindBoolOutput(parameterKeys::IsUseNavMeshCharacterAvoidance, mIsUseNavMeshCharacterAvoidance);
    bindIntOutput(parameterKeys::TargetSlot, mTargetSlot);
}

void QueryGenericGetActorPosFromInput::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindVectorOutput(parameterKeys::Pos, mPos);
}

void QueryPerceptionCompareConditionTerrorEmitTypeForNPCPreference::bindParameters() {
    bindBoolSetting(parameterKeys::Descending, mDescending);
    bindObjectInput(parameterKeys::AdditionalCompare, mAdditionalCompare);
    bindObjectOutput(parameterKeys::Compare, mCompare);
}

void QueryPerceptionCompareConditionEmitLevel::bindParameters() {
    bindBoolSetting(parameterKeys::Descending, mDescending);
    bindObjectInput(parameterKeys::AdditionalCompare, mAdditionalCompare);
    bindObjectOutput(parameterKeys::Compare, mCompare);
    bindIntInput(parameterKeys::SenseType, mSenseType);
}

void QueryGetPositionFromPerceptionData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryGetSightCheckPosFromPerceptionData::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryIsExistMemoryWithPerception::bindParameters() {
    bindObjectInput(parameterKeys::PerceiveData, mPerceiveData);
    bindObjectInput(parameterKeys::PerceptionID, mPerceptionID);
    bindIntInput(parameterKeys::MemoryType, mMemoryType);
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void OneShotBSASetTargetPosToActionVerbArg::bindParameters() {
    bindObjectInput(parameterKeys::ArgPointer, mArgPointer);
    bindVectorInput(parameterKeys::TargetPos, mTargetPos);
}

void QueryPerceptionCompareConditionDistance::bindParameters() {
    bindBoolSetting(parameterKeys::Descending, mDescending);
    bindObjectInput(parameterKeys::AdditionalCompare, mAdditionalCompare);
    bindObjectOutput(parameterKeys::Compare, mCompare);
}

void ExecutePhysicsChangeRigidBodyEnableLayerMaskByLayerHitMaskEntity::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodyEntity, mRigidBodyEntity);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
}

void OneShotPhysicsChangeRigidBodyEnableLayerMaskByLayerHitMaskSensor::bindParameters() {
    bindObjectInput(parameterKeys::RigidBodySensor, mRigidBodySensor);
    bindIntInput(parameterKeys::LayerHitMask, mLayerHitMask);
}

void OneShotActorHolderTryCancelSleepActor_805ba790::bindParameters() {
    bindBoolSetting(parameterKeys::IsForeachActor, mIsForeachActor);
    bindStringInput(parameterKeys::Key, mKey);
    bindIntInput(parameterKeys::Index, mIndex);
    bindVectorInput(parameterKeys::Pos, mPos);
    bindObjectInput(parameterKeys::Rot, mRot);
    bindVectorInput(parameterKeys::Scale, mScale);
    bindObjectInput(parameterKeys::OverwriteParam, mOverwriteParam);
}

void QueryActorGetPosFromGameActorLink::bindParameters() {
    bindObjectInput(parameterKeys::ActorLink, mActorLink);
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void ExecuteLogicSetVoidPtr::bindParameters() {
    bindStringInput(parameterKeys::PlugName, mPlugName);
    bindObjectInput(parameterKeys::VoidPtr, mVoidPtr);
}

void QueryPerceptionGetPerceiveDataFromList::bindParameters() {
    bindIntSetting(parameterKeys::Index, mIndex);
    bindObjectInput(parameterKeys::PerceiveDataList, mPerceiveDataList);
    bindObjectOutput(parameterKeys::PerceiveData, mPerceiveData);
    bindBoolOutput(parameterKeys::IsValidData, mIsValidData);
}

void QueryActorInputLinkIsValid::bindParameters() {
    bindObjectInput(parameterKeys::Actor, mActor);
    bindBoolOutput(parameterKeys::IsValid, mIsValid);
}

}  // namespace game::ai
