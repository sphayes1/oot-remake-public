#include "pp/visitors/phiveParameterVisitors.h"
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

namespace [[gnu::visibility("hidden")]] CharacterControllerParamFields {
inline constexpr char kPresetTypeName[] = "PresetTypeName";
inline constexpr char kGravityScale[] = "GravityScale";
inline constexpr char kUserContactCollectionName[] = "UserContactCollectionName";
inline constexpr char kDefaultMoveState[] = "DefaultMoveState";
inline constexpr char kMaxSlopeAngle[] = "MaxSlopeAngle";
inline constexpr char kEnableMaxSlopeAngleContact[] = "EnableMaxSlopeAngleContact";
inline constexpr char kIsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char kIsManualUpdate[] = "IsManualUpdate";
inline constexpr char kThresholdStepHeightOffsetAsWall[] = "ThresholdStepHeightOffsetAsWall";
inline constexpr char kEnableSuppressVelocityHitWall[] = "EnableSuppressVelocityHitWall";
inline constexpr char kEnableFollowGravityAndUpDir[] = "EnableFollowGravityAndUpDir";

sead::SafeString& getPresetTypeName(CharacterControllerParam& owner);
float& getGravityScale(CharacterControllerParam& owner);
sead::SafeString& getUserContactCollectionName(CharacterControllerParam& owner);
sead::SafeString& getDefaultMoveState(CharacterControllerParam& owner);
float& getMaxSlopeAngle(CharacterControllerParam& owner);
bool& getEnableMaxSlopeAngleContact(CharacterControllerParam& owner);
bool& getIsAddToWorldOnReset(CharacterControllerParam& owner);
bool& getIsManualUpdate(CharacterControllerParam& owner);
float& getThresholdStepHeightOffsetAsWall(CharacterControllerParam& owner);
bool& getEnableSuppressVelocityHitWall(CharacterControllerParam& owner);
bool& getEnableFollowGravityAndUpDir(CharacterControllerParam& owner);
}  // namespace CharacterControllerParamFields

pp::VisitResult visitValues(CharacterControllerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = CharacterControllerParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getPresetTypeName>{fields::kPresetTypeName},
        pp::AccessorValueField<&fields::getGravityScale>{fields::kGravityScale},
        pp::AccessorValueField<&fields::getUserContactCollectionName>{fields::kUserContactCollectionName},
        pp::AccessorValueField<&fields::getDefaultMoveState>{fields::kDefaultMoveState},
        pp::AccessorValueField<&fields::getMaxSlopeAngle>{fields::kMaxSlopeAngle},
        pp::AccessorValueField<&fields::getEnableMaxSlopeAngleContact>{fields::kEnableMaxSlopeAngleContact},
        pp::AccessorValueField<&fields::getIsAddToWorldOnReset>{fields::kIsAddToWorldOnReset},
        pp::AccessorValueField<&fields::getIsManualUpdate>{fields::kIsManualUpdate},
        pp::AccessorValueField<&fields::getThresholdStepHeightOffsetAsWall>{fields::kThresholdStepHeightOffsetAsWall},
        pp::AccessorValueField<&fields::getEnableSuppressVelocityHitWall>{fields::kEnableSuppressVelocityHitWall},
        pp::AccessorValueField<&fields::getEnableFollowGravityAndUpDir>{fields::kEnableFollowGravityAndUpDir});
}

