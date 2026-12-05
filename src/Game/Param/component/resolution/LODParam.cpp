#include "game/param/component/LODParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<engine::component::LODParamApplyScaleTypeToForbidPushJobValue>;
extern template class TypedParam<engine::component::LODParamUseOcclusionQueryValue>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) LODParamKeys {
inline constexpr char IsAutoPause[] = "IsAutoPause";
inline constexpr char DefaultForbidPushJobPreCalc[] = "DefaultForbidPushJobPreCalc";
inline constexpr char DefaultForbidPushJobPostCalc[] = "DefaultForbidPushJobPostCalc";
inline constexpr char DefaultForbidPushJobPostSensor[] = "DefaultForbidPushJobPostSensor";
inline constexpr char DefaultForbidPushJobBlank[] = "DefaultForbidPushJobBlank";
inline constexpr char AlwaysForbidPushJob[] = "AlwaysForbidPushJob";
inline constexpr char ForbidPushJobDistance[] = "ForbidPushJobDistance";
inline constexpr char ApplyScaleTypeToForbidPushJob[] = "ApplyScaleTypeToForbidPushJob";
inline constexpr char ForbidPushJobBlank[] = "ForbidPushJobBlank";
inline constexpr char ForbidPushJobRadiusOutsideView[] = "ForbidPushJobRadiusOutsideView";
inline constexpr char AlwaysForbidCalcOnSleepJob[] = "AlwaysForbidCalcOnSleepJob";
inline constexpr char ForbidPushJobPreCalc[] = "ForbidPushJobPreCalc";
inline constexpr char ForbidPushJobPostCalc[] = "ForbidPushJobPostCalc";
inline constexpr char ForbidPushJobPostSensor[] = "ForbidPushJobPostSensor";
inline constexpr char UseAreaJudge[] = "UseAreaJudge";
inline constexpr char UseOcclusionQuery[] = "UseOcclusionQuery";
inline constexpr char UseOcclusionQuerySphere[] = "UseOcclusionQuerySphere";
inline constexpr char ActorRadiusScale[] = "ActorRadiusScale";
inline constexpr char AreaNearDistance[] = "AreaNearDistance";
inline constexpr char AreaMiddle0DistanceScale[] = "AreaMiddle0DistanceScale";
inline constexpr char EnableCalcSkip[] = "EnableCalcSkip";
inline constexpr char CalcIntervalOnCalcSkipForce[] = "CalcIntervalOnCalcSkipForce";
inline constexpr char EnableXLinkSkip[] = "EnableXLinkSkip";
inline constexpr char JudgeCalcSupportBoneWithCloth[] = "JudgeCalcSupportBoneWithCloth";
inline constexpr char IsCheckKinematicRigidBodyMove[] = "IsCheckKinematicRigidBodyMove";
inline constexpr char ForbidCalcSkipInFrontViewDist[] = "ForbidCalcSkipInFrontViewDist";
inline constexpr char EnableClothSkip[] = "EnableClothSkip";
inline constexpr char IsAlwaysClothSkip[] = "IsAlwaysClothSkip";
inline constexpr char EnableClothSkipRescue[] = "EnableClothSkipRescue";
inline constexpr char ClothSkipNearestPriority[] = "ClothSkipNearestPriority";
inline constexpr char IsClothSkipKeepAtInit[] = "IsClothSkipKeepAtInit";
inline constexpr char EnableDrawSkip[] = "EnableDrawSkip";
inline constexpr char CalcSkipRescuePriority[] = "CalcSkipRescuePriority";
inline constexpr char EnableRescueDistanceLimit[] = "EnableRescueDistanceLimit";
inline constexpr char CalcSkipRescueDistance[] = "CalcSkipRescueDistance";
inline constexpr char EnableRescueInOutsideViewFar[] = "EnableRescueInOutsideViewFar";
inline constexpr char IgnoreProhibitionByXLink[] = "IgnoreProhibitionByXLink";
inline constexpr char IsAlwaysDisableInEventMember[] = "IsAlwaysDisableInEventMember";
inline constexpr char IsCharacter[] = "IsCharacter";
inline constexpr char IsConstActor[] = "IsConstActor";
inline constexpr char UsePhysicsPause[] = "UsePhysicsPause";
inline constexpr char UseActiveAsMoving[] = "UseActiveAsMoving";
inline constexpr char CheckMainRigidBodyTrackingBone[] = "CheckMainRigidBodyTrackingBone";
inline constexpr char IsNoAutoParentOnModelBind[] = "IsNoAutoParentOnModelBind";
}  // namespace LODParamKeys

