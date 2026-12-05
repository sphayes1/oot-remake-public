#include "game/param/engine/component/LODParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::component::LODParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::component::LODParamApplyScaleTypeToForbidPushJobValue>;
extern template class TypedParam<engine::component::LODParamUseOcclusionQueryValue>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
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

namespace __attribute__((visibility("hidden"))) LODParamDefaults {
extern const bool IsAutoPause;  // retail default: false (@ 0x83f90bc0)
extern const bool DefaultForbidPushJobPreCalc;  // retail default: false (@ 0x83f90bc1)
extern const bool DefaultForbidPushJobPostCalc;  // retail default: false (@ 0x83f90bc2)
extern const bool DefaultForbidPushJobPostSensor;  // retail default: false (@ 0x83f90bc3)
extern const int DefaultForbidPushJobBlank;  // retail default: 0 (@ 0x83f90bc4)
extern const bool AlwaysForbidPushJob;  // retail default: false (@ 0x83f90bc8)
extern const float ForbidPushJobDistance;  // retail default: 500.0f (@ 0x83f90bcc)
extern const LODParamApplyScaleTypeToForbidPushJobValue ApplyScaleTypeToForbidPushJob;
extern const int ForbidPushJobBlank;  // retail default: 64 (@ 0x83f90bd4)
extern const float ForbidPushJobRadiusOutsideView;  // retail default: 0.0f (@ 0x83f90bd8)
extern const bool AlwaysForbidCalcOnSleepJob;  // retail default: false (@ 0x83f90bdc)
extern const bool ForbidPushJobPreCalc;  // retail default: true (@ 0x83f90bdd)
extern const bool ForbidPushJobPostCalc;  // retail default: true (@ 0x83f90bde)
extern const bool ForbidPushJobPostSensor;  // retail default: true (@ 0x83f90bdf)
extern const bool UseAreaJudge;  // retail default: true (@ 0x83f90be0)
extern const LODParamUseOcclusionQueryValue UseOcclusionQuery;
extern const bool UseOcclusionQuerySphere;  // retail default: false (@ 0x83f90be8)
extern const float ActorRadiusScale;  // retail default: 1.0f (@ 0x83f90bec)
extern const float AreaNearDistance;  // retail default: 10.0f (@ 0x83f90bf0)
extern const int AreaMiddle0DistanceScale;  // retail default: 5 (@ 0x83f90bf4)
extern const LODParamUseOcclusionQueryValue EnableCalcSkip;
extern const int CalcIntervalOnCalcSkipForce;  // retail default: 0 (@ 0x83f90bfc)
extern const bool EnableXLinkSkip;  // retail default: true (@ 0x83f90c00)
extern const bool JudgeCalcSupportBoneWithCloth;  // retail default: true (@ 0x83f90c01)
extern const bool IsCheckKinematicRigidBodyMove;  // retail default: true (@ 0x83f90c02)
extern const float ForbidCalcSkipInFrontViewDist;  // retail default: 0.0f (@ 0x83f90c04)
extern const LODParamUseOcclusionQueryValue EnableClothSkip;
extern const bool IsAlwaysClothSkip;  // retail default: false (@ 0x83f90c0c)
extern const LODParamUseOcclusionQueryValue EnableClothSkipRescue;
extern const int ClothSkipNearestPriority;  // retail default: 0 (@ 0x83f90c14)
extern const LODParamUseOcclusionQueryValue IsClothSkipKeepAtInit;
extern const LODParamUseOcclusionQueryValue EnableDrawSkip;
extern const int CalcSkipRescuePriority;  // retail default: -1 (@ 0x83f90c20)
extern const bool EnableRescueDistanceLimit;  // retail default: true (@ 0x83f90c24)
extern const float CalcSkipRescueDistance;  // retail default: 50.0f (@ 0x83f90c28)
extern const bool EnableRescueInOutsideViewFar;  // retail default: false (@ 0x83f90c2c)
extern const bool IgnoreProhibitionByXLink;  // retail default: false (@ 0x83f90c2d)
extern const bool IsAlwaysDisableInEventMember;  // retail default: true (@ 0x83f90c2e)
extern const LODParamUseOcclusionQueryValue IsCharacter;
extern const LODParamUseOcclusionQueryValue IsConstActor;
extern const LODParamUseOcclusionQueryValue UsePhysicsPause;
extern const bool UseActiveAsMoving;  // retail default: false (@ 0x83f90c3c)
extern const bool CheckMainRigidBodyTrackingBone;  // retail default: false (@ 0x83f90c3d)
extern const bool IsNoAutoParentOnModelBind;  // retail default: false (@ 0x83f90c3e)
}  // namespace LODParamDefaults