namespace [[gnu::visibility("hidden")]] ConstraintSpringDamperParamFields {
inline constexpr char kLinearStiffnesses[] = "LinearStiffnesses";
inline constexpr char kLinearDampings[] = "LinearDampings";
inline constexpr char kAngularStiffnesses[] = "AngularStiffnesses";
inline constexpr char kAngularDampings[] = "AngularDampings";
inline constexpr char kEnableForceLimit[] = "EnableForceLimit";
inline constexpr char kLinearForceLimitsMin[] = "LinearForceLimitsMin";
inline constexpr char kLinearForceLimitsMax[] = "LinearForceLimitsMax";
inline constexpr char kAngularForceLimitsMin[] = "AngularForceLimitsMin";
inline constexpr char kAngularForceLimitsMax[] = "AngularForceLimitsMax";

sead::Vector3f& getLinearStiffnesses(ConstraintSpringDamperParam& owner);
sead::Vector3f& getLinearDampings(ConstraintSpringDamperParam& owner);
sead::Vector3f& getAngularStiffnesses(ConstraintSpringDamperParam& owner);
sead::Vector3f& getAngularDampings(ConstraintSpringDamperParam& owner);
bool& getEnableForceLimit(ConstraintSpringDamperParam& owner);
sead::Vector3f& getLinearForceLimitsMin(ConstraintSpringDamperParam& owner);
sead::Vector3f& getLinearForceLimitsMax(ConstraintSpringDamperParam& owner);
sead::Vector3f& getAngularForceLimitsMin(ConstraintSpringDamperParam& owner);
sead::Vector3f& getAngularForceLimitsMax(ConstraintSpringDamperParam& owner);
}  // namespace ConstraintSpringDamperParamFields

pp::VisitResult visitValues(ConstraintSpringDamperParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ConstraintSpringDamperParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getLinearStiffnesses>{fields::kLinearStiffnesses},
        pp::AccessorValueField<&fields::getLinearDampings>{fields::kLinearDampings},
        pp::AccessorValueField<&fields::getAngularStiffnesses>{fields::kAngularStiffnesses},
        pp::AccessorValueField<&fields::getAngularDampings>{fields::kAngularDampings},
        pp::AccessorValueField<&fields::getEnableForceLimit>{fields::kEnableForceLimit},
        pp::AccessorValueField<&fields::getLinearForceLimitsMin>{fields::kLinearForceLimitsMin},
        pp::AccessorValueField<&fields::getLinearForceLimitsMax>{fields::kLinearForceLimitsMax},
        pp::AccessorValueField<&fields::getAngularForceLimitsMin>{fields::kAngularForceLimitsMin},
        pp::AccessorValueField<&fields::getAngularForceLimitsMax>{fields::kAngularForceLimitsMax});
}

