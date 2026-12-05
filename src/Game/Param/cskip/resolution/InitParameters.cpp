#include "game/param/cskip/InitParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::cskip::InitParametersIsCharacterValue>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<engine::cskip::InitParametersApplyScaleTypeToForbidPushJobValue>;
}  // namespace pp

namespace engine::cskip {

namespace __attribute__((visibility("hidden"))) InitParametersKeys {
inline constexpr char IsAutoPause[] = "IsAutoPause";
inline constexpr char IsCharacter[] = "IsCharacter";
inline constexpr char IsConstActor[] = "IsConstActor";
inline constexpr char UsePhysicsPause[] = "UsePhysicsPause";
inline constexpr char UseActiveAsMoving[] = "UseActiveAsMoving";
inline constexpr char CheckMainRigidBodyTrackingBone[] = "CheckMainRigidBodyTrackingBone";
inline constexpr char IsNoAutoParentOnModelBind[] = "IsNoAutoParentOnModelBind";
inline constexpr char IsUseModelBindParent[] = "IsUseModelBindParent";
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
inline constexpr char UsePhysicsPauseOnForbidPushJob[] = "UsePhysicsPauseOnForbidPushJob";
inline constexpr char UseAreaJudge[] = "UseAreaJudge";
inline constexpr char UseOcclusionQuery[] = "UseOcclusionQuery";
inline constexpr char UseOcclusionQuerySphere[] = "UseOcclusionQuerySphere";
inline constexpr char ActorRadiusScale[] = "ActorRadiusScale";
inline constexpr char AreaNearDistance[] = "AreaNearDistance";
inline constexpr char AreaMiddle0DistanceScale[] = "AreaMiddle0DistanceScale";
inline constexpr char EnableCalcSkipGlobal[] = "EnableCalcSkipGlobal";
inline constexpr char EnableCalcAndPhysicsSkip[] = "EnableCalcAndPhysicsSkip";
inline constexpr char CalcIntervalOnCalcSkipForce[] = "CalcIntervalOnCalcSkipForce";
inline constexpr char IsCheckKinematicRigidBodyMove[] = "IsCheckKinematicRigidBodyMove";
inline constexpr char ForbidCalcSkipInFrontViewDist[] = "ForbidCalcSkipInFrontViewDist";
inline constexpr char IsAlwaysDisableInEventMember[] = "IsAlwaysDisableInEventMember";
inline constexpr char CalcSkipRescuePriority[] = "CalcSkipRescuePriority";
inline constexpr char EnableRescueDistanceLimit[] = "EnableRescueDistanceLimit";
inline constexpr char CalcSkipRescueDistance[] = "CalcSkipRescueDistance";
inline constexpr char EnableRescueInOutsideViewFar[] = "EnableRescueInOutsideViewFar";
inline constexpr char EnableDrawSkip[] = "EnableDrawSkip";
inline constexpr char EnableClothSkip[] = "EnableClothSkip";
inline constexpr char IsAlwaysClothSkip[] = "IsAlwaysClothSkip";
inline constexpr char EnableClothSkipRescue[] = "EnableClothSkipRescue";
inline constexpr char ClothSkipRescueType[] = "ClothSkipRescueType";
inline constexpr char IsKinematicsSkipKeepAtInit[] = "IsKinematicsSkipKeepAtInit";
inline constexpr char EnableXLinkSkip[] = "EnableXLinkSkip";
inline constexpr char IgnoreProhibitionByXLink[] = "IgnoreProhibitionByXLink";
}  // namespace InitParametersKeys

pp::VisitResult InitParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InitParametersKeys::IsAutoPause, getIsAutoPause())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IsCharacter, getIsCharacter()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IsConstActor, getIsConstActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::UsePhysicsPause, getUsePhysicsPause()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::UseActiveAsMoving, getUseActiveAsMoving()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::CheckMainRigidBodyTrackingBone, getCheckMainRigidBodyTrackingBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IsNoAutoParentOnModelBind, getIsNoAutoParentOnModelBind()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IsUseModelBindParent, getIsUseModelBindParent()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::DefaultForbidPushJobPreCalc, getDefaultForbidPushJobPreCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::DefaultForbidPushJobPostCalc, getDefaultForbidPushJobPostCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::DefaultForbidPushJobPostSensor, getDefaultForbidPushJobPostSensor()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::DefaultForbidPushJobBlank, getDefaultForbidPushJobBlank()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::AlwaysForbidPushJob, getAlwaysForbidPushJob()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ForbidPushJobDistance, getForbidPushJobDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ApplyScaleTypeToForbidPushJob, getApplyScaleTypeToForbidPushJob()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ForbidPushJobBlank, getForbidPushJobBlank()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ForbidPushJobRadiusOutsideView, getForbidPushJobRadiusOutsideView()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::AlwaysForbidCalcOnSleepJob, getAlwaysForbidCalcOnSleepJob()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ForbidPushJobPreCalc, getForbidPushJobPreCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ForbidPushJobPostCalc, getForbidPushJobPostCalc()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ForbidPushJobPostSensor, getForbidPushJobPostSensor()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::UsePhysicsPauseOnForbidPushJob, getUsePhysicsPauseOnForbidPushJob()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::UseAreaJudge, getUseAreaJudge()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::UseOcclusionQuery, getUseOcclusionQuery()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::UseOcclusionQuerySphere, getUseOcclusionQuerySphere()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ActorRadiusScale, getActorRadiusScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::AreaNearDistance, getAreaNearDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::AreaMiddle0DistanceScale, getAreaMiddle0DistanceScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::EnableCalcSkipGlobal, getEnableCalcSkipGlobal()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::EnableCalcAndPhysicsSkip, getEnableCalcAndPhysicsSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::CalcIntervalOnCalcSkipForce, getCalcIntervalOnCalcSkipForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IsCheckKinematicRigidBodyMove, getIsCheckKinematicRigidBodyMove()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ForbidCalcSkipInFrontViewDist, getForbidCalcSkipInFrontViewDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IsAlwaysDisableInEventMember, getIsAlwaysDisableInEventMember()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::CalcSkipRescuePriority, getCalcSkipRescuePriority()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::EnableRescueDistanceLimit, getEnableRescueDistanceLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::CalcSkipRescueDistance, getCalcSkipRescueDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::EnableRescueInOutsideViewFar, getEnableRescueInOutsideViewFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::EnableDrawSkip, getEnableDrawSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::EnableClothSkip, getEnableClothSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IsAlwaysClothSkip, getIsAlwaysClothSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::EnableClothSkipRescue, getEnableClothSkipRescue()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::ClothSkipRescueType, getClothSkipRescueType()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IsKinematicsSkipKeepAtInit, getIsKinematicsSkipKeepAtInit()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::EnableXLinkSkip, getEnableXLinkSkip()))
        return pp::VisitResult::Stop;
    if (visitor.field(InitParametersKeys::IgnoreProhibitionByXLink, getIgnoreProhibitionByXLink()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::cskip
