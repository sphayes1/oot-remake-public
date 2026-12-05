#include "game/param/phive/RigidBodySensorTrackingParam.h"

namespace phive { class RigidBodyTrackingParamBase; }

namespace pp {
template <> struct ParamParent<phive::RigidBodySensorTrackingParam> { using Type = phive::RigidBodyTrackingParamBase; };
extern template class ParamClassInfo<phive::RigidBodyTrackingParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodySensorTrackingParamKeys {
inline constexpr char RigidBodyAlias[] = "RigidBodyAlias";
inline constexpr char RigidBodyControllerName[] = "RigidBodyControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char TreatStartTrackAsAddedToWorld[] = "TreatStartTrackAsAddedToWorld";
}  // namespace RigidBodySensorTrackingParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodySensorTrackingParamDefaults {
extern const sead::SafeString RigidBodyAlias;
extern const sead::SafeString RigidBodyControllerName;
extern const sead::SafeString RigidBodyName;
extern const bool TreatStartTrackAsAddedToWorld;  // retail default: false (@ 0x83f8c495)
}  // namespace RigidBodySensorTrackingParamDefaults

pp::VisitResult RigidBodySensorTrackingParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RigidBodySensorTrackingParamKeys::Key, m##Key, &RigidBodySensorTrackingParam::m##Key##Override, \
                             Index, RigidBodySensorTrackingParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodySensorTrackingParam, RigidBodyAlias, 0);
    VISIT_FIELD(RigidBodySensorTrackingParam, RigidBodyControllerName, 1);
    VISIT_FIELD(RigidBodySensorTrackingParam, RigidBodyName, 2);
    VISIT_FIELD(RigidBodySensorTrackingParam, TreatStartTrackAsAddedToWorld, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