namespace [[gnu::visibility("hidden")]] DestructionControllerExtensionParamFields {
pp::VisitResult visitBase(DestructionControllerExtensionParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kTrackingRootBoneName[] = "TrackingRootBoneName";
inline constexpr char kEnableLayerHitMaskForDebri[] = "EnableLayerHitMaskForDebri";
inline constexpr char kEnableSubLayerHitMaskForDebri[] = "EnableSubLayerHitMaskForDebri";
inline constexpr char kLayerEntityForDebri[] = "LayerEntityForDebri";
inline constexpr char kSubLayerEntityForDebri[] = "SubLayerEntityForDebri";
inline constexpr char kShapeNameForDestruction[] = "ShapeNameForDestruction";
inline constexpr char kEnableFractureVelocityAffector[] = "EnableFractureVelocityAffector";
inline constexpr char kAffectBodyLayerEntity[] = "AffectBodyLayerEntity";
inline constexpr char kAffectBodyLayerHitMask[] = "AffectBodyLayerHitMask";
inline constexpr char kVelocityFactor[] = "VelocityFactor";
inline constexpr char kMaxVelocity[] = "MaxVelocity";
inline constexpr char kAffectRegionRange[] = "AffectRegionRange";
inline constexpr char kEnableDeleteDestructionCluster[] = "EnableDeleteDestructionCluster";

sead::SafeString& getTrackingRootBoneName(DestructionControllerExtensionParam& owner);
sead::SafeString& getEnableLayerHitMaskForDebri(DestructionControllerExtensionParam& owner);
sead::SafeString& getEnableSubLayerHitMaskForDebri(DestructionControllerExtensionParam& owner);
sead::SafeString& getLayerEntityForDebri(DestructionControllerExtensionParam& owner);
sead::SafeString& getSubLayerEntityForDebri(DestructionControllerExtensionParam& owner);
sead::SafeString& getShapeNameForDestruction(DestructionControllerExtensionParam& owner);
bool& getEnableFractureVelocityAffector(DestructionControllerExtensionParam& owner);
sead::SafeString& getAffectBodyLayerEntity(DestructionControllerExtensionParam& owner);
sead::SafeString& getAffectBodyLayerHitMask(DestructionControllerExtensionParam& owner);
float& getVelocityFactor(DestructionControllerExtensionParam& owner);
float& getMaxVelocity(DestructionControllerExtensionParam& owner);
float& getAffectRegionRange(DestructionControllerExtensionParam& owner);
bool& getEnableDeleteDestructionCluster(DestructionControllerExtensionParam& owner);
}  // namespace DestructionControllerExtensionParamFields

pp::VisitResult visitValues(DestructionControllerExtensionParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DestructionControllerExtensionParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTrackingRootBoneName>{fields::kTrackingRootBoneName},
        pp::AccessorValueField<&fields::getEnableLayerHitMaskForDebri>{fields::kEnableLayerHitMaskForDebri},
        pp::AccessorValueField<&fields::getEnableSubLayerHitMaskForDebri>{fields::kEnableSubLayerHitMaskForDebri},
        pp::AccessorValueField<&fields::getLayerEntityForDebri>{fields::kLayerEntityForDebri},
        pp::AccessorValueField<&fields::getSubLayerEntityForDebri>{fields::kSubLayerEntityForDebri},
        pp::AccessorValueField<&fields::getShapeNameForDestruction>{fields::kShapeNameForDestruction},
        pp::AccessorValueField<&fields::getEnableFractureVelocityAffector>{fields::kEnableFractureVelocityAffector},
        pp::AccessorValueField<&fields::getAffectBodyLayerEntity>{fields::kAffectBodyLayerEntity},
        pp::AccessorValueField<&fields::getAffectBodyLayerHitMask>{fields::kAffectBodyLayerHitMask},
        pp::AccessorValueField<&fields::getVelocityFactor>{fields::kVelocityFactor},
        pp::AccessorValueField<&fields::getMaxVelocity>{fields::kMaxVelocity},
        pp::AccessorValueField<&fields::getAffectRegionRange>{fields::kAffectRegionRange},
        pp::AccessorValueField<&fields::getEnableDeleteDestructionCluster>{fields::kEnableDeleteDestructionCluster});
}

