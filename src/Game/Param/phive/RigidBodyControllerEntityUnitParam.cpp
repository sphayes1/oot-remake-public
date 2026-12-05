#include "game/param/phive/RigidBodyControllerEntityUnitParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class RigidBodyControllerUnitSuperParam; }

namespace pp {
template <> struct ParamParent<phive::RigidBodyControllerEntityUnitParam> { using Type = phive::RigidBodyControllerUnitSuperParam; };
extern template class ParamClassInfo<phive::RigidBodyControllerUnitSuperParam>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerEntityUnitParamKeys {
inline constexpr char IsTrackingActor[] = "IsTrackingActor";
inline constexpr char UseNextMainRigidBodyMatrix[] = "UseNextMainRigidBodyMatrix";
inline constexpr char IgnoreChangeMassOnScaling[] = "IgnoreChangeMassOnScaling";
}  // namespace RigidBodyControllerEntityUnitParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodyControllerEntityUnitParamDefaults {
extern const bool IsTrackingActor;  // retail default: false (@ 0x83f8b04b)
extern const bool UseNextMainRigidBodyMatrix;  // retail default: true (@ 0x83f8b04c)
extern const bool IgnoreChangeMassOnScaling;  // retail default: false (@ 0x83f8b04d)
}  // namespace RigidBodyControllerEntityUnitParamDefaults

pp::VisitResult RigidBodyControllerEntityUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, RigidBodyControllerEntityUnitParamKeys::Key, m##Key, &RigidBodyControllerEntityUnitParam::m##Key##Override, \
                             Index, RigidBodyControllerEntityUnitParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodyControllerEntityUnitParam, IsTrackingActor, 0);
    VISIT_FIELD(RigidBodyControllerEntityUnitParam, UseNextMainRigidBodyMatrix, 1);
    VISIT_FIELD(RigidBodyControllerEntityUnitParam, IgnoreChangeMassOnScaling, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
