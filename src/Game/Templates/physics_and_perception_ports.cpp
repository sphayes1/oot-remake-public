#include "game/ai/physics_and_perception_ports.h"

namespace game::ai {

namespace nodePortKeys {
inline constexpr char kActionVerbTargetPos[] = "ActionVerbTargetPos";
inline constexpr char kAttackDirection[] = "AttackDirection";
inline constexpr char kDamageRate[] = "DamageRate";
inline constexpr char kEndPos[] = "EndPos";
inline constexpr char kExtraAttributes[] = "ExtraAttributes";
inline constexpr char kExtraDamage[] = "ExtraDamage";
inline constexpr char kFrontAngle[] = "FrontAngle";
inline constexpr char kHitCastPosition[] = "HitCastPosition";
inline constexpr char kHitMaterial[] = "HitMaterial";
inline constexpr char kHitNormal[] = "HitNormal";
inline constexpr char kHitPos[] = "HitPos";
inline constexpr char kHitPosition[] = "HitPosition";
inline constexpr char kHitRigidBody[] = "HitRigidBody";
inline constexpr char kHitSubMaterial[] = "HitSubMaterial";
inline constexpr char kIsCheckAffiliation[] = "IsCheckAffiliation";
inline constexpr char kIsCheckDistance[] = "IsCheckDistance";
inline constexpr char kIsCheckLOS[] = "IsCheckLOS";
inline constexpr char kIsCheckPlayerInteracted[] = "IsCheckPlayerInteracted";
inline constexpr char kIsCheckSelf[] = "IsCheckSelf";
inline constexpr char kIsDebugDraw[] = "IsDebugDraw";
inline constexpr char kIsFollowMove[] = "IsFollowMove";
inline constexpr char kIsFound[] = "IsFound";
inline constexpr char kIsHit[] = "IsHit";
inline constexpr char kIsHitMaterialTwice[] = "IsHitMaterialTwice";
inline constexpr char kIsImmediately[] = "IsImmediately";
inline constexpr char kIsLiftWhenEat[] = "IsLiftWhenEat";
inline constexpr char kIsNotSubLayerError[] = "IsNotSubLayerError";
inline constexpr char kIsUseOriginalSystemuGroupID[] = "IsUseOriginalSystemuGroupID";
inline constexpr char kIsValid[] = "IsValid";
inline constexpr char kLOSAcceptDist[] = "LOSAcceptDist";
inline constexpr char kLOSClosestPointRadius[] = "LOSClosestPointRadius";
inline constexpr char kLayerEntities[] = "LayerEntities";
inline constexpr char kLayerSensors[] = "LayerSensors";
inline constexpr char kNavMeshMaterials[] = "NavMeshMaterials";
inline constexpr char kPerceptionData[] = "PerceptionData";
inline constexpr char kPlayerBackAttackType[] = "PlayerBackAttackType";
inline constexpr char kPlayerFrontAttackType[] = "PlayerFrontAttackType";
inline constexpr char kPos[] = "Pos";
inline constexpr char kRadius[] = "Radius";
inline constexpr char kRayDistance[] = "RayDistance";
inline constexpr char kRotApproachRate[] = "RotApproachRate";
inline constexpr char kRotSpeed[] = "RotSpeed";
inline constexpr char kSearchRadius[] = "SearchRadius";
inline constexpr char kSelfLayer[] = "SelfLayer";
inline constexpr char kSenseType[] = "SenseType";
inline constexpr char kSpeedApproachRate[] = "SpeedApproachRate";
inline constexpr char kSpeedMps[] = "SpeedMps";
inline constexpr char kStartPos[] = "StartPos";
inline constexpr char kSubLayerEntities[] = "SubLayerEntities";
inline constexpr char kTargetPos[] = "TargetPos";
}  // namespace nodePortKeys

void CheckPerceptionPorts::bindParameters() {
    bindIntInput(nodePortKeys::kSenseType, mSenseType);
    bindBoolInput(nodePortKeys::kIsLiftWhenEat, mIsLiftWhenEat);
    bindBoolInput(nodePortKeys::kIsCheckAffiliation, mIsCheckAffiliation);
    bindBoolInput(nodePortKeys::kIsCheckLOS, mIsCheckLOS);
    bindBoolInput(nodePortKeys::kIsCheckDistance, mIsCheckDistance);
    bindFloatInput(nodePortKeys::kLOSAcceptDist, mLOSAcceptDist);
    bindFloatInput(nodePortKeys::kLOSClosestPointRadius, mLOSClosestPointRadius);
    bindBoolInput(nodePortKeys::kIsCheckPlayerInteracted, mIsCheckPlayerInteracted);
    bindBoolOutput(nodePortKeys::kIsValid, mIsValid);
}

void ExecuteRollingRockSensorHitSetupAttackPorts::bindParameters() {
    bindIntInput(nodePortKeys::kAttackDirection, mAttackDirection);
    bindIntInput(nodePortKeys::kPlayerFrontAttackType, mPlayerFrontAttackType);
    bindIntInput(nodePortKeys::kPlayerBackAttackType, mPlayerBackAttackType);
    bindFloatInput(nodePortKeys::kDamageRate, mDamageRate);
    bindIntInput(nodePortKeys::kExtraDamage, mExtraDamage);
    bindInputList(nodePortKeys::kExtraAttributes, mExtraAttributes);
    bindFloatInput(nodePortKeys::kFrontAngle, mFrontAngle);
}

void FollowMovePorts::bindParameters() {
    bindFloatInput(nodePortKeys::kSpeedMps, mSpeedMps);
    bindFloatInput(nodePortKeys::kSpeedApproachRate, mSpeedApproachRate);
    bindFloatInput(nodePortKeys::kRotSpeed, mRotSpeed);
    bindFloatInput(nodePortKeys::kRotApproachRate, mRotApproachRate);
    bindBoolInput(nodePortKeys::kIsImmediately, mIsImmediately);
    bindVectorInput(nodePortKeys::kActionVerbTargetPos, mActionVerbTargetPos);
    bindBoolInput(nodePortKeys::kIsFollowMove, mIsFollowMove);
}

void QueryGetNavMeshPosByTargetPosExceptMaterialPorts::bindParameters() {
    bindVectorInput(nodePortKeys::kTargetPos, mTargetPos);
    bindFloatInput(nodePortKeys::kRayDistance, mRayDistance);
    bindFloatInput(nodePortKeys::kSearchRadius, mSearchRadius);
    bindInputList(nodePortKeys::kNavMeshMaterials, mNavMeshMaterials);
    bindBoolOutput(nodePortKeys::kIsFound, mIsFound);
    bindVectorOutput(nodePortKeys::kPos, mPos);
    bindBoolOutput(nodePortKeys::kIsHitMaterialTwice, mIsHitMaterialTwice);
}

void QueryPhysicsCastRayEntityPorts::bindParameters() {
    bindBoolSetting(nodePortKeys::kIsDebugDraw, mIsDebugDraw);
    bindBoolSetting(nodePortKeys::kIsCheckSelf, mIsCheckSelf);
    bindBoolSetting(nodePortKeys::kIsUseOriginalSystemuGroupID, mIsUseOriginalSystemuGroupID);
    bindVectorInput(nodePortKeys::kStartPos, mStartPos);
    bindVectorInput(nodePortKeys::kEndPos, mEndPos);
    bindInputList(nodePortKeys::kLayerEntities, mLayerEntities);
    bindIntInput(nodePortKeys::kSubLayerEntities, mSubLayerEntities);
    bindBoolInput(nodePortKeys::kIsNotSubLayerError, mIsNotSubLayerError);
    bindBoolOutput(nodePortKeys::kIsHit, mIsHit);
    bindVectorOutput(nodePortKeys::kHitPos, mHitPos);
    bindVectorOutput(nodePortKeys::kHitNormal, mHitNormal);
    bindIntOutput(nodePortKeys::kHitMaterial, mHitMaterial);
    bindIntOutput(nodePortKeys::kHitSubMaterial, mHitSubMaterial);
}

void QueryPhysicsCastShapeEntitySpherePorts::bindParameters() {
    bindBoolSetting(nodePortKeys::kIsDebugDraw, mIsDebugDraw);
    bindBoolSetting(nodePortKeys::kIsCheckSelf, mIsCheckSelf);
    bindFloatInput(nodePortKeys::kRadius, mRadius);
    bindVectorInput(nodePortKeys::kStartPos, mStartPos);
    bindVectorInput(nodePortKeys::kEndPos, mEndPos);
    bindInputList(nodePortKeys::kLayerEntities, mLayerEntities);
    bindIntInput(nodePortKeys::kSelfLayer, mSelfLayer);
    bindBoolOutput(nodePortKeys::kIsHit, mIsHit);
    bindObjectOutput(nodePortKeys::kHitRigidBody, mHitRigidBody);
    bindVectorOutput(nodePortKeys::kHitPosition, mHitPosition);
    bindVectorOutput(nodePortKeys::kHitCastPosition, mHitCastPosition);
}

void QueryPhysicsCastShapeSensorSpherePorts::bindParameters() {
    bindBoolSetting(nodePortKeys::kIsDebugDraw, mIsDebugDraw);
    bindBoolSetting(nodePortKeys::kIsCheckSelf, mIsCheckSelf);
    bindFloatInput(nodePortKeys::kRadius, mRadius);
    bindVectorInput(nodePortKeys::kStartPos, mStartPos);
    bindVectorInput(nodePortKeys::kEndPos, mEndPos);
    bindInputList(nodePortKeys::kLayerSensors, mLayerSensors);
    bindIntInput(nodePortKeys::kSelfLayer, mSelfLayer);
    bindBoolOutput(nodePortKeys::kIsHit, mIsHit);
    bindObjectOutput(nodePortKeys::kHitRigidBody, mHitRigidBody);
    bindVectorOutput(nodePortKeys::kHitPosition, mHitPosition);
    bindVectorOutput(nodePortKeys::kHitCastPosition, mHitCastPosition);
    bindVectorOutput(nodePortKeys::kHitNormal, mHitNormal);
}

void ReadPerceptionPorts::bindParameters() {
    bindIntInput(nodePortKeys::kSenseType, mSenseType);
    bindBoolInput(nodePortKeys::kIsLiftWhenEat, mIsLiftWhenEat);
    bindBoolInput(nodePortKeys::kIsCheckAffiliation, mIsCheckAffiliation);
    bindBoolInput(nodePortKeys::kIsCheckLOS, mIsCheckLOS);
    bindBoolInput(nodePortKeys::kIsCheckDistance, mIsCheckDistance);
    bindFloatInput(nodePortKeys::kLOSAcceptDist, mLOSAcceptDist);
    bindFloatInput(nodePortKeys::kLOSClosestPointRadius, mLOSClosestPointRadius);
    bindBoolInput(nodePortKeys::kIsCheckPlayerInteracted, mIsCheckPlayerInteracted);
    bindBoolOutput(nodePortKeys::kIsValid, mIsValid);
    bindObjectOutput(nodePortKeys::kPerceptionData, mPerceptionData);
}

}  // namespace game::ai