pp::VisitResult LODParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LODParamKeys::Key, m##Key, &LODParam::m##Key##Override, \
                             Index, LODParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LODParam, IsAutoPause, 0);
    VISIT_FIELD(LODParam, DefaultForbidPushJobPreCalc, 1);
    VISIT_FIELD(LODParam, DefaultForbidPushJobPostCalc, 2);
    VISIT_FIELD(LODParam, DefaultForbidPushJobPostSensor, 3);
    VISIT_FIELD(LODParam, DefaultForbidPushJobBlank, 4);
    VISIT_FIELD(LODParam, AlwaysForbidPushJob, 5);
    VISIT_FIELD(LODParam, ForbidPushJobDistance, 6);
    VISIT_FIELD(LODParam, ApplyScaleTypeToForbidPushJob, 7);
    VISIT_FIELD(LODParam, ForbidPushJobBlank, 8);
    VISIT_FIELD(LODParam, ForbidPushJobRadiusOutsideView, 9);
    VISIT_FIELD(LODParam, AlwaysForbidCalcOnSleepJob, 10);
    VISIT_FIELD(LODParam, ForbidPushJobPreCalc, 11);
    VISIT_FIELD(LODParam, ForbidPushJobPostCalc, 12);
    VISIT_FIELD(LODParam, ForbidPushJobPostSensor, 13);
    VISIT_FIELD(LODParam, UseAreaJudge, 14);
    VISIT_FIELD(LODParam, UseOcclusionQuery, 15);
    VISIT_FIELD(LODParam, UseOcclusionQuerySphere, 16);
    VISIT_FIELD(LODParam, ActorRadiusScale, 17);
    VISIT_FIELD(LODParam, AreaNearDistance, 18);
    VISIT_FIELD(LODParam, AreaMiddle0DistanceScale, 19);
    VISIT_FIELD(LODParam, EnableCalcSkip, 20);
    VISIT_FIELD(LODParam, CalcIntervalOnCalcSkipForce, 21);
    VISIT_FIELD(LODParam, EnableXLinkSkip, 22);
    VISIT_FIELD(LODParam, JudgeCalcSupportBoneWithCloth, 23);
    VISIT_FIELD(LODParam, IsCheckKinematicRigidBodyMove, 24);
    VISIT_FIELD(LODParam, ForbidCalcSkipInFrontViewDist, 25);
    VISIT_FIELD(LODParam, EnableClothSkip, 26);
    VISIT_FIELD(LODParam, IsAlwaysClothSkip, 27);
    VISIT_FIELD(LODParam, EnableClothSkipRescue, 28);
    VISIT_FIELD(LODParam, ClothSkipNearestPriority, 29);
    VISIT_FIELD(LODParam, IsClothSkipKeepAtInit, 30);
    VISIT_FIELD(LODParam, EnableDrawSkip, 31);
    VISIT_FIELD(LODParam, CalcSkipRescuePriority, 32);
    VISIT_FIELD(LODParam, EnableRescueDistanceLimit, 33);
    VISIT_FIELD(LODParam, CalcSkipRescueDistance, 34);
    VISIT_FIELD(LODParam, EnableRescueInOutsideViewFar, 35);
    VISIT_FIELD(LODParam, IgnoreProhibitionByXLink, 36);
    VISIT_FIELD(LODParam, IsAlwaysDisableInEventMember, 37);
    VISIT_FIELD(LODParam, IsCharacter, 38);
    VISIT_FIELD(LODParam, IsConstActor, 39);
    VISIT_FIELD(LODParam, UsePhysicsPause, 40);
    VISIT_FIELD(LODParam, UseActiveAsMoving, 41);
    VISIT_FIELD(LODParam, CheckMainRigidBodyTrackingBone, 42);
    VISIT_FIELD(LODParam, IsNoAutoParentOnModelBind, 43);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
