#include "game/param/enemy/LikeLikeParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::LikeLikeParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) LikeLikeParamKeys {
inline constexpr char AttackDistance[] = "AttackDistance";
inline constexpr char AttackAngle[] = "AttackAngle";
inline constexpr char AttackHight[] = "AttackHight";
inline constexpr char AttackRotateSpeed[] = "AttackRotateSpeed";
inline constexpr char FleeTime[] = "FleeTime";
inline constexpr char AttackInterval[] = "AttackInterval";
inline constexpr char NearAttackDistance[] = "NearAttackDistance";
inline constexpr char NearAttackRotateSpeed[] = "NearAttackRotateSpeed";
inline constexpr char BasicAttackHoldTime[] = "BasicAttackHoldTime";
inline constexpr char QuickAttackHoldTime[] = "QuickAttackHoldTime";
inline constexpr char EatingTime[] = "EatingTime";
inline constexpr char PreAttackIntervalTime[] = "PreAttackIntervalTime";
inline constexpr char PreQuickAttackIntervalTime[] = "PreQuickAttackIntervalTime";
inline constexpr char StunToDisableQuickAttack[] = "StunToDisableQuickAttack";
inline constexpr char GuardAngle[] = "GuardAngle";
inline constexpr char AbyssLength[] = "AbyssLength";
inline constexpr char WallLength[] = "WallLength";
inline constexpr char WalkRotateApproach[] = "WalkRotateApproach";
inline constexpr char AttackRotateApproach[] = "AttackRotateApproach";
}  // namespace LikeLikeParamKeys

namespace __attribute__((visibility("hidden"))) LikeLikeParamDefaults {
extern const float AttackDistance;  // retail default: 3.0f (@ 0x83f235d4)
extern const float AttackAngle;  // retail default: 15.0f (@ 0x83f235d8)
extern const float AttackHight;  // retail default: 2.0f (@ 0x83f235dc)
extern const float AttackRotateSpeed;  // retail default: 45.0f (@ 0x83f235e0)
extern const float FleeTime;  // retail default: 300.0f (@ 0x83f235e4)
extern const float AttackInterval;  // retail default: 120.0f (@ 0x83f235e8)
extern const float NearAttackDistance;  // retail default: 1.5f (@ 0x83f235ec)
extern const float NearAttackRotateSpeed;  // retail default: 360.0f (@ 0x83f235f0)
extern const float BasicAttackHoldTime;  // retail default: 300.0f (@ 0x83f235f4)
extern const float QuickAttackHoldTime;  // retail default: 100.0f (@ 0x83f235f8)
extern const float EatingTime;  // retail default: 150.0f (@ 0x83f235fc)
extern const float PreAttackIntervalTime;  // retail default: 60.0f (@ 0x83f23600)
extern const float PreQuickAttackIntervalTime;  // retail default: 45.0f (@ 0x83f23604)
extern const float StunToDisableQuickAttack;  // retail default: 180.0f (@ 0x83f23608)
extern const float GuardAngle;  // retail default: 60.0f (@ 0x83f2360c)
extern const float AbyssLength;  // retail default: 4.5f (@ 0x83f23610)
extern const float WallLength;  // retail default: 3.5f (@ 0x83f23614)
extern const float WalkRotateApproach;  // retail default: 0.2f (@ 0x83f23618)
extern const float AttackRotateApproach;  // retail default: 0.1f (@ 0x83f2361c)
}  // namespace LikeLikeParamDefaults

pp::VisitResult LikeLikeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, LikeLikeParamKeys::Key, m##Key, &LikeLikeParam::m##Key##Override, \
                             Index, LikeLikeParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LikeLikeParam, AttackDistance, 0);
    VISIT_FIELD(LikeLikeParam, AttackAngle, 1);
    VISIT_FIELD(LikeLikeParam, AttackHight, 2);
    VISIT_FIELD(LikeLikeParam, AttackRotateSpeed, 3);
    VISIT_FIELD(LikeLikeParam, FleeTime, 4);
    VISIT_FIELD(LikeLikeParam, AttackInterval, 5);
    VISIT_FIELD(LikeLikeParam, NearAttackDistance, 6);
    VISIT_FIELD(LikeLikeParam, NearAttackRotateSpeed, 7);
    VISIT_FIELD(LikeLikeParam, BasicAttackHoldTime, 8);
    VISIT_FIELD(LikeLikeParam, QuickAttackHoldTime, 9);
    VISIT_FIELD(LikeLikeParam, EatingTime, 10);
    VISIT_FIELD(LikeLikeParam, PreAttackIntervalTime, 11);
    VISIT_FIELD(LikeLikeParam, PreQuickAttackIntervalTime, 12);
    VISIT_FIELD(LikeLikeParam, StunToDisableQuickAttack, 13);
    VISIT_FIELD(LikeLikeParam, GuardAngle, 14);
    VISIT_FIELD(LikeLikeParam, AbyssLength, 15);
    VISIT_FIELD(LikeLikeParam, WallLength, 16);
    VISIT_FIELD(LikeLikeParam, WalkRotateApproach, 17);
    VISIT_FIELD(LikeLikeParam, AttackRotateApproach, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult LikeLikeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(LikeLikeParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(AttackDistance);
    VISIT_VALUE(AttackAngle);
    VISIT_VALUE(AttackHight);
    VISIT_VALUE(AttackRotateSpeed);
    VISIT_VALUE(FleeTime);
    VISIT_VALUE(AttackInterval);
    VISIT_VALUE(NearAttackDistance);
    VISIT_VALUE(NearAttackRotateSpeed);
    VISIT_VALUE(BasicAttackHoldTime);
    VISIT_VALUE(QuickAttackHoldTime);
    VISIT_VALUE(EatingTime);
    VISIT_VALUE(PreAttackIntervalTime);
    VISIT_VALUE(PreQuickAttackIntervalTime);
    VISIT_VALUE(StunToDisableQuickAttack);
    VISIT_VALUE(GuardAngle);
    VISIT_VALUE(AbyssLength);
    VISIT_VALUE(WallLength);
    VISIT_VALUE(WalkRotateApproach);
    VISIT_VALUE(AttackRotateApproach);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
