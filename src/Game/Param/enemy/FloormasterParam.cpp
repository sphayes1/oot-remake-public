#include "game/param/enemy/FloormasterParam.h"
#include "pp/ppFieldRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::FloormasterParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::enemy::FloormasterParam>::storage[sizeof(ParamTypeSlot<game::enemy::FloormasterParam>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::enemy::FloormasterParam>::guard;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) FloormasterParamKeys {
inline constexpr char LittleCancelSleepDistance[] = "LittleCancelSleepDistance";
inline constexpr char SmallDamageFrame[] = "SmallDamageFrame";
inline constexpr char RushAttackVelocityReduceRate[] = "RushAttackVelocityReduceRate";
inline constexpr char UntilSlidingFrameAfterPass[] = "UntilSlidingFrameAfterPass";
inline constexpr char RushAttackStopWallAngle[] = "RushAttackStopWallAngle";
inline constexpr char LockOnWaitRotateSpeed[] = "LockOnWaitRotateSpeed";
inline constexpr char AttackHeightOffset[] = "AttackHeightOffset";
inline constexpr char AttackShakingRadius[] = "AttackShakingRadius";
inline constexpr char AttackShakingAngularSpeed[] = "AttackShakingAngularSpeed";
inline constexpr char QuickTurnAnimFrame[] = "QuickTurnAnimFrame";
}  // namespace FloormasterParamKeys

namespace __attribute__((visibility("hidden"))) FloormasterParamDefaults {
extern const float LittleCancelSleepDistance;  // retail default: 0.5f (@ 0x83f231b0)
extern const float SmallDamageFrame;  // retail default: 0.0f (@ 0x83f231b4)
extern const float RushAttackVelocityReduceRate;  // retail default: 0.0f (@ 0x83f231b8)
extern const float UntilSlidingFrameAfterPass;  // retail default: 0.0f (@ 0x83f231bc)
extern const float RushAttackStopWallAngle;  // retail default: 0.0f (@ 0x83f231c0)
extern const float LockOnWaitRotateSpeed;  // retail default: 0.0f (@ 0x83f231c4)
extern const float AttackHeightOffset;  // retail default: 0.5f (@ 0x83f231c8)
extern const float AttackShakingRadius;  // retail default: 0.0f (@ 0x83f231cc)
extern const float AttackShakingAngularSpeed;  // retail default: 0.0f (@ 0x83f231d0)
extern const float QuickTurnAnimFrame;  // retail default: 0.0f (@ 0x83f231d4)
}  // namespace FloormasterParamDefaults

pp::VisitResult FloormasterParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitFieldRegistration<Owner, (Index == 0)>(visitor, this, FloormasterParamKeys::Key, m##Key, &FloormasterParam::m##Key##Override, \
                             Index, FloormasterParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FloormasterParam, LittleCancelSleepDistance, 0);
    VISIT_FIELD(FloormasterParam, SmallDamageFrame, 1);
    VISIT_FIELD(FloormasterParam, RushAttackVelocityReduceRate, 2);
    VISIT_FIELD(FloormasterParam, UntilSlidingFrameAfterPass, 3);
    VISIT_FIELD(FloormasterParam, RushAttackStopWallAngle, 4);
    VISIT_FIELD(FloormasterParam, LockOnWaitRotateSpeed, 5);
    VISIT_FIELD(FloormasterParam, AttackHeightOffset, 6);
    VISIT_FIELD(FloormasterParam, AttackShakingRadius, 7);
    VISIT_FIELD(FloormasterParam, AttackShakingAngularSpeed, 8);
    VISIT_FIELD(FloormasterParam, QuickTurnAnimFrame, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
