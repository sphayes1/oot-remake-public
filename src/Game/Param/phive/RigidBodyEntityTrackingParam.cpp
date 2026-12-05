#include "game/param/phive/RigidBodyEntityTrackingParam.h"

namespace phive { class RigidBodyTrackingParamBase; }

namespace pp {
template <> struct ParamParent<phive::RigidBodyEntityTrackingParam> { using Type = phive::RigidBodyTrackingParamBase; };
extern template class ParamClassInfo<phive::RigidBodyTrackingParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyEntityTrackingParamKeys {
inline constexpr char RigidBodyAlias[] = "RigidBodyAlias";
inline constexpr char RigidBodyControllerName[] = "RigidBodyControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char TrackingChildShapeIndex[] = "TrackingChildShapeIndex";
inline constexpr char UseNextMainRigidBodyMatrix[] = "UseNextMainRigidBodyMatrix";
}  // namespace RigidBodyEntityTrackingParamKeys

namespace __attribute__((visibility("hidden"))) RigidBodyEntityTrackingParamDefaults {
extern const sead::SafeString RigidBodyAlias;
extern const sead::SafeString RigidBodyControllerName;
extern const sead::SafeString RigidBodyName;
extern const int TrackingChildShapeIndex;  // retail default: -1 (@ 0x83f8c490)
extern const bool UseNextMainRigidBodyMatrix;  // retail default: false (@ 0x83f8c494)
}  // namespace RigidBodyEntityTrackingParamDefaults

pp::VisitResult RigidBodyEntityTrackingParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RigidBodyEntityTrackingParamKeys::Key, m##Key, &RigidBodyEntityTrackingParam::m##Key##Override, \
                             Index, RigidBodyEntityTrackingParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RigidBodyEntityTrackingParam, RigidBodyAlias, 0);
    VISIT_FIELD(RigidBodyEntityTrackingParam, RigidBodyControllerName, 1);
    VISIT_FIELD(RigidBodyEntityTrackingParam, RigidBodyName, 2);
    VISIT_FIELD(RigidBodyEntityTrackingParam, TrackingChildShapeIndex, 3);
    VISIT_FIELD(RigidBodyEntityTrackingParam, UseNextMainRigidBodyMatrix, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
