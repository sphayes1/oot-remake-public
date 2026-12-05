#include "game/param/engine/cskip/InitParameters.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::cskip::InitParameters> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::cskip::InitParametersApplyScaleTypeToForbidPushJobValue>;
extern template class TypedParam<engine::cskip::InitParametersIsCharacterValue>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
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

namespace __attribute__((visibility("hidden"))) InitParametersDefaults {
extern const bool IsAutoPause;  // retail default: false (@ 0x83f90f30)
extern const InitParametersIsCharacterValue IsCharacter;
extern const InitParametersIsCharacterValue IsConstActor;
extern const InitParametersIsCharacterValue UsePhysicsPause;
extern const bool UseActiveAsMoving;  // retail default: false (@ 0x83f90f40)
extern const bool CheckMainRigidBodyTrackingBone;  // retail default: false (@ 0x83f90f41)
extern const bool IsNoAutoParentOnModelBind;  // retail default: false (@ 0x83f90f42)
extern const bool IsUseModelBindParent;  // retail default: true (@ 0x83f90f43)
extern const bool DefaultForbidPushJobPreCalc;  // retail default: false (@ 0x83f90f44)
extern const bool DefaultForbidPushJobPostCalc;  // retail default: false (@ 0x83f90f45)
extern const bool DefaultForbidPushJobPostSensor;  // retail default: false (@ 0x83f90f46)
extern const int DefaultForbidPushJobBlank;  // retail default: 0 (@ 0x83f90f48)
extern const bool AlwaysForbidPushJob;  // retail default: false (@ 0x83f90f4c)
extern const float ForbidPushJobDistance;  // retail default: 500.0f (@ 0x83f90f50)
extern const InitParametersApplyScaleTypeToForbidPushJobValue ApplyScaleTypeToForbidPushJob;
extern const int ForbidPushJobBlank;  // retail default: 64 (@ 0x83f90f58)
extern const float ForbidPushJobRadiusOutsideView;  // retail default: 0.0f (@ 0x83f90f5c)
extern const bool AlwaysForbidCalcOnSleepJob;  // retail default: false (@ 0x83f90f60)
extern const bool ForbidPushJobPreCalc;  // retail default: true (@ 0x83f90f61)
extern const bool ForbidPushJobPostCalc;  // retail default: true (@ 0x83f90f62)
extern const bool ForbidPushJobPostSensor;  // retail default: true (@ 0x83f90f63)
extern const bool UsePhysicsPauseOnForbidPushJob;  // retail default: true (@ 0x83f90f64)
extern const bool UseAreaJudge;  // retail default: true (@ 0x83f90f65)
extern const InitParametersIsCharacterValue UseOcclusionQuery;
extern const bool UseOcclusionQuerySphere;  // retail default: false (@ 0x83f90f6c)
extern const float ActorRadiusScale;  // retail default: 1.0f (@ 0x83f90f70)
extern const float AreaNearDistance;  // retail default: 10.0f (@ 0x83f90f74)
extern const float AreaMiddle0DistanceScale;  // retail default: 5.0f (@ 0x83f90f78)
extern const InitParametersIsCharacterValue EnableCalcSkipGlobal;
extern const bool EnableCalcAndPhysicsSkip;  // retail default: true (@ 0x83f90f80)
extern const int CalcIntervalOnCalcSkipForce;  // retail default: 0 (@ 0x83f90f84)
extern const bool IsCheckKinematicRigidBodyMove;  // retail default: true (@ 0x83f90f88)
extern const float ForbidCalcSkipInFrontViewDist;  // retail default: 0.0f (@ 0x83f90f8c)
extern const bool IsAlwaysDisableInEventMember;  // retail default: true (@ 0x83f90f90)
extern const int CalcSkipRescuePriority;  // retail default: 0 (@ 0x83f90f94)
extern const bool EnableRescueDistanceLimit;  // retail default: true (@ 0x83f90f98)
extern const float CalcSkipRescueDistance;  // retail default: 50.0f (@ 0x83f90f9c)
extern const bool EnableRescueInOutsideViewFar;  // retail default: false (@ 0x83f90fa0)
extern const InitParametersIsCharacterValue EnableDrawSkip;
extern const InitParametersIsCharacterValue EnableClothSkip;
extern const bool IsAlwaysClothSkip;  // retail default: false (@ 0x83f90fac)
extern const InitParametersIsCharacterValue EnableClothSkipRescue;
extern const int ClothSkipRescueType;  // retail default: 0 (@ 0x83f90fb4)
extern const InitParametersIsCharacterValue IsKinematicsSkipKeepAtInit;
extern const bool EnableXLinkSkip;  // retail default: true (@ 0x83f90fbc)
extern const bool IgnoreProhibitionByXLink;  // retail default: false (@ 0x83f90fbd)
}  // namespace InitParametersDefaults

