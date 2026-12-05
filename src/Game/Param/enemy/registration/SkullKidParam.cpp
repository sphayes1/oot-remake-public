#include "game/param/enemy/SkullKidParam.h"
#include "pp/ppCurveField.h"

namespace pp {
template <> struct ParamParent<game::enemy::SkullKidParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace SkullKidParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char BalloonMessageTime[] = "BalloonMessageTime";
__attribute__((visibility("hidden"))) inline constexpr char BulletSpeed[] = "BulletSpeed";
__attribute__((visibility("hidden"))) inline constexpr char BulletRecastTime[] = "BulletRecastTime";
__attribute__((visibility("hidden"))) inline constexpr char ShotBulletBoneName[] = "ShotBulletBoneName";
__attribute__((visibility("hidden"))) inline constexpr char WalkAnimRate[] = "WalkAnimRate";
__attribute__((visibility("hidden"))) inline constexpr char JumpInitSpeed[] = "JumpInitSpeed";
__attribute__((visibility("hidden"))) inline constexpr char JumpInitHeight[] = "JumpInitHeight";
__attribute__((visibility("hidden"))) inline constexpr char EscapeRotateLerpRate[] = "EscapeRotateLerpRate";
__attribute__((visibility("hidden"))) inline constexpr char EscapeSpeedApproachRate[] = "EscapeSpeedApproachRate";
__attribute__((visibility("hidden"))) inline constexpr char EnableAttackDistance[] = "EnableAttackDistance";
__attribute__((visibility("hidden"))) inline constexpr char EscapeStartDistanceToTarget[] = "EscapeStartDistanceToTarget";
__attribute__((visibility("hidden"))) inline constexpr char EscapeKeepDistanceToTarget[] = "EscapeKeepDistanceToTarget";
__attribute__((visibility("hidden"))) inline constexpr char StalemateTime[] = "StalemateTime";
__attribute__((visibility("hidden"))) inline constexpr char StalemateTimeOffset[] = "StalemateTimeOffset";
__attribute__((visibility("hidden"))) inline constexpr char SpeedStopAction[] = "SpeedStopAction";
__attribute__((visibility("hidden"))) inline constexpr char SideMoveReachDistance[] = "SideMoveReachDistance";
__attribute__((visibility("hidden"))) inline constexpr char SideMoveDistance[] = "SideMoveDistance";
__attribute__((visibility("hidden"))) inline constexpr char DodgeVelocityReduceRate[] = "DodgeVelocityReduceRate";
__attribute__((visibility("hidden"))) inline constexpr char DodgeShootableAngle[] = "DodgeShootableAngle";
__attribute__((visibility("hidden"))) inline constexpr char DisappearTargetDistance[] = "DisappearTargetDistance";
__attribute__((visibility("hidden"))) inline constexpr char DisappearAttackNum[] = "DisappearAttackNum";
__attribute__((visibility("hidden"))) inline constexpr char DisappearFadeOutFrame[] = "DisappearFadeOutFrame";
__attribute__((visibility("hidden"))) inline constexpr char WalkBreakVelocityReduceRate[] = "WalkBreakVelocityReduceRate";
__attribute__((visibility("hidden"))) inline constexpr char AttackVelocityReduceRate[] = "AttackVelocityReduceRate";
__attribute__((visibility("hidden"))) inline constexpr char BattleWaitVelocityReduceRate[] = "BattleWaitVelocityReduceRate";
__attribute__((visibility("hidden"))) inline constexpr char DirectionAngleLerpSpeed[] = "DirectionAngleLerpSpeed";
__attribute__((visibility("hidden"))) inline constexpr char KnockBackSpeed[] = "KnockBackSpeed";
__attribute__((visibility("hidden"))) inline constexpr char KnockbackVelocityReduceRate[] = "KnockbackVelocityReduceRate";
__attribute__((visibility("hidden"))) inline constexpr char DieKnockBackSpeed[] = "DieKnockBackSpeed";
__attribute__((visibility("hidden"))) inline constexpr char DieKnockbackVelocityReduceRate[] = "DieKnockbackVelocityReduceRate";
__attribute__((visibility("hidden"))) inline constexpr char MinDodgeNum[] = "MinDodgeNum";
__attribute__((visibility("hidden"))) inline constexpr char MaxDodgeNum[] = "MaxDodgeNum";
__attribute__((visibility("hidden"))) inline constexpr char LeaveDistance[] = "LeaveDistance";
__attribute__((visibility("hidden"))) inline constexpr char EnableDodgeSubsAngle[] = "EnableDodgeSubsAngle";
__attribute__((visibility("hidden"))) inline constexpr char ShapeCastDistBeforeDodge[] = "ShapeCastDistBeforeDodge";
}

