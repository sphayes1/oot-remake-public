#include "game/param/enemy/TorchSlugParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) TorchSlugParamKeys {
inline constexpr char WanderMoveSpeed[] = "WanderMoveSpeed";
inline constexpr char RunMoveSpeed[] = "RunMoveSpeed";
inline constexpr char EscapeMoveSpeed[] = "EscapeMoveSpeed";
inline constexpr char AttackAfterMoveSpeed[] = "AttackAfterMoveSpeed";
inline constexpr char AttackAngle[] = "AttackAngle";
inline constexpr char PrepareRange[] = "PrepareRange";
inline constexpr char AttackRange[] = "AttackRange";
inline constexpr char AttackHight[] = "AttackHight";
inline constexpr char AttackJumpSpeed[] = "AttackJumpSpeed";
inline constexpr char AttackAfterWaitTime[] = "AttackAfterWaitTime";
inline constexpr char RepelledWaitTime[] = "RepelledWaitTime";
inline constexpr char EscapeReverseAngle[] = "EscapeReverseAngle";
inline constexpr char EscapeSpeedApproachRate[] = "EscapeSpeedApproachRate";
inline constexpr char FilterHightMax[] = "FilterHightMax";
inline constexpr char FilterHightMin[] = "FilterHightMin";
inline constexpr char FireRecoveryTime[] = "FireRecoveryTime";
inline constexpr char IgnightOmenLv1[] = "IgnightOmenLv1";
inline constexpr char IgnightOmenLv2[] = "IgnightOmenLv2";
inline constexpr char KnockBackDistance[] = "KnockBackDistance";
inline constexpr char KnockBackTime[] = "KnockBackTime";
inline constexpr char IgnightKnockBackDistance[] = "IgnightKnockBackDistance";
inline constexpr char IgnightKnockBackTime[] = "IgnightKnockBackTime";
inline constexpr char EscapeLinearVelReduceRatio[] = "EscapeLinearVelReduceRatio";
inline constexpr char FlipBaseTime[] = "FlipBaseTime";
inline constexpr char FlipAddTime[] = "FlipAddTime";
}  // namespace TorchSlugParamKeys

pp::VisitResult TorchSlugParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(TorchSlugParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(WanderMoveSpeed);
    VISIT_VALUE(RunMoveSpeed);
    VISIT_VALUE(EscapeMoveSpeed);
    VISIT_VALUE(AttackAfterMoveSpeed);
    VISIT_VALUE(AttackAngle);
    VISIT_VALUE(PrepareRange);
    VISIT_VALUE(AttackRange);
    VISIT_VALUE(AttackHight);
    VISIT_VALUE(AttackJumpSpeed);
    VISIT_VALUE(AttackAfterWaitTime);
    VISIT_VALUE(RepelledWaitTime);
    VISIT_VALUE(EscapeReverseAngle);
    VISIT_VALUE(EscapeSpeedApproachRate);
    VISIT_VALUE(FilterHightMax);
    VISIT_VALUE(FilterHightMin);
    VISIT_VALUE(FireRecoveryTime);
    VISIT_VALUE(IgnightOmenLv1);
    VISIT_VALUE(IgnightOmenLv2);
    VISIT_VALUE(KnockBackDistance);
    VISIT_VALUE(KnockBackTime);
    VISIT_VALUE(IgnightKnockBackDistance);
    VISIT_VALUE(IgnightKnockBackTime);
    VISIT_VALUE(EscapeLinearVelReduceRatio);
    VISIT_VALUE(FlipBaseTime);
    VISIT_VALUE(FlipAddTime);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
