#include "game/ai/gameAutoNodeParameters96.h"

namespace game::ai {

namespace parameterKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char Actor[] = "Actor";
inline constexpr char ActorId[] = "ActorId";
inline constexpr char AttackAngle[] = "AttackAngle";
inline constexpr char AttentionActorId[] = "AttentionActorId";
inline constexpr char Bool[] = "Bool";
inline constexpr char DesiredDir[] = "DesiredDir";
inline constexpr char Frame[] = "Frame";
inline constexpr char GoalReachedDistance[] = "GoalReachedDistance";
inline constexpr char Index[] = "Index";
inline constexpr char IsContact[] = "IsContact";
inline constexpr char IsDebugAIDriven[] = "IsDebugAIDriven";
inline constexpr char IsDispTargetPointFromRailRatePos[] = "IsDispTargetPointFromRailRatePos";
inline constexpr char IsEnd[] = "IsEnd";
inline constexpr char IsFall[] = "IsFall";
inline constexpr char IsNoCrouchOff[] = "IsNoCrouchOff";
inline constexpr char IsShowEscapeInfo[] = "IsShowEscapeInfo";
inline constexpr char IsShowTrainingMenuInfo[] = "IsShowTrainingMenuInfo";
inline constexpr char IsValue[] = "IsValue";
inline constexpr char Position[] = "Position";
inline constexpr char Range[] = "Range";
inline constexpr char Result[] = "Result";
inline constexpr char ShapeName[] = "ShapeName";
inline constexpr char ShootDegree[] = "ShootDegree";
inline constexpr char SpeedMpf[] = "SpeedMpf";
inline constexpr char SpeedMps[] = "SpeedMps";
inline constexpr char String[] = "String";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char Vector[] = "Vector";
}  // namespace parameterKeys

void QueryModelBindIsBound::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryMorphaIsInterruptCheck::bindParameters() {
    bindBoolOutput(parameterKeys::IsValue, mIsValue);
}

void QueryNPCNoCrouchOffAnime::bindParameters() {
    bindBoolOutput(parameterKeys::IsNoCrouchOff, mIsNoCrouchOff);
}

void QueryNavMeshGetCurrentNavMeshFacePosition::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryNaviAttentionActorId::bindParameters() {
    bindIntOutput(parameterKeys::AttentionActorId, mAttentionActorId);
}

void QueryNaviGetAttentionActorLink::bindParameters() {
    bindObjectOutput(parameterKeys::Actor, mActor);
}

void QueryNaviGetFlyAnmCurrentTime::bindParameters() {
    bindFloatOutput(parameterKeys::Frame, mFrame);
}

void QueryNaviGetPlayerActorId::bindParameters() {
    bindIntOutput(parameterKeys::ActorId, mActorId);
}

void QueryNaviGetPlayerRange::bindParameters() {
    bindFloatOutput(parameterKeys::Range, mRange);
}

void QueryNaviGetPosFrontPlayer::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryNpcDampe002DebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDispTargetPointFromRailRatePos, mIsDispTargetPointFromRailRatePos);
}

void QueryNpcDampe002GetFireballRandomShootDegree::bindParameters() {
    bindFloatOutput(parameterKeys::ShootDegree, mShootDegree);
}

void QueryNpcEquipment012GetAttackAngle::bindParameters() {
    bindFloatOutput(parameterKeys::AttackAngle, mAttackAngle);
}

void QueryNpcFairyGetTargetPosWhileEventMoving::bindParameters() {
    bindVectorOutput(parameterKeys::Position, mPosition);
}

void QueryNpcGetGambleRaceControlGearParamIndex::bindParameters() {
    bindIntOutput(parameterKeys::Index, mIndex);
}

void QueryNpcGoronRollingDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsDebugAIDriven, mIsDebugAIDriven);
}

void QueryNpcKokiri006DebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsShowTrainingMenuInfo, mIsShowTrainingMenuInfo);
}

void QueryNpcKokiri006GetTrainingActionVerb::bindParameters() {
    bindIntOutput(parameterKeys::ActionVerb, mActionVerb);
}

void QueryNpcMgrIsRequestedFindPlayerEvent::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryNpcSecurityGuardIsInDarkArea::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryObjSpiritPoeImprisonedDebugInfo::bindParameters() {
    bindBoolOutput(parameterKeys::IsShowEscapeInfo, mIsShowEscapeInfo);
}

void QueryPalmTreeReceiveMessage::bindParameters() {
    bindBoolOutput(parameterKeys::IsFall, mIsFall);
}

void QueryPathFindingIsPathTerminated::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPathfindingCalcDesiredDirToGoal::bindParameters() {
    bindVectorOutput(parameterKeys::DesiredDir, mDesiredDir);
}

void QueryPathfindingGetGoalReachedDistance::bindParameters() {
    bindFloatOutput(parameterKeys::GoalReachedDistance, mGoalReachedDistance);
}

void QueryPathfindingIsEndCloseFittingOnGoalReached::bindParameters() {
    bindBoolOutput(parameterKeys::IsEnd, mIsEnd);
}

void QueryPathfindingIsReachableGoalDiff::bindParameters() {
    bindIntOutput(parameterKeys::Result, mResult);
}

void QueryPerceptionGetSenseIntuitionRange::bindParameters() {
    bindFloatOutput(parameterKeys::Range, mRange);
}

void QueryPersonalityGetIsTempProhibitLipSync::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsCctGetForwardSpeedMpf::bindParameters() {
    bindFloatOutput(parameterKeys::SpeedMpf, mSpeedMpf);
}

void QueryPhysicsCctGetForwardSpeedMpsNotMerged::bindParameters() {
    bindFloatOutput(parameterKeys::SpeedMps, mSpeedMps);
}

void QueryPhysicsCctIsStableWaterLevel::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsFootIKGetCurrentOption::bindParameters() {
    bindStringOutput(parameterKeys::String, mString);
}

void QueryPhysicsGetFootIKResultWaistOffset::bindParameters() {
    bindVectorOutput(parameterKeys::Vector, mVector);
}

void QueryPhysicsGetTailBoneControllerIsActive::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsIsMotionStable::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

void QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer::bindParameters() {
    bindBoolOutput(parameterKeys::IsContact, mIsContact);
}

void QueryPhysicsMatterRigidBodyGetSubLayerEntity::bindParameters() {
    bindIntOutput(parameterKeys::SubLayerEntity, mSubLayerEntity);
}

void QueryPhysicsRigidBodyGetShape::bindParameters() {
    bindStringOutput(parameterKeys::ShapeName, mShapeName);
}

void QueryPlacementMotionIsBeingFixedPlacement::bindParameters() {
    bindBoolOutput(parameterKeys::Bool, mBool);
}

}  // namespace game::ai
