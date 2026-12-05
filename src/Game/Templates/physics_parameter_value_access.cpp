#include "phive/phivePhysicsValueAccess.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] AliasEntityParamValueAccess {
inline constexpr char kAliasEntity[] = "AliasEntity";
inline constexpr char kIsCharacterController[] = "IsCharacterController";
inline constexpr char kControllerName[] = "ControllerName";
inline constexpr char kRigidBodyName[] = "RigidBodyName";

sead::SafeString& getAliasEntity(AliasEntityParam& owner);
bool& getIsCharacterController(AliasEntityParam& owner);
sead::SafeString& getControllerName(AliasEntityParam& owner);
sead::SafeString& getRigidBodyName(AliasEntityParam& owner);
}  // namespace AliasEntityParamValueAccess

pp::VisitResult visitValues(AliasEntityParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = AliasEntityParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAliasEntity>{fields::kAliasEntity},
        pp::AccessorValueField<&fields::getIsCharacterController>{fields::kIsCharacterController},
        pp::AccessorValueField<&fields::getControllerName>{fields::kControllerName},
        pp::AccessorValueField<&fields::getRigidBodyName>{fields::kRigidBodyName});
}

namespace [[gnu::visibility("hidden")]] BoneLocatorParamValueAccess {
pp::VisitResult visitBase(BoneLocatorParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kUseModelRoot[] = "UseModelRoot";
inline constexpr char kBoneName[] = "BoneName";
inline constexpr char kOffsetTranslation[] = "OffsetTranslation";
inline constexpr char kOffsetRotation[] = "OffsetRotation";

bool& getUseModelRoot(BoneLocatorParam& owner);
sead::SafeString& getBoneName(BoneLocatorParam& owner);
sead::Vector3f& getOffsetTranslation(BoneLocatorParam& owner);
sead::Vector3f& getOffsetRotation(BoneLocatorParam& owner);
}  // namespace BoneLocatorParamValueAccess

pp::VisitResult visitValues(BoneLocatorParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BoneLocatorParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getUseModelRoot>{fields::kUseModelRoot},
        pp::AccessorValueField<&fields::getBoneName>{fields::kBoneName},
        pp::AccessorValueField<&fields::getOffsetTranslation>{fields::kOffsetTranslation},
        pp::AccessorValueField<&fields::getOffsetRotation>{fields::kOffsetRotation});
}

namespace [[gnu::visibility("hidden")]] CharacterUpdateFollowSurfaceParamValueAccess {
pp::VisitResult visitBase(CharacterUpdateFollowSurfaceParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kLinearKeepType[] = "LinearKeepType";
inline constexpr char kLinearAttnType[] = "LinearAttnType";
inline constexpr char kRotateFollowType[] = "RotateFollowType";
inline constexpr char kUsingVelocityType[] = "UsingVelocityType";
inline constexpr char kShotThreshold[] = "ShotThreshold";

sead::SafeString& getLinearKeepType(CharacterUpdateFollowSurfaceParam& owner);
sead::SafeString& getLinearAttnType(CharacterUpdateFollowSurfaceParam& owner);
sead::SafeString& getRotateFollowType(CharacterUpdateFollowSurfaceParam& owner);
sead::SafeString& getUsingVelocityType(CharacterUpdateFollowSurfaceParam& owner);
float& getShotThreshold(CharacterUpdateFollowSurfaceParam& owner);
}  // namespace CharacterUpdateFollowSurfaceParamValueAccess

pp::VisitResult visitValues(CharacterUpdateFollowSurfaceParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = CharacterUpdateFollowSurfaceParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getLinearKeepType>{fields::kLinearKeepType},
        pp::AccessorValueField<&fields::getLinearAttnType>{fields::kLinearAttnType},
        pp::AccessorValueField<&fields::getRotateFollowType>{fields::kRotateFollowType},
        pp::AccessorValueField<&fields::getUsingVelocityType>{fields::kUsingVelocityType},
        pp::AccessorValueField<&fields::getShotThreshold>{fields::kShotThreshold});
}

namespace [[gnu::visibility("hidden")]] CharacterUpdateForceFieldParamValueAccess {
pp::VisitResult visitBase(CharacterUpdateForceFieldParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDampingRate[] = "DampingRate";
inline constexpr char kDampingRateInAir[] = "DampingRateInAir";
inline constexpr char kResetVerticalVelOnTrigOnGround[] = "ResetVerticalVelOnTrigOnGround";

float& getDampingRate(CharacterUpdateForceFieldParam& owner);
float& getDampingRateInAir(CharacterUpdateForceFieldParam& owner);
bool& getResetVerticalVelOnTrigOnGround(CharacterUpdateForceFieldParam& owner);
}  // namespace CharacterUpdateForceFieldParamValueAccess

pp::VisitResult visitValues(CharacterUpdateForceFieldParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = CharacterUpdateForceFieldParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDampingRate>{fields::kDampingRate},
        pp::AccessorValueField<&fields::getDampingRateInAir>{fields::kDampingRateInAir},
        pp::AccessorValueField<&fields::getResetVerticalVelOnTrigOnGround>{fields::kResetVerticalVelOnTrigOnGround});
}

