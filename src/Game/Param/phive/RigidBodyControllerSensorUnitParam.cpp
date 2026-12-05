#include "game/param/phive/RigidBodyControllerSensorUnitParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class RigidBodyControllerUnitSuperParam; }

namespace pp {
template <> struct ParamParent<phive::RigidBodyControllerSensorUnitParam> { using Type = phive::RigidBodyControllerUnitSuperParam; };
extern template class ParamClassInfo<phive::RigidBodyControllerUnitSuperParam>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyControllerSensorUnitParamKeys {
inline constexpr char IsTrackingMainRigidBody[] = "IsTrackingMainRigidBody";
inline constexpr char IsTrackingActor[] = "IsTrackingActor";
inline constexpr char TreatStartTrackAsAddedToWorld[] = "TreatStartTrackAsAddedToWorld";
}  // namespace RigidBodyControllerSensorUnitParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodyControllerSensorUnitParamDefaults {
extern const bool IsTrackingMainRigidBody;  // retail default: false (@ 0x83f8b04e)
extern const bool IsTrackingActor;  // retail default: true (@ 0x83f8b04f)
extern const bool TreatStartTrackAsAddedToWorld;  // retail default: false (@ 0x83f8b050)
}  // namespace RigidBodyControllerSensorUnitParamDefaults

pp::VisitResult RigidBodyControllerSensorUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, RigidBodyControllerSensorUnitParamKeys::Key, m##Key, &RigidBodyControllerSensorUnitParam::m##Key##Override, \
                             Index, RigidBodyControllerSensorUnitParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodyControllerSensorUnitParam, IsTrackingMainRigidBody, 0);
    VISIT_FIELD(RigidBodyControllerSensorUnitParam, IsTrackingActor, 1);
    VISIT_FIELD(RigidBodyControllerSensorUnitParam, TreatStartTrackAsAddedToWorld, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
