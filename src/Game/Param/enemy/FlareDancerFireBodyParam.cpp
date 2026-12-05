#include "game/param/enemy/FlareDancerFireBodyParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::FlareDancerFireBodyParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) FlareDancerFireBodyParamKeys {
inline constexpr char FireBallShootInitVelocity[] = "FireBallShootInitVelocity";
inline constexpr char FireBallShootElecationAngle[] = "FireBallShootElecationAngle";
inline constexpr char FireBallShootInterval[] = "FireBallShootInterval";
inline constexpr char AppearFireballShootInitVel[] = "AppearFireballShootInitVel";
inline constexpr char AppearFireballShootAngle[] = "AppearFireballShootAngle";
inline constexpr char AppearFireballShootInterval[] = "AppearFireballShootInterval";
inline constexpr char FireBallShootPosOffset[] = "FireBallShootPosOffset";
inline constexpr char CircleMoveBaseRadius[] = "CircleMoveBaseRadius";
inline constexpr char CircleMoveAttackRange[] = "CircleMoveAttackRange";
inline constexpr char CircleMoveAttackTime[] = "CircleMoveAttackTime";
inline constexpr char CircleMoveAttackInterval[] = "CircleMoveAttackInterval";
inline constexpr char RotateAttackAfterTurnTime[] = "RotateAttackAfterTurnTime";
inline constexpr char TurnStopStartRemainingTime[] = "TurnStopStartRemainingTime";
inline constexpr char FadeOutFrame[] = "FadeOutFrame";
inline constexpr char DieKnockBackInitSpeed[] = "DieKnockBackInitSpeed";
inline constexpr char DieKnockBackHeight[] = "DieKnockBackHeight";
inline constexpr char DieKnockBackGravityScale[] = "DieKnockBackGravityScale";
}  // namespace FlareDancerFireBodyParamKeys

namespace __attribute__((visibility("hidden"))) FlareDancerFireBodyParamDefaults {
extern const float FireBallShootInitVelocity;  // retail default: 10.0f (@ 0x83f1e1b0)
extern const float FireBallShootElecationAngle;  // retail default: 60.0f (@ 0x83f1e1b4)
extern const float FireBallShootInterval;  // retail default: 0.0f (@ 0x83f1e1b8)
extern const float AppearFireballShootInitVel;  // retail default: 10.0f (@ 0x83f1e1bc)
extern const float AppearFireballShootAngle;  // retail default: 60.0f (@ 0x83f1e1c0)
extern const float AppearFireballShootInterval;  // retail default: 0.0f (@ 0x83f1e1c4)
extern const sead::Vector3f FireBallShootPosOffset;
extern const float CircleMoveBaseRadius;  // retail default: 4.5f (@ 0x83f1e1d4)
extern const float CircleMoveAttackRange;  // retail default: 5.0f (@ 0x83f1e1d8)
extern const float CircleMoveAttackTime;  // retail default: 90.0f (@ 0x83f1e1dc)
extern const float CircleMoveAttackInterval;  // retail default: 100.0f (@ 0x83f1e1e0)
extern const float RotateAttackAfterTurnTime;  // retail default: 0.0f (@ 0x83f1e1e4)
extern const float TurnStopStartRemainingTime;  // retail default: 10.0f (@ 0x83f1e1e8)
extern const int FadeOutFrame;  // retail default: 20 (@ 0x83f1e1ec)
extern const float DieKnockBackInitSpeed;  // retail default: 0.0f (@ 0x83f1e1f0)
extern const float DieKnockBackHeight;  // retail default: 0.0f (@ 0x83f1e1f4)
extern const float DieKnockBackGravityScale;  // retail default: 0.0f (@ 0x83f1e1f8)
}  // namespace FlareDancerFireBodyParamDefaults

pp::VisitResult FlareDancerFireBodyParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, FlareDancerFireBodyParamKeys::Key, m##Key, &FlareDancerFireBodyParam::m##Key##Override, \
                             Index, FlareDancerFireBodyParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FlareDancerFireBodyParam, FireBallShootInitVelocity, 0);
    VISIT_FIELD(FlareDancerFireBodyParam, FireBallShootElecationAngle, 1);
    VISIT_FIELD(FlareDancerFireBodyParam, FireBallShootInterval, 2);
    VISIT_FIELD(FlareDancerFireBodyParam, AppearFireballShootInitVel, 3);
    VISIT_FIELD(FlareDancerFireBodyParam, AppearFireballShootAngle, 4);
    VISIT_FIELD(FlareDancerFireBodyParam, AppearFireballShootInterval, 5);
    VISIT_FIELD(FlareDancerFireBodyParam, FireBallShootPosOffset, 6);
    VISIT_FIELD(FlareDancerFireBodyParam, CircleMoveBaseRadius, 7);
    VISIT_FIELD(FlareDancerFireBodyParam, CircleMoveAttackRange, 8);
    VISIT_FIELD(FlareDancerFireBodyParam, CircleMoveAttackTime, 9);
    VISIT_FIELD(FlareDancerFireBodyParam, CircleMoveAttackInterval, 10);
    VISIT_FIELD(FlareDancerFireBodyParam, RotateAttackAfterTurnTime, 11);
    VISIT_FIELD(FlareDancerFireBodyParam, TurnStopStartRemainingTime, 12);
    VISIT_FIELD(FlareDancerFireBodyParam, FadeOutFrame, 13);
    VISIT_FIELD(FlareDancerFireBodyParam, DieKnockBackInitSpeed, 15);
    VISIT_FIELD(FlareDancerFireBodyParam, DieKnockBackHeight, 16);
    VISIT_FIELD(FlareDancerFireBodyParam, DieKnockBackGravityScale, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
