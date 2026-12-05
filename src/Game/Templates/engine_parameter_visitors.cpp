#include "pp/visitors/engineParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::component {

namespace [[gnu::visibility("hidden")]] PathfindingParamFields {
pp::VisitResult visitBase(PathfindingParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kEnableNavMesh[] = "EnableNavMesh";
inline constexpr char kCharacterRadius[] = "CharacterRadius";
inline constexpr char kCharacterType[] = "CharacterType";
inline constexpr char kIsEnableClusterGraph[] = "IsEnableClusterGraph";
inline constexpr char kHeuristicWeight[] = "HeuristicWeight";
inline constexpr char kMaxIterationNum[] = "MaxIterationNum";
inline constexpr char kSearchCapsuleRadiusLimit[] = "SearchCapsuleRadiusLimit";
inline constexpr char kSearchCapsuleDistanceFactor[] = "SearchCapsuleDistanceFactor";
inline constexpr char kSearchLengthLimit[] = "SearchLengthLimit";
inline constexpr char kSearchLengthDistanceFactor[] = "SearchLengthDistanceFactor";
inline constexpr char kVerticalSearchDistance[] = "VerticalSearchDistance";
inline constexpr char kHorizontalSearchDistance[] = "HorizontalSearchDistance";
inline constexpr char kGoalReachedDistance[] = "GoalReachedDistance";
inline constexpr char kVerticalTolerance[] = "VerticalTolerance";
inline constexpr char kHorizontalTolerance[] = "HorizontalTolerance";
inline constexpr char kIsEnableVertexPulling[] = "IsEnableVertexPulling";
inline constexpr char kVertexPullingDistance[] = "VertexPullingDistance";
inline constexpr char kIsEnableClearanceFilter[] = "IsEnableClearanceFilter";
inline constexpr char kTurningRadiusMultiplier[] = "TurningRadiusMultiplier";
inline constexpr char kUserEdgeEnteredDistance[] = "UserEdgeEnteredDistance";
inline constexpr char kIsUsePreferredSpeedAsLSSpeed[] = "IsUsePreferredSpeedAsLSSpeed";
inline constexpr char kAvoidanceSensorRadiusScale[] = "AvoidanceSensorRadiusScale";
inline constexpr char kAvoidanceSensorHeight[] = "AvoidanceSensorHeight";
inline constexpr char kIsEnableBoundaryGather[] = "IsEnableBoundaryGather";
inline constexpr char kIsAvoidMaterialNavigation[] = "IsAvoidMaterialNavigation";
inline constexpr char kIsAvoidMaterialLocalSteering[] = "IsAvoidMaterialLocalSteering";
inline constexpr char kPenetrationPenalty[] = "PenetrationPenalty";
inline constexpr char kDodgingPenalty[] = "DodgingPenalty";
inline constexpr char kVelocityHysteresis[] = "VelocityHysteresis";
inline constexpr char kSidednessChangingPenalty[] = "SidednessChangingPenalty";
inline constexpr char kWallFollowingAngleDeg[] = "WallFollowingAngleDeg";
inline constexpr char kCollisionPenalty[] = "CollisionPenalty";
inline constexpr char kEnableNavVolume[] = "EnableNavVolume";

bool& getEnableNavMesh(PathfindingParam& owner);
float& getCharacterRadius(PathfindingParam& owner);
sead::SafeString& getCharacterType(PathfindingParam& owner);
bool& getIsEnableClusterGraph(PathfindingParam& owner);
float& getHeuristicWeight(PathfindingParam& owner);
int& getMaxIterationNum(PathfindingParam& owner);
float& getSearchCapsuleRadiusLimit(PathfindingParam& owner);
float& getSearchCapsuleDistanceFactor(PathfindingParam& owner);
float& getSearchLengthLimit(PathfindingParam& owner);
float& getSearchLengthDistanceFactor(PathfindingParam& owner);
float& getVerticalSearchDistance(PathfindingParam& owner);
float& getHorizontalSearchDistance(PathfindingParam& owner);
float& getGoalReachedDistance(PathfindingParam& owner);
float& getVerticalTolerance(PathfindingParam& owner);
float& getHorizontalTolerance(PathfindingParam& owner);
bool& getIsEnableVertexPulling(PathfindingParam& owner);
float& getVertexPullingDistance(PathfindingParam& owner);
bool& getIsEnableClearanceFilter(PathfindingParam& owner);
float& getTurningRadiusMultiplier(PathfindingParam& owner);
float& getUserEdgeEnteredDistance(PathfindingParam& owner);
bool& getIsUsePreferredSpeedAsLSSpeed(PathfindingParam& owner);
float& getAvoidanceSensorRadiusScale(PathfindingParam& owner);
float& getAvoidanceSensorHeight(PathfindingParam& owner);
bool& getIsEnableBoundaryGather(PathfindingParam& owner);
bool& getIsAvoidMaterialNavigation(PathfindingParam& owner);
bool& getIsAvoidMaterialLocalSteering(PathfindingParam& owner);
float& getPenetrationPenalty(PathfindingParam& owner);
float& getDodgingPenalty(PathfindingParam& owner);
float& getVelocityHysteresis(PathfindingParam& owner);
float& getSidednessChangingPenalty(PathfindingParam& owner);
float& getWallFollowingAngleDeg(PathfindingParam& owner);
float& getCollisionPenalty(PathfindingParam& owner);
bool& getEnableNavVolume(PathfindingParam& owner);
}  // namespace PathfindingParamFields

pp::VisitResult visitValues(PathfindingParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PathfindingParamFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEnableNavMesh>{fields::kEnableNavMesh},
        pp::AccessorValueField<&fields::getCharacterRadius>{fields::kCharacterRadius},
        pp::AccessorValueField<&fields::getCharacterType>{fields::kCharacterType},
        pp::AccessorValueField<&fields::getIsEnableClusterGraph>{fields::kIsEnableClusterGraph},
        pp::AccessorValueField<&fields::getHeuristicWeight>{fields::kHeuristicWeight},
        pp::AccessorValueField<&fields::getMaxIterationNum>{fields::kMaxIterationNum},
        pp::AccessorValueField<&fields::getSearchCapsuleRadiusLimit>{fields::kSearchCapsuleRadiusLimit},
        pp::AccessorValueField<&fields::getSearchCapsuleDistanceFactor>{fields::kSearchCapsuleDistanceFactor},
        pp::AccessorValueField<&fields::getSearchLengthLimit>{fields::kSearchLengthLimit},
        pp::AccessorValueField<&fields::getSearchLengthDistanceFactor>{fields::kSearchLengthDistanceFactor},
        pp::AccessorValueField<&fields::getVerticalSearchDistance>{fields::kVerticalSearchDistance},
        pp::AccessorValueField<&fields::getHorizontalSearchDistance>{fields::kHorizontalSearchDistance},
        pp::AccessorValueField<&fields::getGoalReachedDistance>{fields::kGoalReachedDistance},
        pp::AccessorValueField<&fields::getVerticalTolerance>{fields::kVerticalTolerance},
        pp::AccessorValueField<&fields::getHorizontalTolerance>{fields::kHorizontalTolerance},
        pp::AccessorValueField<&fields::getIsEnableVertexPulling>{fields::kIsEnableVertexPulling},
        pp::AccessorValueField<&fields::getVertexPullingDistance>{fields::kVertexPullingDistance},
        pp::AccessorValueField<&fields::getIsEnableClearanceFilter>{fields::kIsEnableClearanceFilter},
        pp::AccessorValueField<&fields::getTurningRadiusMultiplier>{fields::kTurningRadiusMultiplier},
        pp::AccessorValueField<&fields::getUserEdgeEnteredDistance>{fields::kUserEdgeEnteredDistance},
        pp::AccessorValueField<&fields::getIsUsePreferredSpeedAsLSSpeed>{fields::kIsUsePreferredSpeedAsLSSpeed},
        pp::AccessorValueField<&fields::getAvoidanceSensorRadiusScale>{fields::kAvoidanceSensorRadiusScale},
        pp::AccessorValueField<&fields::getAvoidanceSensorHeight>{fields::kAvoidanceSensorHeight},
        pp::AccessorValueField<&fields::getIsEnableBoundaryGather>{fields::kIsEnableBoundaryGather},
        pp::AccessorValueField<&fields::getIsAvoidMaterialNavigation>{fields::kIsAvoidMaterialNavigation},
        pp::AccessorValueField<&fields::getIsAvoidMaterialLocalSteering>{fields::kIsAvoidMaterialLocalSteering},
        pp::AccessorValueField<&fields::getPenetrationPenalty>{fields::kPenetrationPenalty},
        pp::AccessorValueField<&fields::getDodgingPenalty>{fields::kDodgingPenalty},
        pp::AccessorValueField<&fields::getVelocityHysteresis>{fields::kVelocityHysteresis},
        pp::AccessorValueField<&fields::getSidednessChangingPenalty>{fields::kSidednessChangingPenalty},
        pp::AccessorValueField<&fields::getWallFollowingAngleDeg>{fields::kWallFollowingAngleDeg},
        pp::AccessorValueField<&fields::getCollisionPenalty>{fields::kCollisionPenalty},
        pp::AccessorValueField<&fields::getEnableNavVolume>{fields::kEnableNavVolume});
}

}  // namespace engine::component

