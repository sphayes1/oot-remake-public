#pragma once

#include <stddef.h>
#include <stdint.h>

namespace sead { class Heap; }

namespace game::cls {
struct AiNodeBaseState {
    void* context;
    uint8_t reserved08[8];
    uint32_t flags;
    uint16_t reserved14;
    uint16_t status;
};
static_assert(sizeof(AiNodeBaseState) == 0x18);
}  // namespace game::cls

namespace game::ai {
class QueryPerceptionLastTerrorEmitData {
public:
    static QueryPerceptionLastTerrorEmitData* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPersonalityGetIsTempProhibitLipSync {
public:
    static QueryPersonalityGetIsTempProhibitLipSync* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhantomGanonHorseGetRideJumpCurveParam {
public:
    static QueryPhantomGanonHorseGetRideJumpCurveParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhyicsGetSpreadSupportDepthIDFromActorLink {
public:
    static QueryPhyicsGetSpreadSupportDepthIDFromActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCctCheckAffordanceOnGround {
public:
    static QueryPhysicsCctCheckAffordanceOnGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCctGetForwardSpeedMpf {
public:
    static QueryPhysicsCctGetForwardSpeedMpf* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCctGetForwardSpeedMpsNotMerged {
public:
    static QueryPhysicsCctGetForwardSpeedMpsNotMerged* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCctGetLinearVelocityFromActorLink {
public:
    static QueryPhysicsCctGetLinearVelocityFromActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCctIsHitTargetActor {
public:
    static QueryPhysicsCctIsHitTargetActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsCctIsModelUnderWaterSurface {
public:
    static QueryPhysicsCctIsModelUnderWaterSurface* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsContactPlayer {
public:
    static QueryPhysicsContactPlayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsFootIKGetCurrentOption {
public:
    static QueryPhysicsFootIKGetCurrentOption* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetAngularVelocityInLocal {
public:
    static QueryPhysicsGetAngularVelocityInLocal* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetFootIKResultWaistOffset {
public:
    static QueryPhysicsGetFootIKResultWaistOffset* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetLastGravity {
public:
    static QueryPhysicsGetLastGravity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetLinearVelocityInLocal {
public:
    static QueryPhysicsGetLinearVelocityInLocal* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetLinkConstraintState {
public:
    static QueryPhysicsGetLinkConstraintState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetMainRigidBodyBoundingBoxCenter {
public:
    static QueryPhysicsGetMainRigidBodyBoundingBoxCenter* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetMainRigidBodyInfoFromActorLink {
public:
    static QueryPhysicsGetMainRigidBodyInfoFromActorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetRigidBodyInitialBuoyancyDensity {
public:
    static QueryPhysicsGetRigidBodyInitialBuoyancyDensity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsGetTailBoneControllerIsActive {
public:
    static QueryPhysicsGetTailBoneControllerIsActive* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsAnyHitSensor {
public:
    static QueryPhysicsIsAnyHitSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn {
public:
    static QueryPhysicsIsContactSurfaceMaterialAndSubMaterialOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsHitEntity {
public:
    static QueryPhysicsIsHitEntity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsHitEntityAndFullyVelocityByContacted {
public:
    static QueryPhysicsIsHitEntityAndFullyVelocityByContacted* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsInsideLava {
public:
    static QueryPhysicsIsInsideLava* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsMotionStable {
public:
    static QueryPhysicsIsMotionStable* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsOnTargetContactSurfaceMaterial {
public:
    static QueryPhysicsIsOnTargetContactSurfaceMaterial* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsPlayerHitEntityInCliffHold {
public:
    static QueryPhysicsIsPlayerHitEntityInCliffHold* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsRepeledByOtherLeever {
public:
    static QueryPhysicsIsRepeledByOtherLeever* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsIsRigidBodyWithAtUserTagContact {
public:
    static QueryPhysicsIsRigidBodyWithAtUserTagContact* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer {
public:
    static QueryPhysicsMainRigidBodyContactIsLastLifterLinkPlayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsMatterRigidBodyGetSubLayerEntity {
public:
    static QueryPhysicsMatterRigidBodyGetSubLayerEntity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsOutputLayerSensor {
public:
    static QueryPhysicsOutputLayerSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsRayCastIsInsideGround {
public:
    static QueryPhysicsRayCastIsInsideGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsRayCastSmokeToTargetLookPos {
public:
    static QueryPhysicsRayCastSmokeToTargetLookPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsRigidBodyGetShape {
public:
    static QueryPhysicsRigidBodyGetShape* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity {
public:
    static QueryPhysicsRigidBodyIsNextEnableLayerMaskEntity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsSliderConstraintCalsLastSliderPosition {
public:
    static QueryPhysicsSliderConstraintCalsLastSliderPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryPhysicsWorldGravity {
public:
    static QueryPhysicsWorldGravity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlacementMotionIsBeingFixedPlacement {
public:
    static QueryPlacementMotionIsBeingFixedPlacement* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlacementMotionIsResourceBriedPlacement {
public:
    static QueryPlacementMotionIsResourceBriedPlacement* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlayerCalcActorRelativeDigitalInput2 {
public:
    static QueryPlayerCalcActorRelativeDigitalInput2* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlayerIsChild {
public:
    static QueryPlayerIsChild* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlayerIsOnPostCalcResetFlag {
public:
    static QueryPlayerIsOnPostCalcResetFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlayerIsOnPostSensorResetFlag {
public:
    static QueryPlayerIsOnPostSensorResetFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlayerIsOnPreCalcResetFlag {
public:
    static QueryPlayerIsOnPreCalcResetFlag* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlayerIsOnSpActionStatus {
public:
    static QueryPlayerIsOnSpActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPlayerIsOnSubActionStatus {
public:
    static QueryPlayerIsOnSubActionStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeCanteraIsOwnerSmashDie {
public:
    static QueryPoeCanteraIsOwnerSmashDie* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeCanteraIsOwnerSmashDieEnd {
public:
    static QueryPoeCanteraIsOwnerSmashDieEnd* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeMegGetProvkeStartElapsedFrameParam {
public:
    static QueryPoeMegGetProvkeStartElapsedFrameParam* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeMegIsForceDisappear {
public:
    static QueryPoeMegIsForceDisappear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPoeSafeCheckAtDie {
public:
    static QueryPoeSafeCheckAtDie* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPotContactRollingPlayer {
public:
    static QueryPotContactRollingPlayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPouchContentIsRequestingGetEvent {
public:
    static QueryPouchContentIsRequestingGetEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryPreActorGetActorInfoByHash {
public:
    static QueryPreActorGetActorInfoByHash* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryQuadrupedHasToBeCalmedDown {
public:
    static QueryQuadrupedHasToBeCalmedDown* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRRCCalcDirectionAngle {
public:
    static QueryRRCCalcDirectionAngle* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRRCCalcRecoverRootOffsetVector {
public:
    static QueryRRCCalcRecoverRootOffsetVector* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryRayCastGetScalingFlow {
public:
    static QueryRayCastGetScalingFlow* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryReflectBeamGetGuardBeamPowerRate {
public:
    static QueryReflectBeamGetGuardBeamPowerRate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRidableGetRidableType {
public:
    static QueryRidableGetRidableType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryRidableGetRiderMoveState {
public:
    static QueryRidableGetRiderMoveState* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryRidableGetRiderType {
public:
    static QueryRidableGetRiderType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryRidableIsDemoInput {
public:
    static QueryRidableIsDemoInput* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRidableIsEventStartInterval {
public:
    static QueryRidableIsEventStartInterval* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRidableIsEventStartIntervalTrig {
public:
    static QueryRidableIsEventStartIntervalTrig* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRiderGetIsRideFrame {
public:
    static QueryRiderGetIsRideFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRiderGetRidingQuadrupedASInput {
public:
    static QueryRiderGetRidingQuadrupedASInput* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryRiderIsPrevCheckEventStartInterval {
public:
    static QueryRiderIsPrevCheckEventStartInterval* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRiderIsRidableDeath {
public:
    static QueryRiderIsRidableDeath* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRiderIsRideCapstan {
public:
    static QueryRiderIsRideCapstan* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryRigidBodyEntityIsContactHit {
public:
    static QueryRigidBodyEntityIsContactHit* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryScrubForestStageManagerSelectEventType {
public:
    static QueryScrubForestStageManagerSelectEventType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QuerySensorHitGanondorfChargeLightBallIsReflect {
public:
    static QuerySensorHitGanondorfChargeLightBallIsReflect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QuerySensorHitGetAttackerChemicalType {
public:
    static QuerySensorHitGetAttackerChemicalType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QuerySensorHitGetGuardInfoFromAtHitInfo {
public:
    static QuerySensorHitGetGuardInfoFromAtHitInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QuerySensorHitIsContactForbidAutoPlacementArea {
public:
    static QuerySensorHitIsContactForbidAutoPlacementArea* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QuerySensorHitIsGuardedByShieldWithSubType {
public:
    static QuerySensorHitIsGuardedByShieldWithSubType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QuerySheathParentIsShooterPrepared {
public:
    static QuerySheathParentIsShooterPrepared* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QuerySheathParentIsWeaponStateDrawn {
public:
    static QuerySheathParentIsWeaponStateDrawn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryShieldEquipedByPlayerChild {
public:
    static QueryShieldEquipedByPlayerChild* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryShootableGetCreatorPos {
public:
    static QueryShootableGetCreatorPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryShootableGetInitVelocity {
public:
    static QueryShootableGetInitVelocity* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryShootableGetIsValidCreatorLink {
public:
    static QueryShootableGetIsValidCreatorLink* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryShootableTargetIsActiveLastAtSensor {
public:
    static QueryShootableTargetIsActiveLastAtSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryShooterGetMaxActorNum {
public:
    static QueryShooterGetMaxActorNum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryShooterGetPreparedActorPosition {
public:
    static QueryShooterGetPreparedActorPosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QuerySkulltulaIsAttackRotEnd {
public:
    static QuerySkulltulaIsAttackRotEnd* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QuerySmallKeyNum {
public:
    static QuerySmallKeyNum* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryStepSwitchIsOnAffectObject {
public:
    static QueryStepSwitchIsOnAffectObject* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryStepSwitchIsOnAmosStatue {
public:
    static QueryStepSwitchIsOnAmosStatue* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTailpasaranGetGuardASCommand {
public:
    static QueryTailpasaranGetGuardASCommand* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetActorHasAffordance {
public:
    static QueryTargetActorHasAffordance* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetBallAttackIsGrace {
public:
    static QueryTargetBallAttackIsGrace* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetEquippedBurnableShield {
public:
    static QueryTargetEquippedBurnableShield* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetGetIsActiveSkipASEvent {
public:
    static QueryTargetGetIsActiveSkipASEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetGetLastLockOnCameraLookPos {
public:
    static QueryTargetGetLastLockOnCameraLookPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetGetTargetEquipedMirrorShieldAbsorbElement {
public:
    static QueryTargetGetTargetEquipedMirrorShieldAbsorbElement* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetGetTargetInfoPtr {
public:
    static QueryTargetGetTargetInfoPtr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetInfoIsActiveLastAtSensor {
public:
    static QueryTargetInfoIsActiveLastAtSensor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsAfterRevivalFairyInvincible {
public:
    static QueryTargetIsAfterRevivalFairyInvincible* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsInAttackMotion {
public:
    static QueryTargetIsInAttackMotion* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsInAttackMotionLastFrame {
public:
    static QueryTargetIsInAttackMotionLastFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsInWater {
public:
    static QueryTargetIsInWater* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsLastLiftableOnGround {
public:
    static QueryTargetIsLastLiftableOnGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsMatchTargetSlot {
public:
    static QueryTargetIsMatchTargetSlot* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsOnGround {
public:
    static QueryTargetIsOnGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsSuspiciousFlagOn {
public:
    static QueryTargetIsSuspiciousFlagOn* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsSwim {
public:
    static QueryTargetIsSwim* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTargetIsUngettableInWater {
public:
    static QueryTargetIsUngettableInWater* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTektiteIsLand {
public:
    static QueryTektiteIsLand* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryTektiteReturnHomePosition {
public:
    static QueryTektiteReturnHomePosition* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryTentacleGetKnockBackDirection {
public:
    static QueryTentacleGetKnockBackDirection* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryTestSample {
public:
    static QueryTestSample* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryTombStoneExistsSpiritActor {
public:
    static QueryTombStoneExistsSpiritActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryTwinrovaBeamIsHitGround {
public:
    static QueryTwinrovaBeamIsHitGround* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryTwinrovaBulletIsShootChemicalArea {
public:
    static QueryTwinrovaBulletIsShootChemicalArea* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryTwinrovaGetExpectedChargeBeamHitPos {
public:
    static QueryTwinrovaGetExpectedChargeBeamHitPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryUserPerceptionGetDirX {
public:
    static QueryUserPerceptionGetDirX* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryUserPerceptionGetDirZ {
public:
    static QueryUserPerceptionGetDirZ* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryVolumeStatsIsTargetPosIndoor {
public:
    static QueryVolumeStatsIsTargetPosIndoor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryVolumeStatsUserIsPlayerInFirstRoom {
public:
    static QueryVolumeStatsUserIsPlayerInFirstRoom* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryVolvagiaGetAppearSignNumFromCurrentLife {
public:
    static QueryVolvagiaGetAppearSignNumFromCurrentLife* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryVolvagiaGetHolePos {
public:
    static QueryVolvagiaGetHolePos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryVolvagiaGetMoveTargetPosAndDir {
public:
    static QueryVolvagiaGetMoveTargetPosAndDir* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryVolvagiaGetRoomCenterPos {
public:
    static QueryVolvagiaGetRoomCenterPos* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryWallmasterGetIsTargetEnableGrab {
public:
    static QueryWallmasterGetIsTargetEnableGrab* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryWallmasterGetWarpPosFromAnchor {
public:
    static QueryWallmasterGetWarpPosFromAnchor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class QueryWallmasterSafetyCheckCeiling {
public:
    static QueryWallmasterSafetyCheckCeiling* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class QueryWorldInfoGetDungeonRoomID {
public:
    static QueryWorldInfoGetDungeonRoomID* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QueryWorldInfoGetIsUnderRoof {
public:
    static QueryWorldInfoGetIsUnderRoof* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class QyeryMorphaTentacleContactCheck {
public:
    static QyeryMorphaTentacleContactCheck* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class _LocalModule_8237c653e758Module {
public:
    static _LocalModule_8237c653e758Module* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SelectorMiniGameCatchCuccoHint {
public:
    static SelectorMiniGameCatchCuccoHint* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerMainSchedulerBase {
public:
    static SelectorPlayerMainSchedulerBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerSchedulerBase {
public:
    static SelectorPlayerSchedulerBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerSelectorBase {
public:
    static SelectorPlayerSelectorBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SelectorPlayerSubSchedulerBase {
public:
    static SelectorPlayerSubSchedulerBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class HoldCheckIsReticleDirectedToTheSun {
public:
    static HoldCheckIsReticleDirectedToTheSun* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class HoldCheckScreenFade {
public:
    static HoldCheckScreenFade* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class HoldDungeonRoomQueryIsInCurrentSpace {
public:
    static HoldDungeonRoomQueryIsInCurrentSpace* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class HoldHountedWastelandOutArea {
public:
    static HoldHountedWastelandOutArea* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class HoldPlayerGetPlayerStateBase {
public:
    static HoldPlayerGetPlayerStateBase* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class HoldPoeBigGetCanAppear {
public:
    static HoldPoeBigGetCanAppear* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class HoldSoundAddRoomReverbFusedGain {
public:
    static HoldSoundAddRoomReverbFusedGain* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class HoldSunEffect {
public:
    static HoldSunEffect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmGetAppearanceDateTime {
public:
    static HoldWmGetAppearanceDateTime* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetEnvEffect {
public:
    static HoldWmSetEnvEffect* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetEnvPaletteAreaUniqueDefault {
public:
    static HoldWmSetEnvPaletteAreaUniqueDefault* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetForceDefaultEnvPalette {
public:
    static HoldWmSetForceDefaultEnvPalette* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSetMultiBattleArea {
public:
    static HoldWmSetMultiBattleArea* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class HoldWmSunMoonInvisible {
public:
    static HoldWmSunMoonInvisible* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class NodeBaseHold {
public:
    static NodeBaseHold* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class NodeBaseOperate {
public:
    static NodeBaseOperate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class NodeBaseTrigger {
public:
    static NodeBaseTrigger* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class OperateMathLessThanS32 {
public:
    static OperateMathLessThanS32* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class TriggerDarkLinkRoomInvisibleNextRoom {
public:
    static TriggerDarkLinkRoomInvisibleNextRoom* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class TriggerDarkLinkRoomInvisiblePrevRoom {
public:
    static TriggerDarkLinkRoomInvisiblePrevRoom* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class TriggerDarkLinkRoomResetInvisible {
public:
    static TriggerDarkLinkRoomResetInvisible* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class TriggerGameSafetyStop {
public:
    static TriggerGameSafetyStop* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class TriggerGeneralRequestOpenSimpleInfo {
public:
    static TriggerGeneralRequestOpenSimpleInfo* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
    void* mPtr2;
};
}  // namespace game::ai

namespace game::ai {
class TriggerMiniGameTimerStart {
public:
    static TriggerMiniGameTimerStart* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class ExecuteOneShotRequestGameScreenCaptureResize {
public:
    static ExecuteOneShotRequestGameScreenCaptureResize* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteSetMenuBGTextureToPouchMgr {
public:
    static SeqExecuteSetMenuBGTextureToPouchMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteWaitCullingReady {
public:
    static SeqExecuteWaitCullingReady* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteWaitInitializeEventMgr {
public:
    static SeqExecuteWaitInitializeEventMgr* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqExecuteWaitLoadEventSetting {
public:
    static SeqExecuteWaitLoadEventSetting* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SeqDestroyCaptionMgrSceneHeap {
public:
    static SeqDestroyCaptionMgrSceneHeap* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotAllocTextureForIconCapture {
public:
    static SeqOneShotAllocTextureForIconCapture* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotClearLODJudgeLayer {
public:
    static SeqOneShotClearLODJudgeLayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotDungeonRequestSendMessageEventProxyRequestActor {
public:
    static SeqOneShotDungeonRequestSendMessageEventProxyRequestActor* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEnableRestoreBG {
public:
    static SeqOneShotEnableRestoreBG* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEndMonitorRecord {
public:
    static SeqOneShotEndMonitorRecord* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotEventRequestForceSkip {
public:
    static SeqOneShotEventRequestForceSkip* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotForbitNextOpenDirectSound {
public:
    static SeqOneShotForbitNextOpenDirectSound* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotFreeTextureForIconCapture {
public:
    static SeqOneShotFreeTextureForIconCapture* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotPlayedNaviEvent {
public:
    static SeqOneShotPlayedNaviEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRequestDucking {
public:
    static SeqOneShotRequestDucking* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotRequestSaveLoadIcon {
public:
    static SeqOneShotRequestSaveLoadIcon* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetForbidAutoTraverse {
public:
    static SeqOneShotResetForbidAutoTraverse* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetForceIntervalFrame {
public:
    static SeqOneShotResetForceIntervalFrame* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetMenuInstantTips {
public:
    static SeqOneShotResetMenuInstantTips* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotResetSound {
public:
    static SeqOneShotResetSound* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSceneRequestCreateResidentActors {
public:
    static SeqOneShotSceneRequestCreateResidentActors* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetCaptionMgrCanReceiveLoadRequest {
public:
    static SeqOneShotSetCaptionMgrCanReceiveLoadRequest* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetForbidAutoTraverse {
public:
    static SeqOneShotSetForbidAutoTraverse* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetGameDataAppearScarecrowFalseAll {
public:
    static SeqOneShotSetGameDataAppearScarecrowFalseAll* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetLODJudgeLayer {
public:
    static SeqOneShotSetLODJudgeLayer* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetRenderingModeCamera {
public:
    static SeqOneShotSetRenderingModeCamera* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetUICurrentMapType {
public:
    static SeqOneShotSetUICurrentMapType* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetVisibleForMiniGameOnEvent {
public:
    static SeqOneShotSetVisibleForMiniGameOnEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotSetupForDevelopMonitorPlay {
public:
    static SeqOneShotSetupForDevelopMonitorPlay* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotStartMonitorRecord {
public:
    static SeqOneShotStartMonitorRecord* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotStopMessageVoice {
public:
    static SeqOneShotStopMessageVoice* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotStopSongEstimate {
public:
    static SeqOneShotStopSongEstimate* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotUnloadFile {
public:
    static SeqOneShotUnloadFile* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneShotUnloadScreenByLifetimeGroup {
public:
    static SeqOneShotUnloadScreenByLifetimeGroup* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
    void* mPtr1;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneshotEnableAutoConnectSpy {
public:
    static SeqOneshotEnableAutoConnectSpy* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqOneshotSetVisibleDebugTelop {
public:
    static SeqOneshotSetVisibleDebugTelop* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqGetPrequelTimeDivision {
public:
    static SeqGetPrequelTimeDivision* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetCurrentLocation {
public:
    static SeqQueryGetCurrentLocation* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetDungeonHintName {
public:
    static SeqQueryGetDungeonHintName* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryGetIsPlayerRidingTargetPrepareJump {
public:
    static SeqQueryGetIsPlayerRidingTargetPrepareJump* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryHasAoCMQ {
public:
    static SeqQueryHasAoCMQ* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsClosablePouch {
public:
    static SeqQueryIsClosablePouch* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsDisplayMiniMapOnEvent {
public:
    static SeqQueryIsDisplayMiniMapOnEvent* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsEnableRandomPlayerStatus {
public:
    static SeqQueryIsEnableRandomPlayerStatus* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsInDungeon {
public:
    static SeqQueryIsInDungeon* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

namespace game::ai {
class SeqQueryIsLoadingPause {
public:
    static SeqQueryIsLoadingPause* create(::sead::Heap* heap);

private:
    void* mVtable;
    ::game::cls::AiNodeBaseState mNode;
    void* mPtr0;
};
}  // namespace game::ai

