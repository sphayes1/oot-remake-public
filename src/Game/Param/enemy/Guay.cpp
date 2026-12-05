#include "game/param/enemy/Guay.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::Guay> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GuayKeys {
inline constexpr char WanderRange[] = "WanderRange";
inline constexpr char MinOffsetY[] = "MinOffsetY";
inline constexpr char MaxOffsetY[] = "MaxOffsetY";
inline constexpr char LandBattleInterval[] = "LandBattleInterval";
inline constexpr char NoFinishAttackDistance[] = "NoFinishAttackDistance";
inline constexpr char CreateStartTime[] = "CreateStartTime";
inline constexpr char CreateEndTime[] = "CreateEndTime";
inline constexpr char DeathGravityScale[] = "DeathGravityScale";
inline constexpr char DeathForwardSpeed[] = "DeathForwardSpeed";
inline constexpr char DeathVerticalSpeed[] = "DeathVerticalSpeed";
inline constexpr char DeathReduceRaito[] = "DeathReduceRaito";
inline constexpr char DeathAfterLandWaitFrame[] = "DeathAfterLandWaitFrame";
inline constexpr char GoBackMoveSpeed[] = "GoBackMoveSpeed";
inline constexpr char FlockAttackerMoveSpeed[] = "FlockAttackerMoveSpeed";
inline constexpr char FlockInnerDistance[] = "FlockInnerDistance";
inline constexpr char FlockInnerBasicAttackAngle[] = "FlockInnerBasicAttackAngle";
inline constexpr char FlockInnerTimeOut[] = "FlockInnerTimeOut";
inline constexpr char FlockDebugDraw[] = "FlockDebugDraw";
}  // namespace GuayKeys

namespace __attribute__((visibility("hidden"))) GuayDefaults {
extern const float WanderRange;  // retail default: 0.0f (@ 0x83f233f0)
extern const float MinOffsetY;  // retail default: 0.0f (@ 0x83f233f4)
extern const float MaxOffsetY;  // retail default: 0.0f (@ 0x83f233f8)
extern const float LandBattleInterval;  // retail default: 0.0f (@ 0x83f233fc)
extern const float NoFinishAttackDistance;  // retail default: 0.0f (@ 0x83f23400)
extern const int CreateStartTime;  // retail default: 19 (@ 0x83f23404)
extern const int CreateEndTime;  // retail default: 4 (@ 0x83f23408)
extern const float DeathGravityScale;  // retail default: 0.0f (@ 0x83f2340c)
extern const float DeathForwardSpeed;  // retail default: 0.0f (@ 0x83f23410)
extern const float DeathVerticalSpeed;  // retail default: 0.0f (@ 0x83f23414)
extern const float DeathReduceRaito;  // retail default: 1.0f (@ 0x83f23418)
extern const float DeathAfterLandWaitFrame;  // retail default: 0.0f (@ 0x83f2341c)
extern const float GoBackMoveSpeed;  // retail default: 6.0f (@ 0x83f23420)
extern const float FlockAttackerMoveSpeed;  // retail default: 6.0f (@ 0x83f23424)
extern const float FlockInnerDistance;  // retail default: 0.0f (@ 0x83f23428)
extern const float FlockInnerBasicAttackAngle;  // retail default: 0.0f (@ 0x83f2342c)
extern const float FlockInnerTimeOut;  // retail default: 300.0f (@ 0x83f23430)
extern const bool FlockDebugDraw;  // retail default: false (@ 0x83f23434)
}  // namespace GuayDefaults

pp::VisitResult Guay::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GuayKeys::Key, m##Key, &Guay::m##Key##Override, \
                             Index, GuayDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Guay, WanderRange, 0);
    VISIT_FIELD(Guay, MinOffsetY, 1);
    VISIT_FIELD(Guay, MaxOffsetY, 2);
    VISIT_FIELD(Guay, LandBattleInterval, 3);
    VISIT_FIELD(Guay, NoFinishAttackDistance, 4);
    VISIT_FIELD(Guay, CreateStartTime, 5);
    VISIT_FIELD(Guay, CreateEndTime, 6);
    VISIT_FIELD(Guay, DeathGravityScale, 7);
    VISIT_FIELD(Guay, DeathForwardSpeed, 8);
    VISIT_FIELD(Guay, DeathVerticalSpeed, 9);
    VISIT_FIELD(Guay, DeathReduceRaito, 10);
    VISIT_FIELD(Guay, DeathAfterLandWaitFrame, 11);
    VISIT_FIELD(Guay, GoBackMoveSpeed, 12);
    VISIT_FIELD(Guay, FlockAttackerMoveSpeed, 13);
    VISIT_FIELD(Guay, FlockInnerDistance, 14);
    VISIT_FIELD(Guay, FlockInnerBasicAttackAngle, 15);
    VISIT_FIELD(Guay, FlockInnerTimeOut, 16);
    VISIT_FIELD(Guay, FlockDebugDraw, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
