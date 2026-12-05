#include "game/param/enemy/DungeonBossGanondorfParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossGanondorfParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossGanondorfParamKeys {
inline constexpr char FlyTimeBeforeChargeAttack[] = "FlyTimeBeforeChargeAttack";
inline constexpr char DownTimeAtLightBallHit[] = "DownTimeAtLightBallHit";
inline constexpr char BlokenFloorFallNumAtOnce[] = "BlokenFloorFallNumAtOnce";
inline constexpr char BlokenFloorFallInnerRowRate[] = "BlokenFloorFallInnerRowRate";
inline constexpr char BluffChargeAttackOffsetDist[] = "BluffChargeAttackOffsetDist";
inline constexpr char BrokenFloorFallNumNearPlayer[] = "BrokenFloorFallNumNearPlayer";
inline constexpr char BrokenFloorNearDist[] = "BrokenFloorNearDist";
inline constexpr char SpecialAttackAllBulletSpeed[] = "SpecialAttackAllBulletSpeed";
inline constexpr char FPBasicAttackUnlockActionNum[] = "FPBasicAttackUnlockActionNum";
inline constexpr char IsEnableDebugDraw[] = "IsEnableDebugDraw";
}  // namespace DungeonBossGanondorfParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossGanondorfParamDefaults {
extern const float FlyTimeBeforeChargeAttack;  // retail default: 120.0f (@ 0x83f1e044)
extern const float DownTimeAtLightBallHit;  // retail default: 150.0f (@ 0x83f1e048)
extern const int BlokenFloorFallNumAtOnce;  // retail default: 4 (@ 0x83f1e04c)
extern const float BlokenFloorFallInnerRowRate;  // retail default: 0.3f (@ 0x83f1e050)
extern const float BluffChargeAttackOffsetDist;  // retail default: 3.0f (@ 0x83f1e054)
extern const int BrokenFloorFallNumNearPlayer;  // retail default: 1 (@ 0x83f1e058)
extern const float BrokenFloorNearDist;  // retail default: 15.0f (@ 0x83f1e05c)
extern const float SpecialAttackAllBulletSpeed;  // retail default: 5.0f (@ 0x83f1e060)
extern const int FPBasicAttackUnlockActionNum;  // retail default: 4 (@ 0x83f1e064)
extern const bool IsEnableDebugDraw;  // retail default: false (@ 0x83f1e068)
}  // namespace DungeonBossGanondorfParamDefaults

pp::VisitResult DungeonBossGanondorfParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, DungeonBossGanondorfParamKeys::Key, m##Key, &DungeonBossGanondorfParam::m##Key##Override, \
                             Index, DungeonBossGanondorfParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossGanondorfParam, FlyTimeBeforeChargeAttack, 0);
    VISIT_FIELD(DungeonBossGanondorfParam, DownTimeAtLightBallHit, 1);
    VISIT_FIELD(DungeonBossGanondorfParam, BlokenFloorFallNumAtOnce, 2);
    VISIT_FIELD(DungeonBossGanondorfParam, BlokenFloorFallInnerRowRate, 3);
    VISIT_FIELD(DungeonBossGanondorfParam, BluffChargeAttackOffsetDist, 4);
    VISIT_FIELD(DungeonBossGanondorfParam, BrokenFloorFallNumNearPlayer, 5);
    VISIT_FIELD(DungeonBossGanondorfParam, BrokenFloorNearDist, 6);
    VISIT_FIELD(DungeonBossGanondorfParam, SpecialAttackAllBulletSpeed, 7);
    VISIT_FIELD(DungeonBossGanondorfParam, FPBasicAttackUnlockActionNum, 8);
    VISIT_FIELD(DungeonBossGanondorfParam, IsEnableDebugDraw, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