pp::VisitResult LODParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LODParamKeys::IsAutoPause, getIsAutoPause()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::DefaultForbidPushJobPreCalc, getDefaultForbidPushJobPreCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::DefaultForbidPushJobPostCalc, getDefaultForbidPushJobPostCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::DefaultForbidPushJobPostSensor, getDefaultForbidPushJobPostSensor()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::DefaultForbidPushJobBlank, getDefaultForbidPushJobBlank()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::AlwaysForbidPushJob, getAlwaysForbidPushJob()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ForbidPushJobDistance, getForbidPushJobDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ApplyScaleTypeToForbidPushJob, getApplyScaleTypeToForbidPushJob()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ForbidPushJobBlank, getForbidPushJobBlank()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ForbidPushJobRadiusOutsideView, getForbidPushJobRadiusOutsideView()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::AlwaysForbidCalcOnSleepJob, getAlwaysForbidCalcOnSleepJob()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ForbidPushJobPreCalc, getForbidPushJobPreCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ForbidPushJobPostCalc, getForbidPushJobPostCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ForbidPushJobPostSensor, getForbidPushJobPostSensor()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::UseAreaJudge, getUseAreaJudge()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::UseOcclusionQuery, getUseOcclusionQuery()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::UseOcclusionQuerySphere, getUseOcclusionQuerySphere()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ActorRadiusScale, getActorRadiusScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::AreaNearDistance, getAreaNearDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::AreaMiddle0DistanceScale, getAreaMiddle0DistanceScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::EnableCalcSkip, getEnableCalcSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::CalcIntervalOnCalcSkipForce, getCalcIntervalOnCalcSkipForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::EnableXLinkSkip, getEnableXLinkSkip())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::JudgeCalcSupportBoneWithCloth, getJudgeCalcSupportBoneWithCloth()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::IsCheckKinematicRigidBodyMove, getIsCheckKinematicRigidBodyMove()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ForbidCalcSkipInFrontViewDist, getForbidCalcSkipInFrontViewDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::EnableClothSkip, getEnableClothSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::IsAlwaysClothSkip, getIsAlwaysClothSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::EnableClothSkipRescue, getEnableClothSkipRescue()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::ClothSkipNearestPriority, getClothSkipNearestPriority()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::IsClothSkipKeepAtInit, getIsClothSkipKeepAtInit()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::EnableDrawSkip, getEnableDrawSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::CalcSkipRescuePriority, getCalcSkipRescuePriority()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::EnableRescueDistanceLimit, getEnableRescueDistanceLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::CalcSkipRescueDistance, getCalcSkipRescueDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::EnableRescueInOutsideViewFar, getEnableRescueInOutsideViewFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::IgnoreProhibitionByXLink, getIgnoreProhibitionByXLink()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::IsAlwaysDisableInEventMember, getIsAlwaysDisableInEventMember()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::IsCharacter, getIsCharacter()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::IsConstActor, getIsConstActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::UsePhysicsPause, getUsePhysicsPause()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::UseActiveAsMoving, getUseActiveAsMoving()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::CheckMainRigidBodyTrackingBone, getCheckMainRigidBodyTrackingBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(LODParamKeys::IsNoAutoParentOnModelBind, getIsNoAutoParentOnModelBind()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
