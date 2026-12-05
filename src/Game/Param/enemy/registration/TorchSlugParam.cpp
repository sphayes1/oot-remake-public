#include "game/param/enemy/TorchSlugParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::TorchSlugParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::TorchSlugParam>();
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

namespace __attribute__((visibility("hidden"))) TorchSlugParamDefaults {
extern const float WanderMoveSpeed;  // retail default: 1.0f (@ 0x83f24310)
extern const float RunMoveSpeed;  // retail default: 2.0f (@ 0x83f24314)
extern const float EscapeMoveSpeed;  // retail default: 2.0f (@ 0x83f24318)
extern const float AttackAfterMoveSpeed;  // retail default: 4.0f (@ 0x83f2431c)
extern const float AttackAngle;  // retail default: 30.0f (@ 0x83f24320)
extern const float PrepareRange;  // retail default: 5.0f (@ 0x83f24324)
extern const float AttackRange;  // retail default: 3.0f (@ 0x83f24328)
extern const float AttackHight;  // retail default: 1.0f (@ 0x83f2432c)
extern const float AttackJumpSpeed;  // retail default: 2.0f (@ 0x83f24330)
extern const float AttackAfterWaitTime;  // retail default: 60.0f (@ 0x83f24334)
extern const float RepelledWaitTime;  // retail default: 60.0f (@ 0x83f24338)
extern const float EscapeReverseAngle;  // retail default: 30.0f (@ 0x83f2433c)
extern const float EscapeSpeedApproachRate;  // retail default: 0.1f (@ 0x83f24340)
extern const float FilterHightMax;  // retail default: 0.5f (@ 0x83f24344)
extern const float FilterHightMin;  // retail default: -1.0f (@ 0x83f24348)
extern const float FireRecoveryTime;  // retail default: 600.0f (@ 0x83f2434c)
extern const float IgnightOmenLv1;  // retail default: 360.0f (@ 0x83f24350)
extern const float IgnightOmenLv2;  // retail default: 540.0f (@ 0x83f24354)
extern const float KnockBackDistance;  // retail default: 3.0f (@ 0x83f24358)
extern const float KnockBackTime;  // retail default: 60.0f (@ 0x83f2435c)
extern const float IgnightKnockBackDistance;  // retail default: 3.0f (@ 0x83f24360)
extern const float IgnightKnockBackTime;  // retail default: 60.0f (@ 0x83f24364)
extern const float EscapeLinearVelReduceRatio;  // retail default: 0.8f (@ 0x83f24368)
extern const float FlipBaseTime;  // retail default: 185.0f (@ 0x83f2436c)
extern const float FlipAddTime;  // retail default: 30.0f (@ 0x83f24370)
}  // namespace TorchSlugParamDefaults

pp::VisitResult TorchSlugParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, TorchSlugParamKeys::Key, m##Key, &TorchSlugParam::m##Key##Override, \
                             Index, TorchSlugParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TorchSlugParam, WanderMoveSpeed, 0);
    VISIT_FIELD(TorchSlugParam, RunMoveSpeed, 1);
    VISIT_FIELD(TorchSlugParam, EscapeMoveSpeed, 2);
    VISIT_FIELD(TorchSlugParam, AttackAfterMoveSpeed, 3);
    VISIT_FIELD(TorchSlugParam, AttackAngle, 4);
    VISIT_FIELD(TorchSlugParam, PrepareRange, 5);
    VISIT_FIELD(TorchSlugParam, AttackRange, 6);
    VISIT_FIELD(TorchSlugParam, AttackHight, 7);
    VISIT_FIELD(TorchSlugParam, AttackJumpSpeed, 8);
    VISIT_FIELD(TorchSlugParam, AttackAfterWaitTime, 9);
    VISIT_FIELD(TorchSlugParam, RepelledWaitTime, 10);
    VISIT_FIELD(TorchSlugParam, EscapeReverseAngle, 11);
    VISIT_FIELD(TorchSlugParam, EscapeSpeedApproachRate, 12);
    VISIT_FIELD(TorchSlugParam, FilterHightMax, 13);
    VISIT_FIELD(TorchSlugParam, FilterHightMin, 14);
    VISIT_FIELD(TorchSlugParam, FireRecoveryTime, 15);
    VISIT_FIELD(TorchSlugParam, IgnightOmenLv1, 16);
    VISIT_FIELD(TorchSlugParam, IgnightOmenLv2, 17);
    VISIT_FIELD(TorchSlugParam, KnockBackDistance, 18);
    VISIT_FIELD(TorchSlugParam, KnockBackTime, 19);
    VISIT_FIELD(TorchSlugParam, IgnightKnockBackDistance, 20);
    VISIT_FIELD(TorchSlugParam, IgnightKnockBackTime, 21);
    VISIT_FIELD(TorchSlugParam, EscapeLinearVelReduceRatio, 22);
    VISIT_FIELD(TorchSlugParam, FlipBaseTime, 23);
    VISIT_FIELD(TorchSlugParam, FlipAddTime, 24);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
