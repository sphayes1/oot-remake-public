#include "game/param/enemy/DungeonBossDodongoParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossDodongoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossDodongoParamKeys {
inline constexpr char FireAttackRange[] = "FireAttackRange";
inline constexpr char IsNearCornerCheck[] = "IsNearCornerCheck";
inline constexpr char PlayerNearCornerFireAttackRange[] = "PlayerNearCornerFireAttackRange";
inline constexpr char NearCornerRange[] = "NearCornerRange";
inline constexpr char WindLength[] = "WindLength";
inline constexpr char WindRadius[] = "WindRadius";
inline constexpr char WindMaxSpeed[] = "WindMaxSpeed";
inline constexpr char WindPosOffset[] = "WindPosOffset";
inline constexpr char BulletFireTurnNum[] = "BulletFireTurnNum";
inline constexpr char SecondBulletFireSpeed[] = "SecondBulletFireSpeed";
inline constexpr char SecondBulletFireKeepTime[] = "SecondBulletFireKeepTime";
inline constexpr char BulletFireMaxFlightDistance[] = "BulletFireMaxFlightDistance";
inline constexpr char BulletFireMaxScaleApproachFrame[] = "BulletFireMaxScaleApproachFrame";
inline constexpr char BulletFireEmitInterval[] = "BulletFireEmitInterval";
inline constexpr char BulletFireEmitNum[] = "BulletFireEmitNum";
inline constexpr char InMoveAngleConsiderFacingDeg[] = "InMoveAngleConsiderFacingDeg";
inline constexpr char AfterAttackForcibleWalkTime[] = "AfterAttackForcibleWalkTime";
inline constexpr char AfterSpinForcibleWalkTime[] = "AfterSpinForcibleWalkTime";
inline constexpr char InTurningAngleConsiderFacingDeg[] = "InTurningAngleConsiderFacingDeg";
inline constexpr char SpinAttackWaitTime[] = "SpinAttackWaitTime";
inline constexpr char SpinAttackMoveSpeed[] = "SpinAttackMoveSpeed";
inline constexpr char SpinAttackJumpHeight[] = "SpinAttackJumpHeight";
inline constexpr char SpinAttackEndJumpHeight[] = "SpinAttackEndJumpHeight";
inline constexpr char SpinAttackAtReactiveInterval[] = "SpinAttackAtReactiveInterval";
inline constexpr char ForcibleSpinAttackDistance[] = "ForcibleSpinAttackDistance";
inline constexpr char WalkRandomWeight[] = "WalkRandomWeight";
inline constexpr char WalkNoPickAddWeight[] = "WalkNoPickAddWeight";
inline constexpr char SpinAttackRandomWeight[] = "SpinAttackRandomWeight";
inline constexpr char SpinAttackNoPickAddWeight[] = "SpinAttackNoPickAddWeight";
inline constexpr char WeakPointAttensionBindBone[] = "WeakPointAttensionBindBone";
inline constexpr char WeakPointAttensionOffset[] = "WeakPointAttensionOffset";
inline constexpr char RollingAttackAttensionBindBone[] = "RollingAttackAttensionBindBone";
inline constexpr char RollingAttackAttensionOffset[] = "RollingAttackAttensionOffset";
inline constexpr char SpawnMinRightDist[] = "SpawnMinRightDist";
inline constexpr char SpawnMaxRightDist[] = "SpawnMaxRightDist";
inline constexpr char TripleRollingSpawnWallHitTime[] = "TripleRollingSpawnWallHitTime";
inline constexpr char RollingEndSpawnWallHitTime[] = "RollingEndSpawnWallHitTime";
inline constexpr char RollingWallHitSpawnDisableAngle[] = "RollingWallHitSpawnDisableAngle";
inline constexpr char TargetInSafeAreaAngle[] = "TargetInSafeAreaAngle";
inline constexpr char TargetSafeSpawnFFDisableTime[] = "TargetSafeSpawnFFDisableTime";
}  // namespace DungeonBossDodongoParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossDodongoParamDefaults {
extern const float FireAttackRange;  // retail default: 0.0f (@ 0x83f22b98)
extern const bool IsNearCornerCheck;  // retail default: true (@ 0x83f22b9c)
extern const float PlayerNearCornerFireAttackRange;  // retail default: 0.0f (@ 0x83f22ba0)
extern const float NearCornerRange;  // retail default: 0.0f (@ 0x83f22ba4)
extern const float WindLength;  // retail default: 5.0f (@ 0x83f22ba8)
extern const float WindRadius;  // retail default: 3.0f (@ 0x83f22bac)
extern const float WindMaxSpeed;  // retail default: 18.0f (@ 0x83f22bb0)
extern const sead::Vector3f WindPosOffset;
extern const int BulletFireTurnNum;  // retail default: 1 (@ 0x83f22bc0)
extern const float SecondBulletFireSpeed;  // retail default: 0.0f (@ 0x83f22bc4)
extern const float SecondBulletFireKeepTime;  // retail default: 0.0f (@ 0x83f22bc8)
extern const float BulletFireMaxFlightDistance;  // retail default: 0.0f (@ 0x83f22bcc)
extern const float BulletFireMaxScaleApproachFrame;  // retail default: 0.0f (@ 0x83f22bd0)
extern const float BulletFireEmitInterval;  // retail default: 0.0f (@ 0x83f22bd4)
extern const int BulletFireEmitNum;  // retail default: 1 (@ 0x83f22bd8)
extern const float InMoveAngleConsiderFacingDeg;  // retail default: 0.0f (@ 0x83f22bdc)
extern const float AfterAttackForcibleWalkTime;  // retail default: 0.0f (@ 0x83f22be0)
extern const float AfterSpinForcibleWalkTime;  // retail default: 0.0f (@ 0x83f22be4)
extern const float InTurningAngleConsiderFacingDeg;  // retail default: 0.0f (@ 0x83f22be8)
extern const float SpinAttackWaitTime;  // retail default: 0.0f (@ 0x83f22bec)
extern const float SpinAttackMoveSpeed;  // retail default: 0.0f (@ 0x83f22bf0)
extern const float SpinAttackJumpHeight;  // retail default: 0.0f (@ 0x83f22bf4)
extern const float SpinAttackEndJumpHeight;  // retail default: 0.0f (@ 0x83f22bf8)
extern const float SpinAttackAtReactiveInterval;  // retail default: 0.0f (@ 0x83f22bfc)
extern const float ForcibleSpinAttackDistance;  // retail default: 0.0f (@ 0x83f22c00)
extern const float WalkRandomWeight;  // retail default: 0.0f (@ 0x83f22c04)
extern const float WalkNoPickAddWeight;  // retail default: 0.0f (@ 0x83f22c08)
extern const float SpinAttackRandomWeight;  // retail default: 0.0f (@ 0x83f22c0c)
extern const float SpinAttackNoPickAddWeight;  // retail default: 0.0f (@ 0x83f22c10)
extern const sead::SafeString WeakPointAttensionBindBone;
extern const sead::Vector3f WeakPointAttensionOffset;
extern const sead::SafeString RollingAttackAttensionBindBone;
extern const sead::Vector3f RollingAttackAttensionOffset;
extern const float SpawnMinRightDist;  // retail default: 0.0f (@ 0x83f22c2c)
extern const float SpawnMaxRightDist;  // retail default: 0.0f (@ 0x83f22c30)
extern const float TripleRollingSpawnWallHitTime;  // retail default: 180.0f (@ 0x83f22c34)
extern const float RollingEndSpawnWallHitTime;  // retail default: 0.0f (@ 0x83f22c38)
extern const float RollingWallHitSpawnDisableAngle;  // retail default: 100.0f (@ 0x83f22c3c)
extern const float TargetInSafeAreaAngle;  // retail default: 35.0f (@ 0x83f22c40)
extern const float TargetSafeSpawnFFDisableTime;  // retail default: 0.0f (@ 0x83f22c44)
}  // namespace DungeonBossDodongoParamDefaults

