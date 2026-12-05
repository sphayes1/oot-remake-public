#include "game/param/enemy/DungeonBossGohmaParam.h"
#include "pp/ppFieldRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossGohmaParam> { using Type = engine::actor::GameParameterBase; };
extern template struct __attribute__((visibility("hidden"))) ParamTypeSlot<game::enemy::DungeonBossGohmaParam>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossGohmaParamKeys {
inline constexpr char AttackCancelDist[] = "AttackCancelDist";
inline constexpr char CircleMoveRadius[] = "CircleMoveRadius";
inline constexpr char EventBootTime[] = "EventBootTime";
inline constexpr char MinAngleConsiderFacingDeg[] = "MinAngleConsiderFacingDeg";
inline constexpr char CeilingModeChangeDamageAmount[] = "CeilingModeChangeDamageAmount";
inline constexpr char EggSpawnBoneName[] = "EggSpawnBoneName";
inline constexpr char JumpOffStartAnimMoveDist[] = "JumpOffStartAnimMoveDist";
inline constexpr char FallStartAnimMoveDist[] = "FallStartAnimMoveDist";
inline constexpr char CeilingTurnSpeedBeforeEvent[] = "CeilingTurnSpeedBeforeEvent";
inline constexpr char CeilingTurnStartAngle[] = "CeilingTurnStartAngle";
inline constexpr char CeilingWalkSpeed[] = "CeilingWalkSpeed";
inline constexpr char CeilingWalkApproachRate[] = "CeilingWalkApproachRate";
inline constexpr char CeilingRunSpeed[] = "CeilingRunSpeed";
inline constexpr char CeilingRunApproachRate[] = "CeilingRunApproachRate";
inline constexpr char LandBattleTargetBackAngle[] = "LandBattleTargetBackAngle";
inline constexpr char LandBattleToHangingBattleFrame[] = "LandBattleToHangingBattleFrame";
inline constexpr char MaxAngleConsiderFacingDeg[] = "MaxAngleConsiderFacingDeg";
inline constexpr char MinAngleDistXZ[] = "MinAngleDistXZ";
inline constexpr char MaxAngleDistXZ[] = "MaxAngleDistXZ";
inline constexpr char EventBootTimeInUserPerception[] = "EventBootTimeInUserPerception";
}

namespace __attribute__((visibility("hidden"))) DungeonBossGohmaParamDefaults {
extern const float AttackCancelDist;  // retail default: 3.5f (@ 0x83f22d90)
extern const float CircleMoveRadius;  // retail default: 4.0f (@ 0x83f22d94)
extern const float EventBootTime;  // retail default: 60.0f (@ 0x83f22d98)
extern const float MinAngleConsiderFacingDeg;  // retail default: 15.0f (@ 0x83f22d9c)
extern const int CeilingModeChangeDamageAmount;  // retail default: 2 (@ 0x83f22da0)
extern const sead::SafeString EggSpawnBoneName;
extern const float JumpOffStartAnimMoveDist;  // retail default: 5.0f (@ 0x83f22da4)
extern const float FallStartAnimMoveDist;  // retail default: 5.0f (@ 0x83f22da8)
extern const float CeilingTurnSpeedBeforeEvent;  // retail default: 50.0f (@ 0x83f22dac)
extern const float CeilingTurnStartAngle;  // retail default: 15.0f (@ 0x83f22db0)
extern const float CeilingWalkSpeed;  // retail default: 3.0f (@ 0x83f22db4)
extern const float CeilingWalkApproachRate;  // retail default: 0.14f (@ 0x83f22db8)
extern const float CeilingRunSpeed;  // retail default: 6.2f (@ 0x83f22dbc)
extern const float CeilingRunApproachRate;  // retail default: 0.14f (@ 0x83f22dc0)
extern const float LandBattleTargetBackAngle;  // retail default: 15.0f (@ 0x83f22dc4)
extern const float LandBattleToHangingBattleFrame;  // retail default: 300.0f (@ 0x83f22dc8)
extern const float MaxAngleConsiderFacingDeg;  // retail default: 36.0f (@ 0x83f22dcc)
extern const float MinAngleDistXZ;  // retail default: 2.0f (@ 0x83f22dd0)
extern const float MaxAngleDistXZ;  // retail default: 10.0f (@ 0x83f22dd4)
extern const float EventBootTimeInUserPerception;  // retail default: 600.0f (@ 0x83f22dd8)
}

pp::VisitResult DungeonBossGohmaParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define REGISTER_FIELD(Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, \
            (pp::visitFieldRegistration<DungeonBossGohmaParam, (Index == 0)>(\
                visitor, this, DungeonBossGohmaParamKeys::Key, m##Key, \
                &DungeonBossGohmaParam::m##Key##Override, Index, DungeonBossGohmaParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    REGISTER_FIELD(AttackCancelDist, 0);
    REGISTER_FIELD(CircleMoveRadius, 1);
    REGISTER_FIELD(EventBootTime, 2);
    REGISTER_FIELD(MinAngleConsiderFacingDeg, 3);
    REGISTER_FIELD(CeilingModeChangeDamageAmount, 4);
    REGISTER_FIELD(EggSpawnBoneName, 5);
    REGISTER_FIELD(JumpOffStartAnimMoveDist, 6);
    REGISTER_FIELD(FallStartAnimMoveDist, 7);
    REGISTER_FIELD(CeilingTurnSpeedBeforeEvent, 8);
    REGISTER_FIELD(CeilingTurnStartAngle, 9);
    REGISTER_FIELD(CeilingWalkSpeed, 10);
    REGISTER_FIELD(CeilingWalkApproachRate, 11);
    REGISTER_FIELD(CeilingRunSpeed, 12);
    REGISTER_FIELD(CeilingRunApproachRate, 13);
    REGISTER_FIELD(LandBattleTargetBackAngle, 14);
    REGISTER_FIELD(LandBattleToHangingBattleFrame, 15);
    REGISTER_FIELD(MaxAngleConsiderFacingDeg, 16);
    REGISTER_FIELD(MinAngleDistXZ, 17);
    REGISTER_FIELD(MaxAngleDistXZ, 18);
    REGISTER_FIELD(EventBootTimeInUserPerception, 19);

#undef REGISTER_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
