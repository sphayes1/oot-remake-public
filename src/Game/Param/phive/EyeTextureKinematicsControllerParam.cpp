#include "game/param/phive/EyeTextureKinematicsControllerParam.h"

namespace pp {
template <> struct ParamParent<phive::EyeTextureKinematicsControllerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerParamKeys {
inline constexpr char ActivateTime[] = "ActivateTime";
inline constexpr char DeactivateTime[] = "DeactivateTime";
}  // namespace EyeTextureKinematicsControllerParamKeys

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerParamDefaults {
extern const float ActivateTime;  // retail default: 0.0333333f (@ 0x83f8a408)
extern const float DeactivateTime;  // retail default: 0.0333333f (@ 0x83f8a40c)
}  // namespace EyeTextureKinematicsControllerParamDefaults

pp::VisitResult EyeTextureKinematicsControllerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EyeTextureKinematicsControllerParam>(this, EyeTextureKinematicsControllerParamKeys::ActivateTime, mActivateTime,
            &EyeTextureKinematicsControllerParam::mActivateTimeOverride, 0, EyeTextureKinematicsControllerParamDefaults::ActivateTime))
        return pp::VisitResult::Stop;
    if (visitor.field<EyeTextureKinematicsControllerParam>(this, EyeTextureKinematicsControllerParamKeys::DeactivateTime, mDeactivateTime,
            &EyeTextureKinematicsControllerParam::mDeactivateTimeOverride, 1, EyeTextureKinematicsControllerParamDefaults::DeactivateTime))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
