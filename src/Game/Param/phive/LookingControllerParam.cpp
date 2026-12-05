#include "game/param/phive/LookingControllerParam.h"

namespace pp {
template <> struct ParamParent<phive::LookingControllerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookingControllerParamKeys {
inline constexpr char EnableControllerArbiter[] = "EnableControllerArbiter";
inline constexpr char LookDirVerticalOffset[] = "LookDirVerticalOffset";
inline constexpr char LookDirHorizontalOffset[] = "LookDirHorizontalOffset";
inline constexpr char LookIKTargetPotureBasedEye[] = "LookIKTargetPotureBasedEye";
inline constexpr char LookIKTargetPotureBaseRate[] = "LookIKTargetPotureBaseRate";
inline constexpr char DisableLookingLimitMask[] = "DisableLookingLimitMask";
inline constexpr char EnableMovementStabilizer[] = "EnableMovementStabilizer";
inline constexpr char MovementStabilizerRatio[] = "MovementStabilizerRatio";
inline constexpr char AreaExpansionDefaultOn[] = "AreaExpansionDefaultOn";
inline constexpr char AreaExpansionDefaultParamName[] = "AreaExpansionDefaultParamName";
}  // namespace LookingControllerParamKeys

namespace __attribute__((visibility("hidden"))) LookingControllerParamDefaults {
extern const bool EnableControllerArbiter;  // retail default: false (@ 0x83f8ab15)
extern const float LookDirVerticalOffset;  // retail default: 0.0f (@ 0x83f8ab18)
extern const float LookDirHorizontalOffset;  // retail default: 0.0f (@ 0x83f8ab1c)
extern const bool LookIKTargetPotureBasedEye;  // retail default: false (@ 0x83f8ab20)
extern const float LookIKTargetPotureBaseRate;  // retail default: 0.5f (@ 0x83f8ab24)
extern const bool DisableLookingLimitMask;  // retail default: false (@ 0x83f8ab28)
extern const bool EnableMovementStabilizer;  // retail default: false (@ 0x83f8ab29)
extern const float MovementStabilizerRatio;  // retail default: 0.5f (@ 0x83f8ab2c)
extern const bool AreaExpansionDefaultOn;  // retail default: false (@ 0x83f8ab30)
extern const sead::SafeString AreaExpansionDefaultParamName;
}  // namespace LookingControllerParamDefaults

pp::VisitResult LookingControllerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LookingControllerParamKeys::Key, m##Key, &LookingControllerParam::m##Key##Override, \
                             Index, LookingControllerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LookingControllerParam, EnableControllerArbiter, 0);
    VISIT_FIELD(LookingControllerParam, LookDirVerticalOffset, 1);
    VISIT_FIELD(LookingControllerParam, LookDirHorizontalOffset, 2);
    VISIT_FIELD(LookingControllerParam, LookIKTargetPotureBasedEye, 3);
    VISIT_FIELD(LookingControllerParam, LookIKTargetPotureBaseRate, 4);
    VISIT_FIELD(LookingControllerParam, DisableLookingLimitMask, 5);
    VISIT_FIELD(LookingControllerParam, EnableMovementStabilizer, 6);
    VISIT_FIELD(LookingControllerParam, MovementStabilizerRatio, 7);
    VISIT_FIELD(LookingControllerParam, AreaExpansionDefaultOn, 8);
    VISIT_FIELD(LookingControllerParam, AreaExpansionDefaultParamName, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