namespace [[gnu::visibility("hidden")]] ClothReactionValueAccess {
inline constexpr char kDampingRatio[] = "DampingRatio";
inline constexpr char kEnableWaterReaction[] = "EnableWaterReaction";
inline constexpr char kUseWindParamToWater[] = "UseWindParamToWater";
inline constexpr char kWaterBuoyancyFactor[] = "WaterBuoyancyFactor";
inline constexpr char kWaterDampingFactor[] = "WaterDampingFactor";

float& getDampingRatio(ClothReaction& owner);
bool& getEnableWaterReaction(ClothReaction& owner);
bool& getUseWindParamToWater(ClothReaction& owner);
float& getWaterBuoyancyFactor(ClothReaction& owner);
float& getWaterDampingFactor(ClothReaction& owner);
}  // namespace ClothReactionValueAccess

pp::VisitResult visitValues(ClothReaction& owner, pp::ValueVisitor& visitor) {
    namespace fields = ClothReactionValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDampingRatio>{fields::kDampingRatio},
        pp::AccessorValueField<&fields::getEnableWaterReaction>{fields::kEnableWaterReaction},
        pp::AccessorValueField<&fields::getUseWindParamToWater>{fields::kUseWindParamToWater},
        pp::AccessorValueField<&fields::getWaterBuoyancyFactor>{fields::kWaterBuoyancyFactor},
        pp::AccessorValueField<&fields::getWaterDampingFactor>{fields::kWaterDampingFactor});
}

namespace [[gnu::visibility("hidden")]] ConstraintBallAndSocketParamValueAccess {
inline constexpr char kEnableConeAngleLimit[] = "EnableConeAngleLimit";
inline constexpr char kConeAngleLimitMax[] = "ConeAngleLimitMax";
inline constexpr char kEnableBallSocketSpring[] = "EnableBallSocketSpring";
inline constexpr char kBallSocketSpringStiffness[] = "BallSocketSpringStiffness";
inline constexpr char kBallSocketSpringDamping[] = "BallSocketSpringDamping";
inline constexpr char kBallSocketFrictionForce[] = "BallSocketFrictionForce";
inline constexpr char kEnableLockAxisRotation[] = "EnableLockAxisRotation";

bool& getEnableConeAngleLimit(ConstraintBallAndSocketParam& owner);
float& getConeAngleLimitMax(ConstraintBallAndSocketParam& owner);
bool& getEnableBallSocketSpring(ConstraintBallAndSocketParam& owner);
float& getBallSocketSpringStiffness(ConstraintBallAndSocketParam& owner);
float& getBallSocketSpringDamping(ConstraintBallAndSocketParam& owner);
float& getBallSocketFrictionForce(ConstraintBallAndSocketParam& owner);
bool& getEnableLockAxisRotation(ConstraintBallAndSocketParam& owner);
}  // namespace ConstraintBallAndSocketParamValueAccess

pp::VisitResult visitValues(ConstraintBallAndSocketParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConstraintBallAndSocketParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEnableConeAngleLimit>{fields::kEnableConeAngleLimit},
        pp::AccessorValueField<&fields::getConeAngleLimitMax>{fields::kConeAngleLimitMax},
        pp::AccessorValueField<&fields::getEnableBallSocketSpring>{fields::kEnableBallSocketSpring},
        pp::AccessorValueField<&fields::getBallSocketSpringStiffness>{fields::kBallSocketSpringStiffness},
        pp::AccessorValueField<&fields::getBallSocketSpringDamping>{fields::kBallSocketSpringDamping},
        pp::AccessorValueField<&fields::getBallSocketFrictionForce>{fields::kBallSocketFrictionForce},
        pp::AccessorValueField<&fields::getEnableLockAxisRotation>{fields::kEnableLockAxisRotation});
}

namespace [[gnu::visibility("hidden")]] ConstraintBoneJointBaseParamValueAccess {
inline constexpr char kConstraintName[] = "ConstraintName";
inline constexpr char kEnableDirectPivotSetting[] = "EnableDirectPivotSetting";
inline constexpr char kPivotBoneName[] = "PivotBoneName";
inline constexpr char kEnablePivotFollowBone[] = "EnablePivotFollowBone";

sead::SafeString& getConstraintName(ConstraintBoneJointBaseParam& owner);
bool& getEnableDirectPivotSetting(ConstraintBoneJointBaseParam& owner);
sead::SafeString& getPivotBoneName(ConstraintBoneJointBaseParam& owner);
bool& getEnablePivotFollowBone(ConstraintBoneJointBaseParam& owner);
}  // namespace ConstraintBoneJointBaseParamValueAccess

pp::VisitResult visitValues(ConstraintBoneJointBaseParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConstraintBoneJointBaseParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getConstraintName>{fields::kConstraintName},
        pp::AccessorValueField<&fields::getEnableDirectPivotSetting>{fields::kEnableDirectPivotSetting},
        pp::AccessorValueField<&fields::getPivotBoneName>{fields::kPivotBoneName},
        pp::AccessorValueField<&fields::getEnablePivotFollowBone>{fields::kEnablePivotFollowBone});
}

