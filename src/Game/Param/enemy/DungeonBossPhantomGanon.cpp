#include "game/param/enemy/DungeonBossPhantomGanon.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossPhantomGanon> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossPhantomGanonKeys {
inline constexpr char EndLandBattleDamageCount[] = "EndLandBattleDamageCount";
inline constexpr char RushAttackTargetUpdateEndRange[] = "RushAttackTargetUpdateEndRange";
inline constexpr char RushAttackDescentMoveSpeed[] = "RushAttackDescentMoveSpeed";
inline constexpr char RushAttackRushMoveSpeed[] = "RushAttackRushMoveSpeed";
inline constexpr char AppearPosOffset[] = "AppearPosOffset";
inline constexpr char DisappearPosOffset[] = "DisappearPosOffset";
inline constexpr char RushAttackCurveMoveSpeed[] = "RushAttackCurveMoveSpeed";
inline constexpr char RushAttackReturnMoveSpeed[] = "RushAttackReturnMoveSpeed";
inline constexpr char RushAttackDescentAngle[] = "RushAttackDescentAngle";
inline constexpr char RushAttackRushMoveAngle[] = "RushAttackRushMoveAngle";
inline constexpr char RushAttackCurveMoveAngle[] = "RushAttackCurveMoveAngle";
inline constexpr char RushAttackReturnMoveAngle[] = "RushAttackReturnMoveAngle";
inline constexpr char IsRushAttackDebugDraw[] = "IsRushAttackDebugDraw";
inline constexpr char RushAttackSignFrame[] = "RushAttackSignFrame";
inline constexpr char RushAttackOffsetDist[] = "RushAttackOffsetDist";
inline constexpr char RushAttackMaxLeanAngle[] = "RushAttackMaxLeanAngle";
inline constexpr char RushAttackEndRotateSpeed[] = "RushAttackEndRotateSpeed";
inline constexpr char RushAttackEndRotateApproachRate[] = "RushAttackEndRotateApproachRate";
inline constexpr char RushAttackHitAnimStartDist[] = "RushAttackHitAnimStartDist";
inline constexpr char DesiredKeepXZRange[] = "DesiredKeepXZRange";
inline constexpr char RoomRadius[] = "RoomRadius";
inline constexpr char RushAttackDecelerateStartAngle[] = "RushAttackDecelerateStartAngle";
inline constexpr char RushAttackDecelerateTargetSpeed[] = "RushAttackDecelerateTargetSpeed";
inline constexpr char DisappearPosAfterDamageOffset[] = "DisappearPosAfterDamageOffset";
inline constexpr char DisappearFromDamageFadeOutFrame[] = "DisappearFromDamageFadeOutFrame";
inline constexpr char DisableLockOnRadAngle[] = "DisableLockOnRadAngle";
}  // namespace DungeonBossPhantomGanonKeys

namespace __attribute__((visibility("hidden"))) DungeonBossPhantomGanonDefaults {
extern const int EndLandBattleDamageCount;  // retail default: 3 (@ 0x83f1e078)
extern const float RushAttackTargetUpdateEndRange;  // retail default: 4.0f (@ 0x83f1e07c)
extern const float RushAttackDescentMoveSpeed;  // retail default: 8.0f (@ 0x83f1e080)
extern const float RushAttackRushMoveSpeed;  // retail default: 12.0f (@ 0x83f1e084)
extern const sead::Vector3f AppearPosOffset;
extern const sead::Vector3f DisappearPosOffset;
extern const float RushAttackCurveMoveSpeed;  // retail default: 12.0f (@ 0x83f1e0a0)
extern const float RushAttackReturnMoveSpeed;  // retail default: 12.0f (@ 0x83f1e0a4)
extern const float RushAttackDescentAngle;  // retail default: 90.0f (@ 0x83f1e0a8)
extern const float RushAttackRushMoveAngle;  // retail default: 175.0f (@ 0x83f1e0ac)
extern const float RushAttackCurveMoveAngle;  // retail default: 190.0f (@ 0x83f1e0b0)
extern const float RushAttackReturnMoveAngle;  // retail default: 330.0f (@ 0x83f1e0b4)
extern const bool IsRushAttackDebugDraw;  // retail default: false (@ 0x83f1e0b8)
extern const float RushAttackSignFrame;  // retail default: 168.0f (@ 0x83f1e0bc)
extern const float RushAttackOffsetDist;  // retail default: 2.0f (@ 0x83f1e0c0)
extern const float RushAttackMaxLeanAngle;  // retail default: 45.0f (@ 0x83f1e0c4)
extern const float RushAttackEndRotateSpeed;  // retail default: 429.718f (@ 0x83f1e0c8)
extern const float RushAttackEndRotateApproachRate;  // retail default: 0.28f (@ 0x83f1e0cc)
extern const float RushAttackHitAnimStartDist;  // retail default: 4.0f (@ 0x83f1e0d0)
extern const float DesiredKeepXZRange;  // retail default: 0.0f (@ 0x83f1e0d4)
extern const float RoomRadius;  // retail default: 10.0f (@ 0x83f1e0d8)
extern const float RushAttackDecelerateStartAngle;  // retail default: 270.0f (@ 0x83f1e0dc)
extern const float RushAttackDecelerateTargetSpeed;  // retail default: 2.0f (@ 0x83f1e0e0)
extern const sead::Vector3f DisappearPosAfterDamageOffset;
extern const int DisappearFromDamageFadeOutFrame;  // retail default: 5 (@ 0x83f1e0f0)
extern const float DisableLockOnRadAngle;  // retail default: 30.0f (@ 0x83f1e0f4)
}  // namespace DungeonBossPhantomGanonDefaults

pp::VisitResult DungeonBossPhantomGanon::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DungeonBossPhantomGanonKeys::Key, m##Key, &DungeonBossPhantomGanon::m##Key##Override, \
                             Index, DungeonBossPhantomGanonDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossPhantomGanon, EndLandBattleDamageCount, 0);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackTargetUpdateEndRange, 1);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackDescentMoveSpeed, 2);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackRushMoveSpeed, 3);
    VISIT_FIELD(DungeonBossPhantomGanon, AppearPosOffset, 4);
    VISIT_FIELD(DungeonBossPhantomGanon, DisappearPosOffset, 5);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackCurveMoveSpeed, 6);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackReturnMoveSpeed, 7);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackDescentAngle, 8);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackRushMoveAngle, 9);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackCurveMoveAngle, 10);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackReturnMoveAngle, 11);
    VISIT_FIELD(DungeonBossPhantomGanon, IsRushAttackDebugDraw, 12);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackSignFrame, 13);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackOffsetDist, 14);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackMaxLeanAngle, 15);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackEndRotateSpeed, 16);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackEndRotateApproachRate, 17);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackHitAnimStartDist, 18);
    VISIT_FIELD(DungeonBossPhantomGanon, DesiredKeepXZRange, 19);
    VISIT_FIELD(DungeonBossPhantomGanon, RoomRadius, 20);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackDecelerateStartAngle, 21);
    VISIT_FIELD(DungeonBossPhantomGanon, RushAttackDecelerateTargetSpeed, 22);
    VISIT_FIELD(DungeonBossPhantomGanon, DisappearPosAfterDamageOffset, 23);
    VISIT_FIELD(DungeonBossPhantomGanon, DisappearFromDamageFadeOutFrame, 24);
    VISIT_FIELD(DungeonBossPhantomGanon, DisableLockOnRadAngle, 25);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