namespace SkullKidParamDefaults {
extern __attribute__((visibility("hidden"))) const float BalloonMessageTime;
extern __attribute__((visibility("hidden"))) const float BulletSpeed;
extern __attribute__((visibility("hidden"))) const float BulletRecastTime;
extern __attribute__((visibility("hidden"))) const sead::SafeString ShotBulletBoneName;
extern __attribute__((visibility("hidden"))) const float WalkAnimRatePoints[6];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getWalkAnimRate() {
    static const pp::Curve curve{1ul, 1.0f, 6, WalkAnimRatePoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float JumpInitSpeed;
extern __attribute__((visibility("hidden"))) const float JumpInitHeight;
extern __attribute__((visibility("hidden"))) const float EscapeRotateLerpRate;
extern __attribute__((visibility("hidden"))) const float EscapeSpeedApproachRate;
extern __attribute__((visibility("hidden"))) const float EnableAttackDistance;
extern __attribute__((visibility("hidden"))) const float EscapeStartDistanceToTarget;
extern __attribute__((visibility("hidden"))) const float EscapeKeepDistanceToTarget;
extern __attribute__((visibility("hidden"))) const float StalemateTime;
extern __attribute__((visibility("hidden"))) const float StalemateTimeOffset;
extern __attribute__((visibility("hidden"))) const float SpeedStopAction;
extern __attribute__((visibility("hidden"))) const float SideMoveReachDistance;
extern __attribute__((visibility("hidden"))) const float SideMoveDistance;
extern __attribute__((visibility("hidden"))) const float DodgeVelocityReduceRate;
extern __attribute__((visibility("hidden"))) const float DodgeShootableAngle;
extern __attribute__((visibility("hidden"))) const float DisappearTargetDistance;
extern __attribute__((visibility("hidden"))) const int DisappearAttackNum;
extern __attribute__((visibility("hidden"))) const int DisappearFadeOutFrame;
extern __attribute__((visibility("hidden"))) const float WalkBreakVelocityReduceRate;
extern __attribute__((visibility("hidden"))) const float AttackVelocityReduceRate;
extern __attribute__((visibility("hidden"))) const float BattleWaitVelocityReduceRate;
extern __attribute__((visibility("hidden"))) const float DirectionAngleLerpSpeed;
extern __attribute__((visibility("hidden"))) const float KnockBackSpeed;
extern __attribute__((visibility("hidden"))) const float KnockbackVelocityReduceRate;
extern __attribute__((visibility("hidden"))) const float DieKnockBackSpeed;
extern __attribute__((visibility("hidden"))) const float DieKnockbackVelocityReduceRate;
extern __attribute__((visibility("hidden"))) const int MinDodgeNum;
extern __attribute__((visibility("hidden"))) const int MaxDodgeNum;
extern __attribute__((visibility("hidden"))) const float LeaveDistance;
extern __attribute__((visibility("hidden"))) const float EnableDodgeSubsAngle;
extern __attribute__((visibility("hidden"))) const float ShapeCastDistBeforeDodge;
}

pp::VisitResult SkullKidParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = SkullKidParamKeys;
    namespace defaults = SkullKidParamDefaults;
    using Self = SkullKidParam;

#define REGISTER_FIELD(Key, Index, Default) \
    pp::registerCurveTableField<(Index == 0)>(visitor, this, keys::Key, m##Key, \
            &Self::m##Key##Override, Index, Default)

    if (registerFields(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (__builtin_expect_with_probability(REGISTER_FIELD(BalloonMessageTime, 0, defaults::BalloonMessageTime), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(BulletSpeed, 1, defaults::BulletSpeed), true, 0.5))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(BulletRecastTime, 2, defaults::BulletRecastTime), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(ShotBulletBoneName, 3, defaults::ShotBulletBoneName), true, 0.425))
        return pp::VisitResult::Stop;
    const auto& defaultWalkAnimRate = defaults::getWalkAnimRate();
    if (__builtin_expect_with_probability(REGISTER_FIELD(WalkAnimRate, 4, defaultWalkAnimRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(JumpInitSpeed, 5, defaults::JumpInitSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(JumpInitHeight, 6, defaults::JumpInitHeight), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(EscapeRotateLerpRate, 7, defaults::EscapeRotateLerpRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(EscapeSpeedApproachRate, 8, defaults::EscapeSpeedApproachRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(EnableAttackDistance, 9, defaults::EnableAttackDistance), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(EscapeStartDistanceToTarget, 10, defaults::EscapeStartDistanceToTarget), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(EscapeKeepDistanceToTarget, 11, defaults::EscapeKeepDistanceToTarget), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(StalemateTime, 12, defaults::StalemateTime), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(StalemateTimeOffset, 13, defaults::StalemateTimeOffset), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(SpeedStopAction, 14, defaults::SpeedStopAction), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(SideMoveReachDistance, 15, defaults::SideMoveReachDistance), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(SideMoveDistance, 16, defaults::SideMoveDistance), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(DodgeVelocityReduceRate, 17, defaults::DodgeVelocityReduceRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(DodgeShootableAngle, 18, defaults::DodgeShootableAngle), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(DisappearTargetDistance, 19, defaults::DisappearTargetDistance), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(DisappearAttackNum, 20, defaults::DisappearAttackNum), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(DisappearFadeOutFrame, 21, defaults::DisappearFadeOutFrame), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(WalkBreakVelocityReduceRate, 22, defaults::WalkBreakVelocityReduceRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(AttackVelocityReduceRate, 23, defaults::AttackVelocityReduceRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(BattleWaitVelocityReduceRate, 24, defaults::BattleWaitVelocityReduceRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(DirectionAngleLerpSpeed, 25, defaults::DirectionAngleLerpSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(KnockBackSpeed, 26, defaults::KnockBackSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(KnockbackVelocityReduceRate, 27, defaults::KnockbackVelocityReduceRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(DieKnockBackSpeed, 28, defaults::DieKnockBackSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(DieKnockbackVelocityReduceRate, 29, defaults::DieKnockbackVelocityReduceRate), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(MinDodgeNum, 30, defaults::MinDodgeNum), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(MaxDodgeNum, 31, defaults::MaxDodgeNum), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(LeaveDistance, 32, defaults::LeaveDistance), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(REGISTER_FIELD(EnableDodgeSubsAngle, 33, defaults::EnableDodgeSubsAngle), true, 0.425))
        return pp::VisitResult::Stop;
    return REGISTER_FIELD(ShapeCastDistBeforeDodge, 34, defaults::ShapeCastDistBeforeDodge)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
#undef REGISTER_FIELD
}

}  // namespace game::enemy