namespace [[gnu::visibility("hidden")]] ConstraintBreakableParamValueAccess {
inline constexpr char kIsBreakable[] = "IsBreakable";
inline constexpr char kBreakErrorThreshold[] = "BreakErrorThreshold";
inline constexpr char kBreakForceThreshold[] = "BreakForceThreshold";
inline constexpr char kBreakLoadRecoveryTime[] = "BreakLoadRecoveryTime";
inline constexpr char kBreakTimeToMaxLoad[] = "BreakTimeToMaxLoad";

bool& getIsBreakable(ConstraintBreakableParam& owner);
float& getBreakErrorThreshold(ConstraintBreakableParam& owner);
float& getBreakForceThreshold(ConstraintBreakableParam& owner);
float& getBreakLoadRecoveryTime(ConstraintBreakableParam& owner);
float& getBreakTimeToMaxLoad(ConstraintBreakableParam& owner);
}  // namespace ConstraintBreakableParamValueAccess

pp::VisitResult visitValues(ConstraintBreakableParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConstraintBreakableParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsBreakable>{fields::kIsBreakable},
        pp::AccessorValueField<&fields::getBreakErrorThreshold>{fields::kBreakErrorThreshold},
        pp::AccessorValueField<&fields::getBreakForceThreshold>{fields::kBreakForceThreshold},
        pp::AccessorValueField<&fields::getBreakLoadRecoveryTime>{fields::kBreakLoadRecoveryTime},
        pp::AccessorValueField<&fields::getBreakTimeToMaxLoad>{fields::kBreakTimeToMaxLoad});
}

namespace [[gnu::visibility("hidden")]] ConstraintClusterParamValueAccess {
inline constexpr char kIsClusterElement[] = "IsClusterElement";
inline constexpr char kIsClusterNoHitBetweenBodies[] = "IsClusterNoHitBetweenBodies";
inline constexpr char kIsClusterAllNoHitToBodyA[] = "IsClusterAllNoHitToBodyA";
inline constexpr char kIsClusterAllNoHitToBodyB[] = "IsClusterAllNoHitToBodyB";
inline constexpr char kIsClusterSolvingGroupMember[] = "IsClusterSolvingGroupMember";

bool& getIsClusterElement(ConstraintClusterParam& owner);
bool& getIsClusterNoHitBetweenBodies(ConstraintClusterParam& owner);
bool& getIsClusterAllNoHitToBodyA(ConstraintClusterParam& owner);
bool& getIsClusterAllNoHitToBodyB(ConstraintClusterParam& owner);
bool& getIsClusterSolvingGroupMember(ConstraintClusterParam& owner);
}  // namespace ConstraintClusterParamValueAccess

pp::VisitResult visitValues(ConstraintClusterParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConstraintClusterParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsClusterElement>{fields::kIsClusterElement},
        pp::AccessorValueField<&fields::getIsClusterNoHitBetweenBodies>{fields::kIsClusterNoHitBetweenBodies},
        pp::AccessorValueField<&fields::getIsClusterAllNoHitToBodyA>{fields::kIsClusterAllNoHitToBodyA},
        pp::AccessorValueField<&fields::getIsClusterAllNoHitToBodyB>{fields::kIsClusterAllNoHitToBodyB},
        pp::AccessorValueField<&fields::getIsClusterSolvingGroupMember>{fields::kIsClusterSolvingGroupMember});
}

namespace [[gnu::visibility("hidden")]] ConstraintPivotParamValueAccess {
inline constexpr char kPivotATranslation[] = "PivotA_Translation";
inline constexpr char kPivotARotation[] = "PivotA_Rotation";
inline constexpr char kPivotBTranslation[] = "PivotB_Translation";
inline constexpr char kPivotBRotation[] = "PivotB_Rotation";

sead::Vector3f& getPivotATranslation(ConstraintPivotParam& owner);
sead::Vector3f& getPivotARotation(ConstraintPivotParam& owner);
sead::Vector3f& getPivotBTranslation(ConstraintPivotParam& owner);
sead::Vector3f& getPivotBRotation(ConstraintPivotParam& owner);
}  // namespace ConstraintPivotParamValueAccess

pp::VisitResult visitValues(ConstraintPivotParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConstraintPivotParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getPivotATranslation>{fields::kPivotATranslation},
        pp::AccessorValueField<&fields::getPivotARotation>{fields::kPivotARotation},
        pp::AccessorValueField<&fields::getPivotBTranslation>{fields::kPivotBTranslation},
        pp::AccessorValueField<&fields::getPivotBRotation>{fields::kPivotBRotation});
}

namespace [[gnu::visibility("hidden")]] FootIKRayCastParamValueAccess {
inline constexpr char kDir[] = "Dir";
inline constexpr char kPosOffset[] = "PosOffset";
inline constexpr char kMirrorX[] = "MirrorX";
inline constexpr char kMirrorZ[] = "MirrorZ";
inline constexpr char kUseDynamicOffset[] = "UseDynamicOffset";

sead::Vector3f& getDir(FootIKRayCastParam& owner);
sead::Vector3f& getPosOffset(FootIKRayCastParam& owner);
bool& getMirrorX(FootIKRayCastParam& owner);
bool& getMirrorZ(FootIKRayCastParam& owner);
bool& getUseDynamicOffset(FootIKRayCastParam& owner);
}  // namespace FootIKRayCastParamValueAccess

pp::VisitResult visitValues(FootIKRayCastParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = FootIKRayCastParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDir>{fields::kDir},
        pp::AccessorValueField<&fields::getPosOffset>{fields::kPosOffset},
        pp::AccessorValueField<&fields::getMirrorX>{fields::kMirrorX},
        pp::AccessorValueField<&fields::getMirrorZ>{fields::kMirrorZ},
        pp::AccessorValueField<&fields::getUseDynamicOffset>{fields::kUseDynamicOffset});
}

