#include "game/param/phive/LocomotionBehaviorSequenceNodeParam.h"

namespace pp {
template <> struct ParamParent<phive::LocomotionBehaviorSequenceNodeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorSequenceNodeParamKeys {
inline constexpr char BehaviorType[] = "BehaviorType";
}  // namespace LocomotionBehaviorSequenceNodeParamKeys

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorSequenceNodeParamDefaults {
extern const sead::SafeString BehaviorType;
}  // namespace LocomotionBehaviorSequenceNodeParamDefaults

pp::VisitResult LocomotionBehaviorSequenceNodeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LocomotionBehaviorSequenceNodeParam>(this, LocomotionBehaviorSequenceNodeParamKeys::BehaviorType, mBehaviorType,
            &LocomotionBehaviorSequenceNodeParam::mBehaviorTypeOverride, 1, LocomotionBehaviorSequenceNodeParamDefaults::BehaviorType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
