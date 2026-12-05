#include "game/param/phive/EyeBoneKinematicsControllerParam.h"

namespace pp {
template <> struct ParamParent<phive::EyeBoneKinematicsControllerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerParamKeys {
inline constexpr char ActivateTime[] = "ActivateTime";
inline constexpr char DeactivateTime[] = "DeactivateTime";
}  // namespace EyeBoneKinematicsControllerParamKeys

namespace __attribute__((visibility("hidden"))) EyeBoneKinematicsControllerParamDefaults {
extern const float ActivateTime;  // retail default: 0.0333333f (@ 0x83f8a3d8)
extern const float DeactivateTime;  // retail default: 0.0333333f (@ 0x83f8a3dc)
}  // namespace EyeBoneKinematicsControllerParamDefaults

pp::VisitResult EyeBoneKinematicsControllerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EyeBoneKinematicsControllerParam>(this, EyeBoneKinematicsControllerParamKeys::ActivateTime, mActivateTime,
            &EyeBoneKinematicsControllerParam::mActivateTimeOverride, 0, EyeBoneKinematicsControllerParamDefaults::ActivateTime))
        return pp::VisitResult::Stop;
    if (visitor.field<EyeBoneKinematicsControllerParam>(this, EyeBoneKinematicsControllerParamKeys::DeactivateTime, mDeactivateTime,
            &EyeBoneKinematicsControllerParam::mDeactivateTimeOverride, 1, EyeBoneKinematicsControllerParamDefaults::DeactivateTime))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