namespace [[gnu::visibility("hidden")]] HandIKModeParamValueAccess {
inline constexpr char kModeName[] = "ModeName";
inline constexpr char kUseEachSettings[] = "UseEachSettings";
inline constexpr char kCommonSettings[] = "CommonSettings";
inline constexpr char kUseEachTime[] = "UseEachTime";
inline constexpr char kActivateTime[] = "ActivateTime";
inline constexpr char kDeactivateTime[] = "DeactivateTime";

sead::SafeString& getModeName(HandIKModeParam& owner);
bool& getUseEachSettings(HandIKModeParam& owner);
sead::SafeString& getCommonSettings(HandIKModeParam& owner);
bool& getUseEachTime(HandIKModeParam& owner);
float& getActivateTime(HandIKModeParam& owner);
float& getDeactivateTime(HandIKModeParam& owner);
}  // namespace HandIKModeParamValueAccess

pp::VisitResult visitValues(HandIKModeParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HandIKModeParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getModeName>{fields::kModeName},
        pp::AccessorValueField<&fields::getUseEachSettings>{fields::kUseEachSettings},
        pp::AccessorValueField<&fields::getCommonSettings>{fields::kCommonSettings},
        pp::AccessorValueField<&fields::getUseEachTime>{fields::kUseEachTime},
        pp::AccessorValueField<&fields::getActivateTime>{fields::kActivateTime},
        pp::AccessorValueField<&fields::getDeactivateTime>{fields::kDeactivateTime});
}

namespace [[gnu::visibility("hidden")]] HandIKParamValueAccess {
inline constexpr char kGroundPositionLerpFacror[] = "GroundPositionLerpFacror";
inline constexpr char kGroundNormalLerpFacror[] = "GroundNormalLerpFacror";
inline constexpr char kDefaultOn[] = "DefaultOn";
inline constexpr char kEnableTwoBoneIK[] = "EnableTwoBoneIK";
inline constexpr char kEnableMultiBoneIK[] = "EnableMultiBoneIK";
inline constexpr char kOverrideSelfBoneTargetOffset[] = "OverrideSelfBoneTargetOffset";

float& getGroundPositionLerpFacror(HandIKParam& owner);
float& getGroundNormalLerpFacror(HandIKParam& owner);
bool& getDefaultOn(HandIKParam& owner);
bool& getEnableTwoBoneIK(HandIKParam& owner);
bool& getEnableMultiBoneIK(HandIKParam& owner);
bool& getOverrideSelfBoneTargetOffset(HandIKParam& owner);
}  // namespace HandIKParamValueAccess

pp::VisitResult visitValues(HandIKParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HandIKParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getGroundPositionLerpFacror>{fields::kGroundPositionLerpFacror},
        pp::AccessorValueField<&fields::getGroundNormalLerpFacror>{fields::kGroundNormalLerpFacror},
        pp::AccessorValueField<&fields::getDefaultOn>{fields::kDefaultOn},
        pp::AccessorValueField<&fields::getEnableTwoBoneIK>{fields::kEnableTwoBoneIK},
        pp::AccessorValueField<&fields::getEnableMultiBoneIK>{fields::kEnableMultiBoneIK},
        pp::AccessorValueField<&fields::getOverrideSelfBoneTargetOffset>{fields::kOverrideSelfBoneTargetOffset});
}

namespace [[gnu::visibility("hidden")]] HelperBoneOutputParamValueAccess {
inline constexpr char kClampMin[] = "ClampMin";
inline constexpr char kClampMax[] = "ClampMax";
inline constexpr char kMinValue[] = "MinValue";
inline constexpr char kMaxValue[] = "MaxValue";
inline constexpr char kStaticValue[] = "StaticValue";

bool& getClampMin(HelperBoneOutputParam& owner);
bool& getClampMax(HelperBoneOutputParam& owner);
float& getMinValue(HelperBoneOutputParam& owner);
float& getMaxValue(HelperBoneOutputParam& owner);
float& getStaticValue(HelperBoneOutputParam& owner);
}  // namespace HelperBoneOutputParamValueAccess

pp::VisitResult visitValues(HelperBoneOutputParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HelperBoneOutputParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getClampMin>{fields::kClampMin},
        pp::AccessorValueField<&fields::getClampMax>{fields::kClampMax},
        pp::AccessorValueField<&fields::getMinValue>{fields::kMinValue},
        pp::AccessorValueField<&fields::getMaxValue>{fields::kMaxValue},
        pp::AccessorValueField<&fields::getStaticValue>{fields::kStaticValue});
}