namespace engine::event {

namespace [[gnu::visibility("hidden")]] EventOrderActorPosParamFields {
inline constexpr char kActorName[] = "ActorName";
inline constexpr char kOffsetX[] = "OffsetX";
inline constexpr char kOffsetY[] = "OffsetY";
inline constexpr char kOffsetZ[] = "OffsetZ";
inline constexpr char kKeyNameX[] = "KeyNameX";
inline constexpr char kKeyNameY[] = "KeyNameY";
inline constexpr char kKeyNameZ[] = "KeyNameZ";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kKeyName[] = "KeyName";

sead::SafeString& getActorName(EventOrderActorPosParam& owner);
float& getOffsetX(EventOrderActorPosParam& owner);
float& getOffsetY(EventOrderActorPosParam& owner);
float& getOffsetZ(EventOrderActorPosParam& owner);
sead::SafeString& getKeyNameX(EventOrderActorPosParam& owner);
sead::SafeString& getKeyNameY(EventOrderActorPosParam& owner);
sead::SafeString& getKeyNameZ(EventOrderActorPosParam& owner);
sead::Vector3f& getOffset(EventOrderActorPosParam& owner);
sead::SafeString& getKeyName(EventOrderActorPosParam& owner);
}  // namespace EventOrderActorPosParamFields

pp::VisitResult visitValues(EventOrderActorPosParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = EventOrderActorPosParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getActorName>{fields::kActorName},
        pp::AccessorValueField<&fields::getOffsetX>{fields::kOffsetX},
        pp::AccessorValueField<&fields::getOffsetY>{fields::kOffsetY},
        pp::AccessorValueField<&fields::getOffsetZ>{fields::kOffsetZ},
        pp::AccessorValueField<&fields::getKeyNameX>{fields::kKeyNameX},
        pp::AccessorValueField<&fields::getKeyNameY>{fields::kKeyNameY},
        pp::AccessorValueField<&fields::getKeyNameZ>{fields::kKeyNameZ},
        pp::AccessorValueField<&fields::getOffset>{fields::kOffset},
        pp::AccessorValueField<&fields::getKeyName>{fields::kKeyName});
}

}  // namespace engine::event

