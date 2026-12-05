#include "game/param/enemy/WolfosParam.h"
#include "pp/ppRegistrationRecord.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::WolfosParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) WolfosParamKeys {
inline constexpr char JustAvoidMinAngle[] = "JustAvoidMinAngle";
inline constexpr char JustAvoidMaxAngle[] = "JustAvoidMaxAngle";
inline constexpr char JustAvoidNoHitDistance[] = "JustAvoidNoHitDistance";
inline constexpr char JustAvoidMaxDistance[] = "JustAvoidMaxDistance";
inline constexpr char JustAvoidShootableMaxDistance[] = "JustAvoidShootableMaxDistance";
inline constexpr char JustAvoidShootableSphereRadius[] = "JustAvoidShootableSphereRadius";
inline constexpr char JustAvoidBombMaxDistance[] = "JustAvoidBombMaxDistance";
inline constexpr char JustAvoidBombchuMaxDistance[] = "JustAvoidBombchuMaxDistance";
inline constexpr char GuardMaxAngle[] = "GuardMaxAngle";
inline constexpr char WeakPointDamageAngle[] = "WeakPointDamageAngle";
inline constexpr char AttackChaseAngle[] = "AttackChaseAngle";
inline constexpr char AttackChaseDistanceFromTarget[] = "AttackChaseDistanceFromTarget";
inline constexpr char Attack1MaxAdvanceDistance[] = "Attack1MaxAdvanceDistance";
inline constexpr char Attack2MaxAdvanceDistance[] = "Attack2MaxAdvanceDistance";
inline constexpr char BackStepTime[] = "BackStepTime";
inline constexpr char BackStepSpeed[] = "BackStepSpeed";
inline constexpr char WithAllyBackStepTime[] = "WithAllyBackStepTime";
inline constexpr char WithAllyBackStepSpeed[] = "WithAllyBackStepSpeed";
inline constexpr char LongBackFlipJumpHeight[] = "LongBackFlipJumpHeight";
inline constexpr char BigBackFlipMax[] = "BigBackFlipMax";
inline constexpr char RemainLifeToDoBigBackFlip[] = "RemainLifeToDoBigBackFlip";
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char WithdrawJumpDistance[] = "WithdrawJumpDistance";
inline constexpr char AllyCheckDistanceOnCircularRun[] = "AllyCheckDistanceOnCircularRun";
inline constexpr char NoInvertOutsideUserPerpByAlly[] = "NoInvertOutsideUserPerpByAlly";
inline constexpr char IsOnScreenHalfAngle[] = "IsOnScreenHalfAngle";
}

namespace __attribute__((visibility("hidden"))) WolfosParamDefaults {
extern const float JustAvoidMinAngle;  // retail default: 15.0f (@ 0x83f24408)
extern const float JustAvoidMaxAngle;  // retail default: 90.0f (@ 0x83f2440c)
extern const float JustAvoidNoHitDistance;  // retail default: 3.0f (@ 0x83f24410)
extern const float JustAvoidMaxDistance;  // retail default: 4.0f (@ 0x83f24414)
extern const float JustAvoidShootableMaxDistance;  // retail default: 2.0f (@ 0x83f24418)
extern const float JustAvoidShootableSphereRadius;  // retail default: 1.0f (@ 0x83f2441c)
extern const float JustAvoidBombMaxDistance;  // retail default: 3.0f (@ 0x83f24420)
extern const float JustAvoidBombchuMaxDistance;  // retail default: 0.0f (@ 0x83f24424)
extern const float GuardMaxAngle;  // retail default: 120.0f (@ 0x83f24428)
extern const float WeakPointDamageAngle;  // retail default: 135.0f (@ 0x83f2442c)
extern const float AttackChaseAngle;  // retail default: 40.0f (@ 0x83f24430)
extern const float AttackChaseDistanceFromTarget;  // retail default: 1.9f (@ 0x83f24434)
extern const float Attack1MaxAdvanceDistance;  // retail default: 2.2f (@ 0x83f24438)
extern const float Attack2MaxAdvanceDistance;  // retail default: 0.3f (@ 0x83f2443c)
extern const float BackStepTime;  // retail default: 15.0f (@ 0x83f24440)
extern const float BackStepSpeed;  // retail default: 4.0f (@ 0x83f24444)
extern const float WithAllyBackStepTime;  // retail default: 900.0f (@ 0x83f24448)
extern const float WithAllyBackStepSpeed;  // retail default: 7.0f (@ 0x83f2444c)
extern const float LongBackFlipJumpHeight;  // retail default: 2.0f (@ 0x83f24450)
extern const int BigBackFlipMax;  // retail default: 2 (@ 0x83f24454)
extern const int RemainLifeToDoBigBackFlip;  // retail default: 5 (@ 0x83f24458)
extern const float JumpHeight;  // retail default: 1.8f (@ 0x83f2445c)
extern const float WithdrawJumpDistance;  // retail default: 6.0f (@ 0x83f24460)
extern const float AllyCheckDistanceOnCircularRun;  // retail default: 1.8f (@ 0x83f24464)
extern const float NoInvertOutsideUserPerpByAlly;  // retail default: 90.0f (@ 0x83f24468)
extern const float IsOnScreenHalfAngle;  // retail default: 60.0f (@ 0x83f2446c)
}

pp::VisitResult WolfosParam::vfn_18(pp::ParamVisitor& visitor) {
    pp::Registration field;

#define REGISTER_FIELD(Key, Index) \
    pp::visitRegisteredField<WolfosParam, (Index == 0)>(visitor, field, this, WolfosParamKeys::Key, \
        m##Key, &WolfosParam::m##Key##Override, Index, WolfosParamDefaults::Key)

    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (REGISTER_FIELD(JustAvoidMinAngle, 0))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JustAvoidMaxAngle, 1))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JustAvoidNoHitDistance, 2))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JustAvoidMaxDistance, 3))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JustAvoidShootableMaxDistance, 4))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JustAvoidShootableSphereRadius, 5))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JustAvoidBombMaxDistance, 6))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JustAvoidBombchuMaxDistance, 7))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(GuardMaxAngle, 8))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(WeakPointDamageAngle, 9))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackChaseAngle, 10))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackChaseDistanceFromTarget, 11))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(Attack1MaxAdvanceDistance, 12))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(Attack2MaxAdvanceDistance, 13))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(BackStepTime, 14))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(BackStepSpeed, 15))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(WithAllyBackStepTime, 16))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(WithAllyBackStepSpeed, 17))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(LongBackFlipJumpHeight, 18))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(BigBackFlipMax, 19))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(RemainLifeToDoBigBackFlip, 20))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JumpHeight, 21))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(WithdrawJumpDistance, 22))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AllyCheckDistanceOnCircularRun, 23))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NoInvertOutsideUserPerpByAlly, 24))
        return pp::VisitResult::Stop;
    return REGISTER_FIELD(IsOnScreenHalfAngle, 25) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

#undef REGISTER_FIELD

}  // namespace game::enemy