namespace [[gnu::visibility("hidden")]] HelperBonePoseDrivenParamValueAccess {
inline constexpr char kBoneNameId[] = "BoneNameId";
inline constexpr char kBoneName[] = "BoneName";
inline constexpr char kBaseTranslate[] = "BaseTranslate";
inline constexpr char kAimAxis[] = "AimAxis";
inline constexpr char kUpAxis[] = "UpAxis";
inline constexpr char kUseRotatedTranslate[] = "UseRotatedTranslate";
inline constexpr char kBaseBoneNameId[] = "BaseBoneNameId";

int& getBoneNameId(HelperBonePoseDrivenParam& owner);
sead::SafeString& getBoneName(HelperBonePoseDrivenParam& owner);
sead::Vector3f& getBaseTranslate(HelperBonePoseDrivenParam& owner);
sead::Vector3f& getAimAxis(HelperBonePoseDrivenParam& owner);
sead::Vector3f& getUpAxis(HelperBonePoseDrivenParam& owner);
bool& getUseRotatedTranslate(HelperBonePoseDrivenParam& owner);
int& getBaseBoneNameId(HelperBonePoseDrivenParam& owner);
}  // namespace HelperBonePoseDrivenParamValueAccess

pp::VisitResult visitValues(HelperBonePoseDrivenParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HelperBonePoseDrivenParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBoneNameId>{fields::kBoneNameId},
        pp::AccessorValueField<&fields::getBoneName>{fields::kBoneName},
        pp::AccessorValueField<&fields::getBaseTranslate>{fields::kBaseTranslate},
        pp::AccessorValueField<&fields::getAimAxis>{fields::kAimAxis},
        pp::AccessorValueField<&fields::getUpAxis>{fields::kUpAxis},
        pp::AccessorValueField<&fields::getUseRotatedTranslate>{fields::kUseRotatedTranslate},
        pp::AccessorValueField<&fields::getBaseBoneNameId>{fields::kBaseBoneNameId});
}

namespace [[gnu::visibility("hidden")]] HelperBonePoseDriverParamValueAccess {
inline constexpr char kBoneNameId[] = "BoneNameId";
inline constexpr char kBaseTranslate[] = "BaseTranslate";
inline constexpr char kAimAxis[] = "AimAxis";
inline constexpr char kUpAxis[] = "UpAxis";
inline constexpr char kBaseBoneNameId[] = "BaseBoneNameId";

int& getBoneNameId(HelperBonePoseDriverParam& owner);
sead::Vector3f& getBaseTranslate(HelperBonePoseDriverParam& owner);
sead::Vector3f& getAimAxis(HelperBonePoseDriverParam& owner);
sead::Vector3f& getUpAxis(HelperBonePoseDriverParam& owner);
int& getBaseBoneNameId(HelperBonePoseDriverParam& owner);
}  // namespace HelperBonePoseDriverParamValueAccess

pp::VisitResult visitValues(HelperBonePoseDriverParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HelperBonePoseDriverParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBoneNameId>{fields::kBoneNameId},
        pp::AccessorValueField<&fields::getBaseTranslate>{fields::kBaseTranslate},
        pp::AccessorValueField<&fields::getAimAxis>{fields::kAimAxis},
        pp::AccessorValueField<&fields::getUpAxis>{fields::kUpAxis},
        pp::AccessorValueField<&fields::getBaseBoneNameId>{fields::kBaseBoneNameId});
}

namespace [[gnu::visibility("hidden")]] InteractiveFloorKinematicWaveParamValueAccess {
inline constexpr char kKinematicWaveHeight[] = "KinematicWaveHeight";
inline constexpr char kKinematicWaveFrequency[] = "KinematicWaveFrequency";
inline constexpr char kKinematicWaveCycleOffsetPosX[] = "KinematicWaveCycleOffsetPosX";
inline constexpr char kKinematicWaveCycleOffsetPosZ[] = "KinematicWaveCycleOffsetPosZ";

float& getKinematicWaveHeight(InteractiveFloorKinematicWaveParam& owner);
float& getKinematicWaveFrequency(InteractiveFloorKinematicWaveParam& owner);
float& getKinematicWaveCycleOffsetPosX(InteractiveFloorKinematicWaveParam& owner);
float& getKinematicWaveCycleOffsetPosZ(InteractiveFloorKinematicWaveParam& owner);
}  // namespace InteractiveFloorKinematicWaveParamValueAccess

pp::VisitResult visitValues(InteractiveFloorKinematicWaveParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = InteractiveFloorKinematicWaveParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getKinematicWaveHeight>{fields::kKinematicWaveHeight},
        pp::AccessorValueField<&fields::getKinematicWaveFrequency>{fields::kKinematicWaveFrequency},
        pp::AccessorValueField<&fields::getKinematicWaveCycleOffsetPosX>{fields::kKinematicWaveCycleOffsetPosX},
        pp::AccessorValueField<&fields::getKinematicWaveCycleOffsetPosZ>{fields::kKinematicWaveCycleOffsetPosZ});
}

namespace [[gnu::visibility("hidden")]] InteractiveFloorSimulationWaveParamValueAccess {
inline constexpr char kExternalWaveStrength[] = "ExternalWaveStrength";
inline constexpr char kExternalWaveFrequency[] = "ExternalWaveFrequency";
inline constexpr char kExternalWaveCycleOffsetPosX[] = "ExternalWaveCycleOffsetPosX";
inline constexpr char kExternalWaveCycleOffsetPosZ[] = "ExternalWaveCycleOffsetPosZ";

float& getExternalWaveStrength(InteractiveFloorSimulationWaveParam& owner);
float& getExternalWaveFrequency(InteractiveFloorSimulationWaveParam& owner);
float& getExternalWaveCycleOffsetPosX(InteractiveFloorSimulationWaveParam& owner);
float& getExternalWaveCycleOffsetPosZ(InteractiveFloorSimulationWaveParam& owner);
}  // namespace InteractiveFloorSimulationWaveParamValueAccess

