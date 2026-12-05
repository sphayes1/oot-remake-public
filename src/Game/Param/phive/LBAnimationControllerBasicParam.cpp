#include "game/param/phive/LBAnimationControllerBasicParam.h"

namespace phive { class LocomotionBehaviorAnimationControllerParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBAnimationControllerBasicParam> { using Type = phive::LocomotionBehaviorAnimationControllerParamBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::LocomotionBehaviorAnimationControllerParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBAnimationControllerBasicParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBAnimationControllerBasicParamKeys {
inline constexpr char Command[] = "Command";
inline constexpr char Partial[] = "Partial";
}  // namespace LBAnimationControllerBasicParamKeys

namespace __attribute__((visibility("hidden"))) LBAnimationControllerBasicParamDefaults {
extern const sead::SafeString Command;
extern const sead::SafeString Partial;
}  // namespace LBAnimationControllerBasicParamDefaults

pp::VisitResult LBAnimationControllerBasicParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<LBAnimationControllerBasicParam>(this, LBAnimationControllerBasicParamKeys::Command, mCommand,
            &LBAnimationControllerBasicParam::mCommandOverride, 0, LBAnimationControllerBasicParamDefaults::Command))
        return pp::VisitResult::Stop;
    if (visitor.field<LBAnimationControllerBasicParam>(this, LBAnimationControllerBasicParamKeys::Partial, mPartial,
            &LBAnimationControllerBasicParam::mPartialOverride, 1, LBAnimationControllerBasicParamDefaults::Partial))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