pp::VisitResult InitParameters::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, InitParametersKeys::Key, m##Key, &InitParameters::m##Key##Override, \
                             Index, InitParametersDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(InitParameters, IsAutoPause, 0);
    VISIT_FIELD(InitParameters, IsCharacter, 1);
    VISIT_FIELD(InitParameters, IsConstActor, 2);
    VISIT_FIELD(InitParameters, UsePhysicsPause, 3);
    VISIT_FIELD(InitParameters, UseActiveAsMoving, 4);
    VISIT_FIELD(InitParameters, CheckMainRigidBodyTrackingBone, 5);
    VISIT_FIELD(InitParameters, IsNoAutoParentOnModelBind, 6);
    VISIT_FIELD(InitParameters, IsUseModelBindParent, 7);
    VISIT_FIELD(InitParameters, DefaultForbidPushJobPreCalc, 8);
    VISIT_FIELD(InitParameters, DefaultForbidPushJobPostCalc, 9);
    VISIT_FIELD(InitParameters, DefaultForbidPushJobPostSensor, 10);
    VISIT_FIELD(InitParameters, DefaultForbidPushJobBlank, 11);
    VISIT_FIELD(InitParameters, AlwaysForbidPushJob, 12);
    VISIT_FIELD(InitParameters, ForbidPushJobDistance, 13);
    VISIT_FIELD(InitParameters, ApplyScaleTypeToForbidPushJob, 14);
    VISIT_FIELD(InitParameters, ForbidPushJobBlank, 15);
    VISIT_FIELD(InitParameters, ForbidPushJobRadiusOutsideView, 16);
    VISIT_FIELD(InitParameters, AlwaysForbidCalcOnSleepJob, 17);
    VISIT_FIELD(InitParameters, ForbidPushJobPreCalc, 18);
    VISIT_FIELD(InitParameters, ForbidPushJobPostCalc, 19);
    VISIT_FIELD(InitParameters, ForbidPushJobPostSensor, 20);
    VISIT_FIELD(InitParameters, UsePhysicsPauseOnForbidPushJob, 21);
    VISIT_FIELD(InitParameters, UseAreaJudge, 22);
    VISIT_FIELD(InitParameters, UseOcclusionQuery, 23);
    VISIT_FIELD(InitParameters, UseOcclusionQuerySphere, 24);
    VISIT_FIELD(InitParameters, ActorRadiusScale, 25);
    VISIT_FIELD(InitParameters, AreaNearDistance, 26);
    VISIT_FIELD(InitParameters, AreaMiddle0DistanceScale, 27);
    VISIT_FIELD(InitParameters, EnableCalcSkipGlobal, 28);
    VISIT_FIELD(InitParameters, EnableCalcAndPhysicsSkip, 29);
    VISIT_FIELD(InitParameters, CalcIntervalOnCalcSkipForce, 30);
    VISIT_FIELD(InitParameters, IsCheckKinematicRigidBodyMove, 31);
    VISIT_FIELD(InitParameters, ForbidCalcSkipInFrontViewDist, 32);
    VISIT_FIELD(InitParameters, IsAlwaysDisableInEventMember, 33);
    VISIT_FIELD(InitParameters, CalcSkipRescuePriority, 34);
    VISIT_FIELD(InitParameters, EnableRescueDistanceLimit, 35);
    VISIT_FIELD(InitParameters, CalcSkipRescueDistance, 36);
    VISIT_FIELD(InitParameters, EnableRescueInOutsideViewFar, 37);
    VISIT_FIELD(InitParameters, EnableDrawSkip, 38);
    VISIT_FIELD(InitParameters, EnableClothSkip, 39);
    VISIT_FIELD(InitParameters, IsAlwaysClothSkip, 40);
    VISIT_FIELD(InitParameters, EnableClothSkipRescue, 41);
    VISIT_FIELD(InitParameters, ClothSkipRescueType, 42);
    VISIT_FIELD(InitParameters, IsKinematicsSkipKeepAtInit, 43);
    VISIT_FIELD(InitParameters, EnableXLinkSkip, 44);
    VISIT_FIELD(InitParameters, IgnoreProhibitionByXLink, 45);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::cskip
