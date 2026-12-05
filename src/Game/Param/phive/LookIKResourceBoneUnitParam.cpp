#include "game/param/phive/LookIKResourceBoneUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LookIKResourceBoneUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceBoneUnitParamKeys {
inline constexpr char MoveWeightBase[] = "MoveWeightBase";
inline constexpr char MoveWeightVertical[] = "MoveWeightVertical";
inline constexpr char EnableInertialMotion[] = "EnableInertialMotion";
inline constexpr char TargetFollowRate[] = "TargetFollowRate";
inline constexpr char RollAdjustFollowRate[] = "RollAdjustFollowRate";
inline constexpr char TargetFollowSpeedMax[] = "TargetFollowSpeedMax";
inline constexpr char TargetFollowSpeedMin[] = "TargetFollowSpeedMin";
inline constexpr char InertialMotionStiffness[] = "InertialMotionStiffness";
inline constexpr char RollAdjustStiffness[] = "RollAdjustStiffness";
inline constexpr char InertialMotionDampingCoeff[] = "InertialMotionDampingCoeff";
inline constexpr char InertialMotionStiffnessDiffMax[] = "InertialMotionStiffnessDiffMax";
inline constexpr char InertialMotionSpeedMax[] = "InertialMotionSpeedMax";
}  // namespace LookIKResourceBoneUnitParamKeys

namespace __attribute__((visibility("hidden"))) LookIKResourceBoneUnitParamDefaults {
extern const float MoveWeightBase;  // retail default: 1.0f (@ 0x83f8a9f4)
extern const float MoveWeightVertical;  // retail default: 1.0f (@ 0x83f8a9f8)
extern const bool EnableInertialMotion;  // retail default: false (@ 0x83f8a9fc)
extern const float TargetFollowRate;  // retail default: 0.1f (@ 0x83f8aa00)
extern const float RollAdjustFollowRate;  // retail default: 0.5f (@ 0x83f8aa04)
extern const float TargetFollowSpeedMax;  // retail default: 8.0f (@ 0x83f8aa08)
extern const float TargetFollowSpeedMin;  // retail default: 0.01f (@ 0x83f8aa0c)
extern const float InertialMotionStiffness;  // retail default: 100.0f (@ 0x83f8aa10)
extern const float RollAdjustStiffness;  // retail default: 100.0f (@ 0x83f8aa14)
extern const float InertialMotionDampingCoeff;  // retail default: 1.0f (@ 0x83f8aa18)
extern const float InertialMotionStiffnessDiffMax;  // retail default: 30.0f (@ 0x83f8aa1c)
extern const float InertialMotionSpeedMax;  // retail default: 360.0f (@ 0x83f8aa20)
}  // namespace LookIKResourceBoneUnitParamDefaults

pp::VisitResult LookIKResourceBoneUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, LookIKResourceBoneUnitParamKeys::Key, m##Key, &LookIKResourceBoneUnitParam::m##Key##Override, \
                             Index, LookIKResourceBoneUnitParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(LookIKResourceBoneUnitParam, MoveWeightBase, 0);
    VISIT_FIELD(LookIKResourceBoneUnitParam, MoveWeightVertical, 1);
    VISIT_FIELD(LookIKResourceBoneUnitParam, EnableInertialMotion, 2);
    VISIT_FIELD(LookIKResourceBoneUnitParam, TargetFollowRate, 3);
    VISIT_FIELD(LookIKResourceBoneUnitParam, RollAdjustFollowRate, 4);
    VISIT_FIELD(LookIKResourceBoneUnitParam, TargetFollowSpeedMax, 5);
    VISIT_FIELD(LookIKResourceBoneUnitParam, TargetFollowSpeedMin, 6);
    VISIT_FIELD(LookIKResourceBoneUnitParam, InertialMotionStiffness, 7);
    VISIT_FIELD(LookIKResourceBoneUnitParam, RollAdjustStiffness, 8);
    VISIT_FIELD(LookIKResourceBoneUnitParam, InertialMotionDampingCoeff, 9);
    VISIT_FIELD(LookIKResourceBoneUnitParam, InertialMotionStiffnessDiffMax, 10);
    VISIT_FIELD(LookIKResourceBoneUnitParam, InertialMotionSpeedMax, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
