#include "game/param/engine/component/PhysicsParam.h"

namespace pp {
template <> struct ParamParent<engine::component::PhysicsParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) PhysicsParamKeys {
inline constexpr char ControllerSetPath[] = "ControllerSetPath";
inline constexpr char IsUseBlackboard[] = "IsUseBlackboard";
inline constexpr char BlackboardTablePath[] = "BlackboardTablePath";
inline constexpr char RetunHomeAtFailedFeedback[] = "RetunHomeAtFailedFeedback";
inline constexpr char IsPhysicsPauseDuringActorPause[] = "IsPhysicsPauseDuringActorPause";
inline constexpr char IsIgnoreActorScale[] = "IsIgnoreActorScale";
inline constexpr char IsIgnoreModifyVelocyFollowModel[] = "IsIgnoreModifyVelocyFollowModel";
}  // namespace PhysicsParamKeys

namespace __attribute__((visibility("hidden"))) PhysicsParamDefaults {
extern const sead::SafeString ControllerSetPath;
extern const bool IsUseBlackboard;  // retail default: false (@ 0x83f90d3d)
extern const sead::SafeString BlackboardTablePath;
extern const bool RetunHomeAtFailedFeedback;  // retail default: false (@ 0x83f90d3e)
extern const bool IsPhysicsPauseDuringActorPause;  // retail default: false (@ 0x83f90d3f)
extern const bool IsIgnoreActorScale;  // retail default: false (@ 0x83f90d40)
extern const bool IsIgnoreModifyVelocyFollowModel;  // retail default: false (@ 0x83f90d41)
}  // namespace PhysicsParamDefaults

pp::VisitResult PhysicsParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PhysicsParamKeys::Key, m##Key, &PhysicsParam::m##Key##Override, \
                             Index, PhysicsParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PhysicsParam, ControllerSetPath, 0);
    VISIT_FIELD(PhysicsParam, IsUseBlackboard, 1);
    VISIT_FIELD(PhysicsParam, BlackboardTablePath, 2);
    VISIT_FIELD(PhysicsParam, RetunHomeAtFailedFeedback, 3);
    VISIT_FIELD(PhysicsParam, IsPhysicsPauseDuringActorPause, 4);
    VISIT_FIELD(PhysicsParam, IsIgnoreActorScale, 5);
    VISIT_FIELD(PhysicsParam, IsIgnoreModifyVelocyFollowModel, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