pp::VisitResult DungeonBossDodongoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, DungeonBossDodongoParamKeys::Key, m##Key, &DungeonBossDodongoParam::m##Key##Override, \
                             Index, DungeonBossDodongoParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossDodongoParam, FireAttackRange, 0);
    VISIT_FIELD(DungeonBossDodongoParam, IsNearCornerCheck, 1);
    VISIT_FIELD(DungeonBossDodongoParam, PlayerNearCornerFireAttackRange, 2);
    VISIT_FIELD(DungeonBossDodongoParam, NearCornerRange, 3);
    VISIT_FIELD(DungeonBossDodongoParam, WindLength, 4);
    VISIT_FIELD(DungeonBossDodongoParam, WindRadius, 5);
    VISIT_FIELD(DungeonBossDodongoParam, WindMaxSpeed, 6);
    VISIT_FIELD(DungeonBossDodongoParam, WindPosOffset, 7);
    VISIT_FIELD(DungeonBossDodongoParam, BulletFireTurnNum, 8);
    VISIT_FIELD(DungeonBossDodongoParam, SecondBulletFireSpeed, 9);
    VISIT_FIELD(DungeonBossDodongoParam, SecondBulletFireKeepTime, 10);
    VISIT_FIELD(DungeonBossDodongoParam, BulletFireMaxFlightDistance, 11);
    VISIT_FIELD(DungeonBossDodongoParam, BulletFireMaxScaleApproachFrame, 12);
    VISIT_FIELD(DungeonBossDodongoParam, BulletFireEmitInterval, 13);
    VISIT_FIELD(DungeonBossDodongoParam, BulletFireEmitNum, 14);
    VISIT_FIELD(DungeonBossDodongoParam, InMoveAngleConsiderFacingDeg, 15);
    VISIT_FIELD(DungeonBossDodongoParam, AfterAttackForcibleWalkTime, 16);
    VISIT_FIELD(DungeonBossDodongoParam, AfterSpinForcibleWalkTime, 17);
    VISIT_FIELD(DungeonBossDodongoParam, InTurningAngleConsiderFacingDeg, 18);
    VISIT_FIELD(DungeonBossDodongoParam, SpinAttackWaitTime, 19);
    VISIT_FIELD(DungeonBossDodongoParam, SpinAttackMoveSpeed, 20);
    VISIT_FIELD(DungeonBossDodongoParam, SpinAttackJumpHeight, 21);
    VISIT_FIELD(DungeonBossDodongoParam, SpinAttackEndJumpHeight, 22);
    VISIT_FIELD(DungeonBossDodongoParam, SpinAttackAtReactiveInterval, 23);
    VISIT_FIELD(DungeonBossDodongoParam, ForcibleSpinAttackDistance, 24);
    VISIT_FIELD(DungeonBossDodongoParam, WalkRandomWeight, 25);
    VISIT_FIELD(DungeonBossDodongoParam, WalkNoPickAddWeight, 26);
    VISIT_FIELD(DungeonBossDodongoParam, SpinAttackRandomWeight, 27);
    VISIT_FIELD(DungeonBossDodongoParam, SpinAttackNoPickAddWeight, 28);
    VISIT_FIELD(DungeonBossDodongoParam, WeakPointAttensionBindBone, 29);
    VISIT_FIELD(DungeonBossDodongoParam, WeakPointAttensionOffset, 30);
    VISIT_FIELD(DungeonBossDodongoParam, RollingAttackAttensionBindBone, 33);
    VISIT_FIELD(DungeonBossDodongoParam, RollingAttackAttensionOffset, 34);
    VISIT_FIELD(DungeonBossDodongoParam, SpawnMinRightDist, 35);
    VISIT_FIELD(DungeonBossDodongoParam, SpawnMaxRightDist, 36);
    VISIT_FIELD(DungeonBossDodongoParam, TripleRollingSpawnWallHitTime, 37);
    VISIT_FIELD(DungeonBossDodongoParam, RollingEndSpawnWallHitTime, 38);
    VISIT_FIELD(DungeonBossDodongoParam, RollingWallHitSpawnDisableAngle, 39);
    VISIT_FIELD(DungeonBossDodongoParam, TargetInSafeAreaAngle, 40);
    VISIT_FIELD(DungeonBossDodongoParam, TargetSafeSpawnFFDisableTime, 41);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