pp::VisitResult visitValues(InteractiveFloorSimulationWaveParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = InteractiveFloorSimulationWaveParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getExternalWaveStrength>{fields::kExternalWaveStrength},
        pp::AccessorValueField<&fields::getExternalWaveFrequency>{fields::kExternalWaveFrequency},
        pp::AccessorValueField<&fields::getExternalWaveCycleOffsetPosX>{fields::kExternalWaveCycleOffsetPosX},
        pp::AccessorValueField<&fields::getExternalWaveCycleOffsetPosZ>{fields::kExternalWaveCycleOffsetPosZ});
}

namespace [[gnu::visibility("hidden")]] JointConstraintClusterParamValueAccess {
inline constexpr char kIsClusterElement[] = "IsClusterElement";
inline constexpr char kIsClusterNoHitBetweenBodies[] = "IsClusterNoHitBetweenBodies";
inline constexpr char kIsClusterAllNoHitToBodyA[] = "IsClusterAllNoHitToBodyA";
inline constexpr char kIsClusterAllNoHitToBodyB[] = "IsClusterAllNoHitToBodyB";
inline constexpr char kIsClusterSolvingGroupMember[] = "IsClusterSolvingGroupMember";

bool& getIsClusterElement(JointConstraintClusterParam& owner);
bool& getIsClusterNoHitBetweenBodies(JointConstraintClusterParam& owner);
bool& getIsClusterAllNoHitToBodyA(JointConstraintClusterParam& owner);
bool& getIsClusterAllNoHitToBodyB(JointConstraintClusterParam& owner);
bool& getIsClusterSolvingGroupMember(JointConstraintClusterParam& owner);
}  // namespace JointConstraintClusterParamValueAccess

pp::VisitResult visitValues(JointConstraintClusterParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = JointConstraintClusterParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsClusterElement>{fields::kIsClusterElement},
        pp::AccessorValueField<&fields::getIsClusterNoHitBetweenBodies>{fields::kIsClusterNoHitBetweenBodies},
        pp::AccessorValueField<&fields::getIsClusterAllNoHitToBodyA>{fields::kIsClusterAllNoHitToBodyA},
        pp::AccessorValueField<&fields::getIsClusterAllNoHitToBodyB>{fields::kIsClusterAllNoHitToBodyB},
        pp::AccessorValueField<&fields::getIsClusterSolvingGroupMember>{fields::kIsClusterSolvingGroupMember});
}

namespace [[gnu::visibility("hidden")]] LBPlannerParabolicJumpParamValueAccess {
pp::VisitResult visitBase(LBPlannerParabolicJumpParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kMinJumpHeight[] = "MinJumpHeight";
inline constexpr char kMaxJumpHeight[] = "MaxJumpHeight";
inline constexpr char kIsUseUserEdgeJumpHeight[] = "IsUseUserEdgeJumpHeight";
inline constexpr char kIsUseCharacterGravity[] = "IsUseCharacterGravity";
inline constexpr char kGravity[] = "Gravity";
inline constexpr char kIsSetHorizontalSpeed[] = "IsSetHorizontalSpeed";
inline constexpr char kHorizontalSpeed[] = "HorizontalSpeed";

float& getMinJumpHeight(LBPlannerParabolicJumpParam& owner);
float& getMaxJumpHeight(LBPlannerParabolicJumpParam& owner);
bool& getIsUseUserEdgeJumpHeight(LBPlannerParabolicJumpParam& owner);
bool& getIsUseCharacterGravity(LBPlannerParabolicJumpParam& owner);
float& getGravity(LBPlannerParabolicJumpParam& owner);
bool& getIsSetHorizontalSpeed(LBPlannerParabolicJumpParam& owner);
float& getHorizontalSpeed(LBPlannerParabolicJumpParam& owner);
}  // namespace LBPlannerParabolicJumpParamValueAccess

pp::VisitResult visitValues(LBPlannerParabolicJumpParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LBPlannerParabolicJumpParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getMinJumpHeight>{fields::kMinJumpHeight},
        pp::AccessorValueField<&fields::getMaxJumpHeight>{fields::kMaxJumpHeight},
        pp::AccessorValueField<&fields::getIsUseUserEdgeJumpHeight>{fields::kIsUseUserEdgeJumpHeight},
        pp::AccessorValueField<&fields::getIsUseCharacterGravity>{fields::kIsUseCharacterGravity},
        pp::AccessorValueField<&fields::getGravity>{fields::kGravity},
        pp::AccessorValueField<&fields::getIsSetHorizontalSpeed>{fields::kIsSetHorizontalSpeed},
        pp::AccessorValueField<&fields::getHorizontalSpeed>{fields::kHorizontalSpeed});
}

