#include "game/param/phive/LBModifierAvoidBoundaryParam.h"

namespace phive { class LocomotionBehaviorModifierParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBModifierAvoidBoundaryParam> { using Type = phive::LocomotionBehaviorModifierParamBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::LocomotionBehaviorModifierParamBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBModifierAvoidBoundaryParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBModifierAvoidBoundaryParamKeys {
inline constexpr char CheckDist[] = "CheckDist";
inline constexpr char CheckBoundaryDiffAngleDeg[] = "CheckBoundaryDiffAngleDeg";
}  // namespace LBModifierAvoidBoundaryParamKeys

namespace __attribute__((visibility("hidden"))) LBModifierAvoidBoundaryParamDefaults {
extern const float CheckDist;  // retail default: 10.0f (@ 0x83f8c56c)
extern const float CheckBoundaryDiffAngleDeg;  // retail default: 10.0f (@ 0x83f8c570)
}  // namespace LBModifierAvoidBoundaryParamDefaults

pp::VisitResult LBModifierAvoidBoundaryParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<LBModifierAvoidBoundaryParam>(this, LBModifierAvoidBoundaryParamKeys::CheckDist, mCheckDist,
            &LBModifierAvoidBoundaryParam::mCheckDistOverride, 0, LBModifierAvoidBoundaryParamDefaults::CheckDist))
        return pp::VisitResult::Stop;
    if (visitor.field<LBModifierAvoidBoundaryParam>(this, LBModifierAvoidBoundaryParamKeys::CheckBoundaryDiffAngleDeg, mCheckBoundaryDiffAngleDeg,
            &LBModifierAvoidBoundaryParam::mCheckBoundaryDiffAngleDegOverride, 1, LBModifierAvoidBoundaryParamDefaults::CheckBoundaryDiffAngleDeg))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