namespace [[gnu::visibility("hidden")]] LookingTargetAreaExpansionVariationUnitParamFields {
inline constexpr char kUseAsLookIKTarget[] = "UseAsLookIKTarget";
inline constexpr char kLookIKExpandedTargetRatio[] = "LookIKExpandedTargetRatio";
inline constexpr char kUseAsEyeControllerTarget[] = "UseAsEyeControllerTarget";
inline constexpr char kEyeExpandedTargetRatio[] = "EyeExpandedTargetRatio";
inline constexpr char kAreaRadius[] = "AreaRadius";
inline constexpr char kRadiusOffsetVert[] = "RadiusOffsetVert";
inline constexpr char kRadiusOffsetHori[] = "RadiusOffsetHori";
inline constexpr char kAreaOffset[] = "AreaOffset";
inline constexpr char kPolygonalSides[] = "PolygonalSides";
inline constexpr char kPosDistributeOffsetAngle[] = "PosDistributeOffsetAngle";
inline constexpr char kPosWarpTime[] = "PosWarpTime";
inline constexpr char kPosWarpTimeRandomOffset[] = "PosWarpTimeRandomOffset";
inline constexpr char kPosMoveSpeed[] = "PosMoveSpeed";
inline constexpr char kPosMoveSpeedRandomOffset[] = "PosMoveSpeedRandomOffset";
inline constexpr char kWarpToCenterCount[] = "WarpToCenterCount";
inline constexpr char kWarpToCenterCountRandomOffset[] = "WarpToCenterCountRandomOffset";
inline constexpr char kAllowRandomToSamePos[] = "AllowRandomToSamePos";
inline constexpr char kMaxWarpIndexDiff[] = "MaxWarpIndexDiff";

bool& getUseAsLookIKTarget(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getLookIKExpandedTargetRatio(LookingTargetAreaExpansionVariationUnitParam& owner);
bool& getUseAsEyeControllerTarget(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getEyeExpandedTargetRatio(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getAreaRadius(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getRadiusOffsetVert(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getRadiusOffsetHori(LookingTargetAreaExpansionVariationUnitParam& owner);
sead::Vector3f& getAreaOffset(LookingTargetAreaExpansionVariationUnitParam& owner);
int& getPolygonalSides(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getPosDistributeOffsetAngle(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getPosWarpTime(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getPosWarpTimeRandomOffset(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getPosMoveSpeed(LookingTargetAreaExpansionVariationUnitParam& owner);
float& getPosMoveSpeedRandomOffset(LookingTargetAreaExpansionVariationUnitParam& owner);
int& getWarpToCenterCount(LookingTargetAreaExpansionVariationUnitParam& owner);
int& getWarpToCenterCountRandomOffset(LookingTargetAreaExpansionVariationUnitParam& owner);
bool& getAllowRandomToSamePos(LookingTargetAreaExpansionVariationUnitParam& owner);
int& getMaxWarpIndexDiff(LookingTargetAreaExpansionVariationUnitParam& owner);
}  // namespace LookingTargetAreaExpansionVariationUnitParamFields

pp::VisitResult visitValues(LookingTargetAreaExpansionVariationUnitParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LookingTargetAreaExpansionVariationUnitParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getUseAsLookIKTarget>{fields::kUseAsLookIKTarget},
        pp::AccessorValueField<&fields::getLookIKExpandedTargetRatio>{fields::kLookIKExpandedTargetRatio},
        pp::AccessorValueField<&fields::getUseAsEyeControllerTarget>{fields::kUseAsEyeControllerTarget},
        pp::AccessorValueField<&fields::getEyeExpandedTargetRatio>{fields::kEyeExpandedTargetRatio},
        pp::AccessorValueField<&fields::getAreaRadius>{fields::kAreaRadius},
        pp::AccessorValueField<&fields::getRadiusOffsetVert>{fields::kRadiusOffsetVert},
        pp::AccessorValueField<&fields::getRadiusOffsetHori>{fields::kRadiusOffsetHori},
        pp::AccessorValueField<&fields::getAreaOffset>{fields::kAreaOffset},
        pp::AccessorValueField<&fields::getPolygonalSides>{fields::kPolygonalSides},
        pp::AccessorValueField<&fields::getPosDistributeOffsetAngle>{fields::kPosDistributeOffsetAngle},
        pp::AccessorValueField<&fields::getPosWarpTime>{fields::kPosWarpTime},
        pp::AccessorValueField<&fields::getPosWarpTimeRandomOffset>{fields::kPosWarpTimeRandomOffset},
        pp::AccessorValueField<&fields::getPosMoveSpeed>{fields::kPosMoveSpeed},
        pp::AccessorValueField<&fields::getPosMoveSpeedRandomOffset>{fields::kPosMoveSpeedRandomOffset},
        pp::AccessorValueField<&fields::getWarpToCenterCount>{fields::kWarpToCenterCount},
        pp::AccessorValueField<&fields::getWarpToCenterCountRandomOffset>{fields::kWarpToCenterCountRandomOffset},
        pp::AccessorValueField<&fields::getAllowRandomToSamePos>{fields::kAllowRandomToSamePos},
        pp::AccessorValueField<&fields::getMaxWarpIndexDiff>{fields::kMaxWarpIndexDiff});
}

namespace [[gnu::visibility("hidden")]] MotionMatchingAnmParamFields {
inline constexpr char kIsForbidJumpInAnm[] = "IsForbidJumpInAnm";
inline constexpr char kAnmName[] = "AnmName";
inline constexpr char kIsUseMirroring[] = "IsUseMirroring";
inline constexpr char kAllowTransToMirroring[] = "AllowTransToMirroring";
inline constexpr char kIsEnablePlayRateAdjustment[] = "IsEnablePlayRateAdjustment";
inline constexpr char kMinPlayRate[] = "MinPlayRate";
inline constexpr char kMaxPlayRate[] = "MaxPlayRate";
inline constexpr char kDisablePosPredictionBefore[] = "DisablePosPredictionBefore";
inline constexpr char kDisableRotPredictionBefore[] = "DisableRotPredictionBefore";
inline constexpr char kDisablePosPredictionAfter[] = "DisablePosPredictionAfter";
inline constexpr char kDisableRotPredictionAfter[] = "DisableRotPredictionAfter";
inline constexpr char kIsDisable[] = "IsDisable";

bool& getIsForbidJumpInAnm(MotionMatchingAnmParam& owner);
sead::SafeString& getAnmName(MotionMatchingAnmParam& owner);
bool& getIsUseMirroring(MotionMatchingAnmParam& owner);
bool& getAllowTransToMirroring(MotionMatchingAnmParam& owner);
bool& getIsEnablePlayRateAdjustment(MotionMatchingAnmParam& owner);
float& getMinPlayRate(MotionMatchingAnmParam& owner);
float& getMaxPlayRate(MotionMatchingAnmParam& owner);
bool& getDisablePosPredictionBefore(MotionMatchingAnmParam& owner);
bool& getDisableRotPredictionBefore(MotionMatchingAnmParam& owner);
bool& getDisablePosPredictionAfter(MotionMatchingAnmParam& owner);
bool& getDisableRotPredictionAfter(MotionMatchingAnmParam& owner);
bool& getIsDisable(MotionMatchingAnmParam& owner);
}  // namespace MotionMatchingAnmParamFields

pp::VisitResult visitValues(MotionMatchingAnmParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MotionMatchingAnmParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsForbidJumpInAnm>{fields::kIsForbidJumpInAnm},
        pp::AccessorValueField<&fields::getAnmName>{fields::kAnmName},
        pp::AccessorValueField<&fields::getIsUseMirroring>{fields::kIsUseMirroring},
        pp::AccessorValueField<&fields::getAllowTransToMirroring>{fields::kAllowTransToMirroring},
        pp::AccessorValueField<&fields::getIsEnablePlayRateAdjustment>{fields::kIsEnablePlayRateAdjustment},
        pp::AccessorValueField<&fields::getMinPlayRate>{fields::kMinPlayRate},
        pp::AccessorValueField<&fields::getMaxPlayRate>{fields::kMaxPlayRate},
        pp::AccessorValueField<&fields::getDisablePosPredictionBefore>{fields::kDisablePosPredictionBefore},
        pp::AccessorValueField<&fields::getDisableRotPredictionBefore>{fields::kDisableRotPredictionBefore},
        pp::AccessorValueField<&fields::getDisablePosPredictionAfter>{fields::kDisablePosPredictionAfter},
        pp::AccessorValueField<&fields::getDisableRotPredictionAfter>{fields::kDisableRotPredictionAfter},
        pp::AccessorValueField<&fields::getIsDisable>{fields::kIsDisable});
}

namespace [[gnu::visibility("hidden")]] PoseFeatureRefinerSmoothingFilterParamFields {
inline constexpr char kEnableSmoothing[] = "EnableSmoothing";
inline constexpr char kRotationFullConfThreshold[] = "RotationFullConfThreshold";
inline constexpr char kRotationFollowStrengthBase[] = "RotationFollowStrengthBase";
inline constexpr char kRotationFollowStrengthVelScale[] = "RotationFollowStrengthVelScale";
inline constexpr char kPositionFullConfThreshold[] = "PositionFullConfThreshold";
inline constexpr char kPositionFollowStrengthBase[] = "PositionFollowStrengthBase";
inline constexpr char kPositionFollowStrengthVelScale[] = "PositionFollowStrengthVelScale";
inline constexpr char kWristCutoffConf[] = "WristCutoffConf";
inline constexpr char kWristFullConf[] = "WristFullConf";
inline constexpr char kWristCooldownRecoverRate[] = "WristCooldownRecoverRate";
inline constexpr char kWristLocalFilterCutOffHzMax[] = "WristLocalFilterCutOffHzMax";
inline constexpr char kWristLocalFilterCutOffHzMin[] = "WristLocalFilterCutOffHzMin";
inline constexpr char kWristLocalClampAngleMin[] = "WristLocalClampAngleMin";
inline constexpr char kWristLocalClampAngleMax[] = "WristLocalClampAngleMax";
inline constexpr char kTorsoSmoothingScale[] = "TorsoSmoothingScale";
inline constexpr char kHeadSmoothingScale[] = "HeadSmoothingScale";
inline constexpr char kArmSmoothingScale[] = "ArmSmoothingScale";
inline constexpr char kLegSmoothingScale[] = "LegSmoothingScale";

bool& getEnableSmoothing(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getRotationFullConfThreshold(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getRotationFollowStrengthBase(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getRotationFollowStrengthVelScale(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getPositionFullConfThreshold(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getPositionFollowStrengthBase(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getPositionFollowStrengthVelScale(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getWristCutoffConf(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getWristFullConf(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getWristCooldownRecoverRate(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getWristLocalFilterCutOffHzMax(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getWristLocalFilterCutOffHzMin(PoseFeatureRefinerSmoothingFilterParam& owner);
sead::Vector3f& getWristLocalClampAngleMin(PoseFeatureRefinerSmoothingFilterParam& owner);
sead::Vector3f& getWristLocalClampAngleMax(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getTorsoSmoothingScale(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getHeadSmoothingScale(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getArmSmoothingScale(PoseFeatureRefinerSmoothingFilterParam& owner);
float& getLegSmoothingScale(PoseFeatureRefinerSmoothingFilterParam& owner);
}  // namespace PoseFeatureRefinerSmoothingFilterParamFields

pp::VisitResult visitValues(PoseFeatureRefinerSmoothingFilterParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PoseFeatureRefinerSmoothingFilterParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEnableSmoothing>{fields::kEnableSmoothing},
        pp::AccessorValueField<&fields::getRotationFullConfThreshold>{fields::kRotationFullConfThreshold},
        pp::AccessorValueField<&fields::getRotationFollowStrengthBase>{fields::kRotationFollowStrengthBase},
        pp::AccessorValueField<&fields::getRotationFollowStrengthVelScale>{fields::kRotationFollowStrengthVelScale},
        pp::AccessorValueField<&fields::getPositionFullConfThreshold>{fields::kPositionFullConfThreshold},
        pp::AccessorValueField<&fields::getPositionFollowStrengthBase>{fields::kPositionFollowStrengthBase},
        pp::AccessorValueField<&fields::getPositionFollowStrengthVelScale>{fields::kPositionFollowStrengthVelScale},
        pp::AccessorValueField<&fields::getWristCutoffConf>{fields::kWristCutoffConf},
        pp::AccessorValueField<&fields::getWristFullConf>{fields::kWristFullConf},
        pp::AccessorValueField<&fields::getWristCooldownRecoverRate>{fields::kWristCooldownRecoverRate},
        pp::AccessorValueField<&fields::getWristLocalFilterCutOffHzMax>{fields::kWristLocalFilterCutOffHzMax},
        pp::AccessorValueField<&fields::getWristLocalFilterCutOffHzMin>{fields::kWristLocalFilterCutOffHzMin},
        pp::AccessorValueField<&fields::getWristLocalClampAngleMin>{fields::kWristLocalClampAngleMin},
        pp::AccessorValueField<&fields::getWristLocalClampAngleMax>{fields::kWristLocalClampAngleMax},
        pp::AccessorValueField<&fields::getTorsoSmoothingScale>{fields::kTorsoSmoothingScale},
        pp::AccessorValueField<&fields::getHeadSmoothingScale>{fields::kHeadSmoothingScale},
        pp::AccessorValueField<&fields::getArmSmoothingScale>{fields::kArmSmoothingScale},
        pp::AccessorValueField<&fields::getLegSmoothingScale>{fields::kLegSmoothingScale});
}

namespace [[gnu::visibility("hidden")]] RagdollAdditionalBodyStructureParamFields {
inline constexpr char kBodyMassRatio[] = "BodyMassRatio";
inline constexpr char kBodyFrictionScale[] = "BodyFrictionScale";
inline constexpr char kBodyRestitutionScale[] = "BodyRestitutionScale";
inline constexpr char kBodyBuoyancyScale[] = "BodyBuoyancyScale";
inline constexpr char kCapsureRadius[] = "CapsureRadius";
inline constexpr char kCapsureCenterA[] = "CapsureCenterA";
inline constexpr char kCapsureCenterB[] = "CapsureCenterB";

float& getBodyMassRatio(RagdollAdditionalBodyStructureParam& owner);
float& getBodyFrictionScale(RagdollAdditionalBodyStructureParam& owner);
float& getBodyRestitutionScale(RagdollAdditionalBodyStructureParam& owner);
float& getBodyBuoyancyScale(RagdollAdditionalBodyStructureParam& owner);
float& getCapsureRadius(RagdollAdditionalBodyStructureParam& owner);
sead::Vector3f& getCapsureCenterA(RagdollAdditionalBodyStructureParam& owner);
sead::Vector3f& getCapsureCenterB(RagdollAdditionalBodyStructureParam& owner);
}  // namespace RagdollAdditionalBodyStructureParamFields

pp::VisitResult visitValues(RagdollAdditionalBodyStructureParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = RagdollAdditionalBodyStructureParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBodyMassRatio>{fields::kBodyMassRatio},
        pp::AccessorValueField<&fields::getBodyFrictionScale>{fields::kBodyFrictionScale},
        pp::AccessorValueField<&fields::getBodyRestitutionScale>{fields::kBodyRestitutionScale},
        pp::AccessorValueField<&fields::getBodyBuoyancyScale>{fields::kBodyBuoyancyScale},
        pp::AccessorValueField<&fields::getCapsureRadius>{fields::kCapsureRadius},
        pp::AccessorValueField<&fields::getCapsureCenterA>{fields::kCapsureCenterA},
        pp::AccessorValueField<&fields::getCapsureCenterB>{fields::kCapsureCenterB});
}

namespace [[gnu::visibility("hidden")]] TailBoneResourceVariationUnitParamFields {
inline constexpr char kSimulationBaseStiffness[] = "SimulationBaseStiffness";
inline constexpr char kSimulationBaseDamping[] = "SimulationBaseDamping";
inline constexpr char kVerticalStiffnessRate[] = "VerticalStiffnessRate";
inline constexpr char kVerticalDampingRate[] = "VerticalDampingRate";
inline constexpr char kHorizontalStiffnessRate[] = "HorizontalStiffnessRate";
inline constexpr char kHorizontalDampingRate[] = "HorizontalDampingRate";
inline constexpr char kEnableTwistSimulation[] = "EnableTwistSimulation";
inline constexpr char kTwistBaseApproachRate[] = "TwistBaseApproachRate";
inline constexpr char kTwistLimitAngle[] = "TwistLimitAngle";
inline constexpr char kSimulationBasePosDiffAddRate[] = "SimulationBasePosDiffAddRate";
inline constexpr char kEnableKeepBoneRelativePosition[] = "EnableKeepBoneRelativePosition";
inline constexpr char kEnableBendAngleLimit[] = "EnableBendAngleLimit";
inline constexpr char kBendVerticalAngleLimit[] = "BendVerticalAngleLimit";
inline constexpr char kBendHorizontalAngleLimit[] = "BendHorizontalAngleLimit";
inline constexpr char kEnableTracingMode[] = "EnableTracingMode";
inline constexpr char kTracingModeTransitionTime[] = "TracingModeTransitionTime";
inline constexpr char kEnableMovingAverageBasePosture[] = "EnableMovingAverageBasePosture";
inline constexpr char kMovingAverageWindowNum[] = "MovingAverageWindowNum";

float& getSimulationBaseStiffness(TailBoneResourceVariationUnitParam& owner);
float& getSimulationBaseDamping(TailBoneResourceVariationUnitParam& owner);
float& getVerticalStiffnessRate(TailBoneResourceVariationUnitParam& owner);
float& getVerticalDampingRate(TailBoneResourceVariationUnitParam& owner);
float& getHorizontalStiffnessRate(TailBoneResourceVariationUnitParam& owner);
float& getHorizontalDampingRate(TailBoneResourceVariationUnitParam& owner);
bool& getEnableTwistSimulation(TailBoneResourceVariationUnitParam& owner);
float& getTwistBaseApproachRate(TailBoneResourceVariationUnitParam& owner);
float& getTwistLimitAngle(TailBoneResourceVariationUnitParam& owner);
float& getSimulationBasePosDiffAddRate(TailBoneResourceVariationUnitParam& owner);
bool& getEnableKeepBoneRelativePosition(TailBoneResourceVariationUnitParam& owner);
bool& getEnableBendAngleLimit(TailBoneResourceVariationUnitParam& owner);
float& getBendVerticalAngleLimit(TailBoneResourceVariationUnitParam& owner);
float& getBendHorizontalAngleLimit(TailBoneResourceVariationUnitParam& owner);
bool& getEnableTracingMode(TailBoneResourceVariationUnitParam& owner);
float& getTracingModeTransitionTime(TailBoneResourceVariationUnitParam& owner);
bool& getEnableMovingAverageBasePosture(TailBoneResourceVariationUnitParam& owner);
int& getMovingAverageWindowNum(TailBoneResourceVariationUnitParam& owner);
}  // namespace TailBoneResourceVariationUnitParamFields

pp::VisitResult visitValues(TailBoneResourceVariationUnitParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = TailBoneResourceVariationUnitParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getSimulationBaseStiffness>{fields::kSimulationBaseStiffness},
        pp::AccessorValueField<&fields::getSimulationBaseDamping>{fields::kSimulationBaseDamping},
        pp::AccessorValueField<&fields::getVerticalStiffnessRate>{fields::kVerticalStiffnessRate},
        pp::AccessorValueField<&fields::getVerticalDampingRate>{fields::kVerticalDampingRate},
        pp::AccessorValueField<&fields::getHorizontalStiffnessRate>{fields::kHorizontalStiffnessRate},
        pp::AccessorValueField<&fields::getHorizontalDampingRate>{fields::kHorizontalDampingRate},
        pp::AccessorValueField<&fields::getEnableTwistSimulation>{fields::kEnableTwistSimulation},
        pp::AccessorValueField<&fields::getTwistBaseApproachRate>{fields::kTwistBaseApproachRate},
        pp::AccessorValueField<&fields::getTwistLimitAngle>{fields::kTwistLimitAngle},
        pp::AccessorValueField<&fields::getSimulationBasePosDiffAddRate>{fields::kSimulationBasePosDiffAddRate},
        pp::AccessorValueField<&fields::getEnableKeepBoneRelativePosition>{fields::kEnableKeepBoneRelativePosition},
        pp::AccessorValueField<&fields::getEnableBendAngleLimit>{fields::kEnableBendAngleLimit},
        pp::AccessorValueField<&fields::getBendVerticalAngleLimit>{fields::kBendVerticalAngleLimit},
        pp::AccessorValueField<&fields::getBendHorizontalAngleLimit>{fields::kBendHorizontalAngleLimit},
        pp::AccessorValueField<&fields::getEnableTracingMode>{fields::kEnableTracingMode},
        pp::AccessorValueField<&fields::getTracingModeTransitionTime>{fields::kTracingModeTransitionTime},
        pp::AccessorValueField<&fields::getEnableMovingAverageBasePosture>{fields::kEnableMovingAverageBasePosture},
        pp::AccessorValueField<&fields::getMovingAverageWindowNum>{fields::kMovingAverageWindowNum});
}

}  // namespace phive
