#include "game/param/phive/LocomotionBehaviorSequenceNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorSequenceNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorSequenceNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
}  // namespace LocomotionBehaviorSequenceNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorSequenceNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString Path;
}  // namespace LocomotionBehaviorSequenceNamePathUnitParamDefaults

pp::VisitResult LocomotionBehaviorSequenceNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LocomotionBehaviorSequenceNamePathUnitParam>(this, LocomotionBehaviorSequenceNamePathUnitParamKeys::Name, mName,
            &LocomotionBehaviorSequenceNamePathUnitParam::mNameOverride, 0, LocomotionBehaviorSequenceNamePathUnitParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<LocomotionBehaviorSequenceNamePathUnitParam>(this, LocomotionBehaviorSequenceNamePathUnitParamKeys::Path, mPath,
            &LocomotionBehaviorSequenceNamePathUnitParam::mPathOverride, 1, LocomotionBehaviorSequenceNamePathUnitParamDefaults::Path))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
