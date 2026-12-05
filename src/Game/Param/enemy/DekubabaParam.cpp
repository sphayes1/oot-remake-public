#include "game/param/enemy/DekubabaParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DekubabaParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DekubabaParamKeys {
inline constexpr char ForceAttackDistance[] = "ForceAttackDistance";
inline constexpr char AttackWaitFrame[] = "AttackWaitFrame";
inline constexpr char ForceRepelledFinishFrame[] = "ForceRepelledFinishFrame";
inline constexpr char BoneControlBoneName[] = "BoneControlBoneName";
inline constexpr char RotRateInBasicAttack[] = "RotRateInBasicAttack";
inline constexpr char RotSpeedInRotateHoldEvent[] = "RotSpeedInRotateHoldEvent";
inline constexpr char RotSpeedInSlipHoldEvent[] = "RotSpeedInSlipHoldEvent";
inline constexpr char EmitDeathStartFrame[] = "EmitDeathStartFrame";
inline constexpr char DeathFrame[] = "DeathFrame";
inline constexpr char StartAttackDistance[] = "StartAttackDistance";
inline constexpr char EndAttackDistance[] = "EndAttackDistance";
inline constexpr char StartAttackSignDistance[] = "StartAttackSignDistance";
inline constexpr char EndAttackSignDistance[] = "EndAttackSignDistance";
}  // namespace DekubabaParamKeys

namespace __attribute__((visibility("hidden"))) DekubabaParamDefaults {
extern const float ForceAttackDistance;  // retail default: 1.0f (@ 0x83f22814)
extern const float AttackWaitFrame;  // retail default: 0.0f (@ 0x83f22818)
extern const float ForceRepelledFinishFrame;  // retail default: 30.0f (@ 0x83f2281c)
extern const sead::SafeString BoneControlBoneName;
extern const float RotRateInBasicAttack;  // retail default: 0.04f (@ 0x83f22820)
extern const float RotSpeedInRotateHoldEvent;  // retail default: 30.0f (@ 0x83f22824)
extern const float RotSpeedInSlipHoldEvent;  // retail default: 4.0f (@ 0x83f22828)
extern const float EmitDeathStartFrame;  // retail default: 30.0f (@ 0x83f2282c)
extern const float DeathFrame;  // retail default: 35.0f (@ 0x83f22830)
extern const float StartAttackDistance;  // retail default: 1.0f (@ 0x83f22834)
extern const float EndAttackDistance;  // retail default: 2.0f (@ 0x83f22838)
extern const float StartAttackSignDistance;  // retail default: 0.0f (@ 0x83f2283c)
extern const float EndAttackSignDistance;  // retail default: 0.0f (@ 0x83f22840)
}  // namespace DekubabaParamDefaults

pp::VisitResult DekubabaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DekubabaParamKeys::Key, m##Key, &DekubabaParam::m##Key##Override, \
                             Index, DekubabaParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DekubabaParam, ForceAttackDistance, 0);
    VISIT_FIELD(DekubabaParam, AttackWaitFrame, 1);
    VISIT_FIELD(DekubabaParam, ForceRepelledFinishFrame, 2);
    VISIT_FIELD(DekubabaParam, BoneControlBoneName, 3);
    VISIT_FIELD(DekubabaParam, RotRateInBasicAttack, 4);
    VISIT_FIELD(DekubabaParam, RotSpeedInRotateHoldEvent, 5);
    VISIT_FIELD(DekubabaParam, RotSpeedInSlipHoldEvent, 6);
    VISIT_FIELD(DekubabaParam, EmitDeathStartFrame, 7);
    VISIT_FIELD(DekubabaParam, DeathFrame, 8);
    VISIT_FIELD(DekubabaParam, StartAttackDistance, 9);
    VISIT_FIELD(DekubabaParam, EndAttackDistance, 10);
    VISIT_FIELD(DekubabaParam, StartAttackSignDistance, 11);
    VISIT_FIELD(DekubabaParam, EndAttackSignDistance, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