namespace [[gnu::visibility("hidden")]] RagdollOperationParamValueAccess {
inline constexpr char kEnableAllOperationLinear[] = "EnableAllOperationLinear";
inline constexpr char kEnableAllOperationAngular[] = "EnableAllOperationAngular";
inline constexpr char kOperationAnimationFrames[] = "OperationAnimationFrames";
inline constexpr char kOperationAnimationKinematic[] = "OperationAnimationKinematic";
inline constexpr char kOperationAnimationKeepMomentum[] = "OperationAnimationKeepMomentum";

bool& getEnableAllOperationLinear(RagdollOperationParam& owner);
bool& getEnableAllOperationAngular(RagdollOperationParam& owner);
int& getOperationAnimationFrames(RagdollOperationParam& owner);
bool& getOperationAnimationKinematic(RagdollOperationParam& owner);
bool& getOperationAnimationKeepMomentum(RagdollOperationParam& owner);
}  // namespace RagdollOperationParamValueAccess

pp::VisitResult visitValues(RagdollOperationParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = RagdollOperationParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEnableAllOperationLinear>{fields::kEnableAllOperationLinear},
        pp::AccessorValueField<&fields::getEnableAllOperationAngular>{fields::kEnableAllOperationAngular},
        pp::AccessorValueField<&fields::getOperationAnimationFrames>{fields::kOperationAnimationFrames},
        pp::AccessorValueField<&fields::getOperationAnimationKinematic>{fields::kOperationAnimationKinematic},
        pp::AccessorValueField<&fields::getOperationAnimationKeepMomentum>{fields::kOperationAnimationKeepMomentum});
}

namespace [[gnu::visibility("hidden")]] RigidBodyEntityTrackingParamValueAccess {
pp::VisitResult visitBase(RigidBodyEntityTrackingParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kRigidBodyAlias[] = "RigidBodyAlias";
inline constexpr char kRigidBodyControllerName[] = "RigidBodyControllerName";
inline constexpr char kRigidBodyName[] = "RigidBodyName";
inline constexpr char kTrackingChildShapeIndex[] = "TrackingChildShapeIndex";
inline constexpr char kUseNextMainRigidBodyMatrix[] = "UseNextMainRigidBodyMatrix";

sead::SafeString& getRigidBodyAlias(RigidBodyEntityTrackingParam& owner);
sead::SafeString& getRigidBodyControllerName(RigidBodyEntityTrackingParam& owner);
sead::SafeString& getRigidBodyName(RigidBodyEntityTrackingParam& owner);
int& getTrackingChildShapeIndex(RigidBodyEntityTrackingParam& owner);
bool& getUseNextMainRigidBodyMatrix(RigidBodyEntityTrackingParam& owner);
}  // namespace RigidBodyEntityTrackingParamValueAccess

pp::VisitResult visitValues(RigidBodyEntityTrackingParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = RigidBodyEntityTrackingParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRigidBodyAlias>{fields::kRigidBodyAlias},
        pp::AccessorValueField<&fields::getRigidBodyControllerName>{fields::kRigidBodyControllerName},
        pp::AccessorValueField<&fields::getRigidBodyName>{fields::kRigidBodyName},
        pp::AccessorValueField<&fields::getTrackingChildShapeIndex>{fields::kTrackingChildShapeIndex},
        pp::AccessorValueField<&fields::getUseNextMainRigidBodyMatrix>{fields::kUseNextMainRigidBodyMatrix});
}

namespace [[gnu::visibility("hidden")]] RigidBodySensorTrackingParamValueAccess {
pp::VisitResult visitBase(RigidBodySensorTrackingParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kRigidBodyAlias[] = "RigidBodyAlias";
inline constexpr char kRigidBodyControllerName[] = "RigidBodyControllerName";
inline constexpr char kRigidBodyName[] = "RigidBodyName";
inline constexpr char kTreatStartTrackAsAddedToWorld[] = "TreatStartTrackAsAddedToWorld";

sead::SafeString& getRigidBodyAlias(RigidBodySensorTrackingParam& owner);
sead::SafeString& getRigidBodyControllerName(RigidBodySensorTrackingParam& owner);
sead::SafeString& getRigidBodyName(RigidBodySensorTrackingParam& owner);
bool& getTreatStartTrackAsAddedToWorld(RigidBodySensorTrackingParam& owner);
}  // namespace RigidBodySensorTrackingParamValueAccess

pp::VisitResult visitValues(RigidBodySensorTrackingParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = RigidBodySensorTrackingParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRigidBodyAlias>{fields::kRigidBodyAlias},
        pp::AccessorValueField<&fields::getRigidBodyControllerName>{fields::kRigidBodyControllerName},
        pp::AccessorValueField<&fields::getRigidBodyName>{fields::kRigidBodyName},
        pp::AccessorValueField<&fields::getTreatStartTrackAsAddedToWorld>{fields::kTreatStartTrackAsAddedToWorld});
}

namespace [[gnu::visibility("hidden")]] ShapeAutoCalcValueAccess {
inline constexpr char kVolume[] = "Volume";
inline constexpr char kCenter[] = "Center";
inline constexpr char kTensor[] = "Tensor";
inline constexpr char kAxis[] = "Axis";
inline constexpr char kMax[] = "Max";
inline constexpr char kMin[] = "Min";

float& getVolume(ShapeAutoCalc& owner);
sead::Vector3f& getCenter(ShapeAutoCalc& owner);
sead::Vector3f& getTensor(ShapeAutoCalc& owner);
sead::Vector3f& getAxis(ShapeAutoCalc& owner);
sead::Vector3f& getMax(ShapeAutoCalc& owner);
sead::Vector3f& getMin(ShapeAutoCalc& owner);
}  // namespace ShapeAutoCalcValueAccess