namespace engine::physics {

namespace [[gnu::visibility("hidden")]] SensorInfoFields {
inline constexpr char kName[] = "Name";
inline constexpr char kShapeDimensions[] = "ShapeDimensions";
inline constexpr char kLayerName[] = "LayerName";
inline constexpr char kSubLayerName[] = "SubLayerName";
inline constexpr char kShapeBox[] = "ShapeBox";
inline constexpr char kShapeCapsule[] = "ShapeCapsule";
inline constexpr char kStaticObject[] = "StaticObject";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kInitialRotation[] = "InitialRotation";
inline constexpr char kCenterA[] = "CenterA";
inline constexpr char kCenterB[] = "CenterB";
inline constexpr char kRadius[] = "Radius";
inline constexpr char kTrackingBoneName[] = "TrackingBoneName";

sead::SafeString& getName(SensorInfo& owner);
sead::Vector3f& getShapeDimensions(SensorInfo& owner);
sead::SafeString& getLayerName(SensorInfo& owner);
sead::SafeString& getSubLayerName(SensorInfo& owner);
bool& getShapeBox(SensorInfo& owner);
bool& getShapeCapsule(SensorInfo& owner);
bool& getStaticObject(SensorInfo& owner);
sead::Vector3f& getOffset(SensorInfo& owner);
sead::Vector3f& getInitialRotation(SensorInfo& owner);
sead::Vector3f& getCenterA(SensorInfo& owner);
sead::Vector3f& getCenterB(SensorInfo& owner);
float& getRadius(SensorInfo& owner);
sead::SafeString& getTrackingBoneName(SensorInfo& owner);
}  // namespace SensorInfoFields

pp::VisitResult visitValues(SensorInfo& owner, pp::ValueVisitor& visitor) {
    namespace fields = SensorInfoFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getName>{fields::kName},
        pp::AccessorValueField<&fields::getShapeDimensions>{fields::kShapeDimensions},
        pp::AccessorValueField<&fields::getLayerName>{fields::kLayerName},
        pp::AccessorValueField<&fields::getSubLayerName>{fields::kSubLayerName},
        pp::AccessorValueField<&fields::getShapeBox>{fields::kShapeBox},
        pp::AccessorValueField<&fields::getShapeCapsule>{fields::kShapeCapsule},
        pp::AccessorValueField<&fields::getStaticObject>{fields::kStaticObject},
        pp::AccessorValueField<&fields::getOffset>{fields::kOffset},
        pp::AccessorValueField<&fields::getInitialRotation>{fields::kInitialRotation},
        pp::AccessorValueField<&fields::getCenterA>{fields::kCenterA},
        pp::AccessorValueField<&fields::getCenterB>{fields::kCenterB},
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius},
        pp::AccessorValueField<&fields::getTrackingBoneName>{fields::kTrackingBoneName});
}

}  // namespace engine::physics

