#include "game/param/phive/LBDeterminerApproachParam.h"

namespace phive { class LocomotionBehaviorDeterminerParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBDeterminerApproachParam> { using Type = phive::LocomotionBehaviorDeterminerParamBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<phive::LocomotionBehaviorDeterminerParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::LBDeterminerApproachParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBDeterminerApproachParamKeys {
inline constexpr char IsRemoveUpwardVelocity[] = "IsRemoveUpwardVelocity";
inline constexpr char SpeedApproachRate[] = "SpeedApproachRate";
inline constexpr char SpeedApproachMinRate[] = "SpeedApproachMinRate";
inline constexpr char SpeedApproachMaxRate[] = "SpeedApproachMaxRate";
}  // namespace LBDeterminerApproachParamKeys

namespace __attribute__((visibility("hidden"))) LBDeterminerApproachParamDefaults {
extern const bool IsRemoveUpwardVelocity;  // retail default: true (@ 0x83f8c5a0)
extern const float SpeedApproachRate;  // retail default: 0.1f (@ 0x83f8c5a4)
extern const float SpeedApproachMinRate;  // retail default: 0.01f (@ 0x83f8c5a8)
extern const float SpeedApproachMaxRate;  // retail default: 0.1f (@ 0x83f8c5ac)
}  // namespace LBDeterminerApproachParamDefaults

pp::VisitResult LBDeterminerApproachParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LBDeterminerApproachParamKeys::Key, m##Key, &LBDeterminerApproachParam::m##Key##Override, \
                             Index, LBDeterminerApproachParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LBDeterminerApproachParam, IsRemoveUpwardVelocity, 0);
    VISIT_FIELD(LBDeterminerApproachParam, SpeedApproachRate, 1);
    VISIT_FIELD(LBDeterminerApproachParam, SpeedApproachMinRate, 2);
    VISIT_FIELD(LBDeterminerApproachParam, SpeedApproachMaxRate, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