pp::VisitResult visitValues(ShapeAutoCalc& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShapeAutoCalcValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getVolume>{fields::kVolume},
        pp::AccessorValueField<&fields::getCenter>{fields::kCenter},
        pp::AccessorValueField<&fields::getTensor>{fields::kTensor},
        pp::AccessorValueField<&fields::getAxis>{fields::kAxis},
        pp::AccessorValueField<&fields::getMax>{fields::kMax},
        pp::AccessorValueField<&fields::getMin>{fields::kMin});
}

namespace [[gnu::visibility("hidden")]] ShapeUnitBoxParamValueAccess {
pp::VisitResult visitBase(ShapeUnitBoxParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kCenter[] = "Center";
inline constexpr char kHalfExtents[] = "HalfExtents";
inline constexpr char kConvexRadius[] = "ConvexRadius";

sead::Vector3f& getCenter(ShapeUnitBoxParam& owner);
sead::Vector3f& getHalfExtents(ShapeUnitBoxParam& owner);
float& getConvexRadius(ShapeUnitBoxParam& owner);
}  // namespace ShapeUnitBoxParamValueAccess

pp::VisitResult visitValues(ShapeUnitBoxParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShapeUnitBoxParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCenter>{fields::kCenter},
        pp::AccessorValueField<&fields::getHalfExtents>{fields::kHalfExtents},
        pp::AccessorValueField<&fields::getConvexRadius>{fields::kConvexRadius});
}

namespace [[gnu::visibility("hidden")]] ShapeUnitCapsuleParamValueAccess {
pp::VisitResult visitBase(ShapeUnitCapsuleParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kCenterA[] = "CenterA";
inline constexpr char kCenterB[] = "CenterB";
inline constexpr char kRadius[] = "Radius";

sead::Vector3f& getCenterA(ShapeUnitCapsuleParam& owner);
sead::Vector3f& getCenterB(ShapeUnitCapsuleParam& owner);
float& getRadius(ShapeUnitCapsuleParam& owner);
}  // namespace ShapeUnitCapsuleParamValueAccess

pp::VisitResult visitValues(ShapeUnitCapsuleParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShapeUnitCapsuleParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCenterA>{fields::kCenterA},
        pp::AccessorValueField<&fields::getCenterB>{fields::kCenterB},
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius});
}

namespace [[gnu::visibility("hidden")]] ShapeUnitCharacterPrismParamValueAccess {
pp::VisitResult visitBase(ShapeUnitCharacterPrismParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kRadius[] = "Radius";
inline constexpr char kHeightStep[] = "HeightStep";
inline constexpr char kHeightShoulder[] = "HeightShoulder";
inline constexpr char kHeightHead[] = "HeightHead";

float& getRadius(ShapeUnitCharacterPrismParam& owner);
float& getHeightStep(ShapeUnitCharacterPrismParam& owner);
float& getHeightShoulder(ShapeUnitCharacterPrismParam& owner);
float& getHeightHead(ShapeUnitCharacterPrismParam& owner);
}  // namespace ShapeUnitCharacterPrismParamValueAccess

pp::VisitResult visitValues(ShapeUnitCharacterPrismParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShapeUnitCharacterPrismParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius},
        pp::AccessorValueField<&fields::getHeightStep>{fields::kHeightStep},
        pp::AccessorValueField<&fields::getHeightShoulder>{fields::kHeightShoulder},
        pp::AccessorValueField<&fields::getHeightHead>{fields::kHeightHead});
}

namespace [[gnu::visibility("hidden")]] ShapeUnitConeParamValueAccess {
pp::VisitResult visitBase(ShapeUnitConeParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBottom[] = "Bottom";
inline constexpr char kTop[] = "Top";
inline constexpr char kRadius[] = "Radius";
inline constexpr char kNumSides[] = "NumSides";

sead::Vector3f& getBottom(ShapeUnitConeParam& owner);
sead::Vector3f& getTop(ShapeUnitConeParam& owner);
float& getRadius(ShapeUnitConeParam& owner);
int& getNumSides(ShapeUnitConeParam& owner);
}  // namespace ShapeUnitConeParamValueAccess

pp::VisitResult visitValues(ShapeUnitConeParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShapeUnitConeParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBottom>{fields::kBottom},
        pp::AccessorValueField<&fields::getTop>{fields::kTop},
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius},
        pp::AccessorValueField<&fields::getNumSides>{fields::kNumSides});
}

namespace [[gnu::visibility("hidden")]] ShapeUnitCylinderParamValueAccess {
pp::VisitResult visitBase(ShapeUnitCylinderParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kCenterA[] = "CenterA";
inline constexpr char kCenterB[] = "CenterB";
inline constexpr char kRadius[] = "Radius";

sead::Vector3f& getCenterA(ShapeUnitCylinderParam& owner);
sead::Vector3f& getCenterB(ShapeUnitCylinderParam& owner);
float& getRadius(ShapeUnitCylinderParam& owner);
}  // namespace ShapeUnitCylinderParamValueAccess

pp::VisitResult visitValues(ShapeUnitCylinderParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ShapeUnitCylinderParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCenterA>{fields::kCenterA},
        pp::AccessorValueField<&fields::getCenterB>{fields::kCenterB},
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius});
}

}  // namespace phive