namespace engine::reaction {

namespace [[gnu::visibility("hidden")]] CollisionReactionSystemSettingFields {
pp::VisitResult visitBase(CollisionReactionSystemSetting& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsEnabledLand[] = "IsEnabledLand";
inline constexpr char kVerticalSpeedDefaultThreshold[] = "VerticalSpeedDefaultThreshold";
inline constexpr char kIsEnabledLandPropagation[] = "IsEnabledLandPropagation";
inline constexpr char kIsEnabledDrag[] = "IsEnabledDrag";
inline constexpr char kIsEnabledRoll[] = "IsEnabledRoll";
inline constexpr char kIsEnabledRagdoll[] = "IsEnabledRagdoll";
inline constexpr char kContactCollectionQueueSize[] = "ContactCollectionQueueSize";
inline constexpr char kPropertyNameMaterial[] = "PropertyNameMaterial";
inline constexpr char kPropertyNameSubMaterial[] = "PropertyNameSubMaterial";
inline constexpr char kPropertyNameEffectMaterial[] = "PropertyNameEffectMaterial";
inline constexpr char kPropertyNameSoundMaterial[] = "PropertyNameSoundMaterial";

bool& getIsEnabledLand(CollisionReactionSystemSetting& owner);
float& getVerticalSpeedDefaultThreshold(CollisionReactionSystemSetting& owner);
bool& getIsEnabledLandPropagation(CollisionReactionSystemSetting& owner);
bool& getIsEnabledDrag(CollisionReactionSystemSetting& owner);
bool& getIsEnabledRoll(CollisionReactionSystemSetting& owner);
bool& getIsEnabledRagdoll(CollisionReactionSystemSetting& owner);
unsigned int& getContactCollectionQueueSize(CollisionReactionSystemSetting& owner);
sead::SafeString& getPropertyNameMaterial(CollisionReactionSystemSetting& owner);
sead::SafeString& getPropertyNameSubMaterial(CollisionReactionSystemSetting& owner);
sead::SafeString& getPropertyNameEffectMaterial(CollisionReactionSystemSetting& owner);
sead::SafeString& getPropertyNameSoundMaterial(CollisionReactionSystemSetting& owner);
}  // namespace CollisionReactionSystemSettingFields

pp::VisitResult visitValues(CollisionReactionSystemSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = CollisionReactionSystemSettingFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsEnabledLand>{fields::kIsEnabledLand},
        pp::AccessorValueField<&fields::getVerticalSpeedDefaultThreshold>{fields::kVerticalSpeedDefaultThreshold},
        pp::AccessorValueField<&fields::getIsEnabledLandPropagation>{fields::kIsEnabledLandPropagation},
        pp::AccessorValueField<&fields::getIsEnabledDrag>{fields::kIsEnabledDrag},
        pp::AccessorValueField<&fields::getIsEnabledRoll>{fields::kIsEnabledRoll},
        pp::AccessorValueField<&fields::getIsEnabledRagdoll>{fields::kIsEnabledRagdoll},
        pp::AccessorValueField<&fields::getContactCollectionQueueSize>{fields::kContactCollectionQueueSize},
        pp::AccessorValueField<&fields::getPropertyNameMaterial>{fields::kPropertyNameMaterial},
        pp::AccessorValueField<&fields::getPropertyNameSubMaterial>{fields::kPropertyNameSubMaterial},
        pp::AccessorValueField<&fields::getPropertyNameEffectMaterial>{fields::kPropertyNameEffectMaterial},
        pp::AccessorValueField<&fields::getPropertyNameSoundMaterial>{fields::kPropertyNameSoundMaterial});
}

namespace [[gnu::visibility("hidden")]] WaterReactionSystemSettingFields {
pp::VisitResult visitBase(WaterReactionSystemSetting& owner, pp::ValueVisitor& visitor);

inline constexpr char kWaterLayerHitMask[] = "WaterLayerHitMask";
inline constexpr char kWaterGroudLayerHitMask[] = "WaterGroudLayerHitMask";
inline constexpr char kWaterEffectSize[] = "WaterEffectSize";
inline constexpr char kPropertyNameMaterial[] = "PropertyNameMaterial";
inline constexpr char kPropertyNameSubMaterial[] = "PropertyNameSubMaterial";
inline constexpr char kPropertyNameEffectMaterial[] = "PropertyNameEffectMaterial";
inline constexpr char kPropertyNameSoundMaterial[] = "PropertyNameSoundMaterial";
inline constexpr char kPropertyNameWaterDepth[] = "PropertyNameWaterDepth";
inline constexpr char kPropertyNameAngle[] = "PropertyNameAngle";
inline constexpr char kPropertyNameProjAreaInWater[] = "PropertyNameProjAreaInWater";
inline constexpr char kPropertyNameWaterBodySpeed[] = "PropertyNameWaterBodySpeed";
inline constexpr char kIsEnabledWaterIn[] = "IsEnabledWaterIn";
inline constexpr char kIsEnabledWaterEnter[] = "IsEnabledWaterEnter";
inline constexpr char kIsEnabledWaterOut[] = "IsEnabledWaterOut";
inline constexpr char kIsEnabledWaterExit[] = "IsEnabledWaterExit";
inline constexpr char kIsEnabledWaterFloatUp[] = "IsEnabledWaterFloatUp";
inline constexpr char kReactionTypePathWaterFloatUp[] = "ReactionTypePathWaterFloatUp";
inline constexpr char kIsEnabledWaterFloatDown[] = "IsEnabledWaterFloatDown";
inline constexpr char kReactionTypePathWaterFloatDown[] = "ReactionTypePathWaterFloatDown";
inline constexpr char kIsEnabledWaterFloatMove[] = "IsEnabledWaterFloatMove";
inline constexpr char kThresholdWaterFloatMove[] = "ThresholdWaterFloatMove";
inline constexpr char kIsEnabledWaterFloatRotateIn[] = "IsEnabledWaterFloatRotateIn";
inline constexpr char kIsEnabledWaterFloatRotateOut[] = "IsEnabledWaterFloatRotateOut";
inline constexpr char kThresholdSizeFloatRotate[] = "ThresholdSizeFloatRotate";
inline constexpr char kReactionTypeWaterIn[] = "ReactionTypeWaterIn";
inline constexpr char kReactionTypeWaterEnter[] = "ReactionTypeWaterEnter";
inline constexpr char kReactionTypeWaterOut[] = "ReactionTypeWaterOut";
inline constexpr char kReactionTypeWaterExit[] = "ReactionTypeWaterExit";
inline constexpr char kReactionTypeWaterFloatUp[] = "ReactionTypeWaterFloatUp";
inline constexpr char kReactionTypeWaterFloatDown[] = "ReactionTypeWaterFloatDown";
inline constexpr char kReactionTypeWaterFloatMove[] = "ReactionTypeWaterFloatMove";
inline constexpr char kReactionTypeWaterFloatRotateIn[] = "ReactionTypeWaterFloatRotateIn";
inline constexpr char kReactionTypeWaterFloatRotateOut[] = "ReactionTypeWaterFloatRotateOut";

sead::SafeString& getWaterLayerHitMask(WaterReactionSystemSetting& owner);
sead::SafeString& getWaterGroudLayerHitMask(WaterReactionSystemSetting& owner);
float& getWaterEffectSize(WaterReactionSystemSetting& owner);
sead::SafeString& getPropertyNameMaterial(WaterReactionSystemSetting& owner);
sead::SafeString& getPropertyNameSubMaterial(WaterReactionSystemSetting& owner);
sead::SafeString& getPropertyNameEffectMaterial(WaterReactionSystemSetting& owner);
sead::SafeString& getPropertyNameSoundMaterial(WaterReactionSystemSetting& owner);
sead::SafeString& getPropertyNameWaterDepth(WaterReactionSystemSetting& owner);
sead::SafeString& getPropertyNameAngle(WaterReactionSystemSetting& owner);
sead::SafeString& getPropertyNameProjAreaInWater(WaterReactionSystemSetting& owner);
sead::SafeString& getPropertyNameWaterBodySpeed(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterIn(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterEnter(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterOut(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterExit(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterFloatUp(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypePathWaterFloatUp(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterFloatDown(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypePathWaterFloatDown(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterFloatMove(WaterReactionSystemSetting& owner);
float& getThresholdWaterFloatMove(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterFloatRotateIn(WaterReactionSystemSetting& owner);
bool& getIsEnabledWaterFloatRotateOut(WaterReactionSystemSetting& owner);
float& getThresholdSizeFloatRotate(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterIn(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterEnter(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterOut(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterExit(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterFloatUp(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterFloatDown(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterFloatMove(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterFloatRotateIn(WaterReactionSystemSetting& owner);
sead::SafeString& getReactionTypeWaterFloatRotateOut(WaterReactionSystemSetting& owner);
}  // namespace WaterReactionSystemSettingFields

pp::VisitResult visitValues(WaterReactionSystemSetting& owner, pp::ValueVisitor& visitor) {
    namespace fields = WaterReactionSystemSettingFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWaterLayerHitMask>{fields::kWaterLayerHitMask},
        pp::AccessorValueField<&fields::getWaterGroudLayerHitMask>{fields::kWaterGroudLayerHitMask},
        pp::AccessorValueField<&fields::getWaterEffectSize>{fields::kWaterEffectSize},
        pp::AccessorValueField<&fields::getPropertyNameMaterial>{fields::kPropertyNameMaterial},
        pp::AccessorValueField<&fields::getPropertyNameSubMaterial>{fields::kPropertyNameSubMaterial},
        pp::AccessorValueField<&fields::getPropertyNameEffectMaterial>{fields::kPropertyNameEffectMaterial},
        pp::AccessorValueField<&fields::getPropertyNameSoundMaterial>{fields::kPropertyNameSoundMaterial},
        pp::AccessorValueField<&fields::getPropertyNameWaterDepth>{fields::kPropertyNameWaterDepth},
        pp::AccessorValueField<&fields::getPropertyNameAngle>{fields::kPropertyNameAngle},
        pp::AccessorValueField<&fields::getPropertyNameProjAreaInWater>{fields::kPropertyNameProjAreaInWater},
        pp::AccessorValueField<&fields::getPropertyNameWaterBodySpeed>{fields::kPropertyNameWaterBodySpeed},
        pp::AccessorValueField<&fields::getIsEnabledWaterIn>{fields::kIsEnabledWaterIn},
        pp::AccessorValueField<&fields::getIsEnabledWaterEnter>{fields::kIsEnabledWaterEnter},
        pp::AccessorValueField<&fields::getIsEnabledWaterOut>{fields::kIsEnabledWaterOut},
        pp::AccessorValueField<&fields::getIsEnabledWaterExit>{fields::kIsEnabledWaterExit},
        pp::AccessorValueField<&fields::getIsEnabledWaterFloatUp>{fields::kIsEnabledWaterFloatUp},
        pp::AccessorValueField<&fields::getReactionTypePathWaterFloatUp>{fields::kReactionTypePathWaterFloatUp},
        pp::AccessorValueField<&fields::getIsEnabledWaterFloatDown>{fields::kIsEnabledWaterFloatDown},
        pp::AccessorValueField<&fields::getReactionTypePathWaterFloatDown>{fields::kReactionTypePathWaterFloatDown},
        pp::AccessorValueField<&fields::getIsEnabledWaterFloatMove>{fields::kIsEnabledWaterFloatMove},
        pp::AccessorValueField<&fields::getThresholdWaterFloatMove>{fields::kThresholdWaterFloatMove},
        pp::AccessorValueField<&fields::getIsEnabledWaterFloatRotateIn>{fields::kIsEnabledWaterFloatRotateIn},
        pp::AccessorValueField<&fields::getIsEnabledWaterFloatRotateOut>{fields::kIsEnabledWaterFloatRotateOut},
        pp::AccessorValueField<&fields::getThresholdSizeFloatRotate>{fields::kThresholdSizeFloatRotate},
        pp::AccessorValueField<&fields::getReactionTypeWaterIn>{fields::kReactionTypeWaterIn},
        pp::AccessorValueField<&fields::getReactionTypeWaterEnter>{fields::kReactionTypeWaterEnter},
        pp::AccessorValueField<&fields::getReactionTypeWaterOut>{fields::kReactionTypeWaterOut},
        pp::AccessorValueField<&fields::getReactionTypeWaterExit>{fields::kReactionTypeWaterExit},
        pp::AccessorValueField<&fields::getReactionTypeWaterFloatUp>{fields::kReactionTypeWaterFloatUp},
        pp::AccessorValueField<&fields::getReactionTypeWaterFloatDown>{fields::kReactionTypeWaterFloatDown},
        pp::AccessorValueField<&fields::getReactionTypeWaterFloatMove>{fields::kReactionTypeWaterFloatMove},
        pp::AccessorValueField<&fields::getReactionTypeWaterFloatRotateIn>{fields::kReactionTypeWaterFloatRotateIn},
        pp::AccessorValueField<&fields::getReactionTypeWaterFloatRotateOut>{fields::kReactionTypeWaterFloatRotateOut});
}

}  // namespace engine::reaction
