#include "game/param/npc/Dampe002DampeRaceParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::npc::Dampe002DampeRaceParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) Dampe002DampeRaceParamKeys {
inline constexpr char GameDataForJudge[] = "GameDataForJudge";
inline constexpr char FlyMoveSpeed[] = "FlyMoveSpeed";
inline constexpr char WaitForRequestDiffBalloonTime[] = "WaitForRequestDiffBalloonTime";
inline constexpr char AccelerateMaxSpeed[] = "AccelerateMaxSpeed";
inline constexpr char MinDistWithPlayer[] = "MinDistWithPlayer";
inline constexpr char TimeUntilAccelerate[] = "TimeUntilAccelerate";
inline constexpr char TimeUntilAccelerateRandom[] = "TimeUntilAccelerateRandom";
inline constexpr char AccelerateSpeedBoost[] = "AccelerateSpeedBoost";
inline constexpr char MinDistWithPlayerBoost[] = "MinDistWithPlayerBoost";
inline constexpr char FireBallShootInterval[] = "FireBallShootInterval";
inline constexpr char FireBallShootVel[] = "FireBallShootVel";
inline constexpr char FireBallShootHeight[] = "FireBallShootHeight";
}  // namespace Dampe002DampeRaceParamKeys

namespace __attribute__((visibility("hidden"))) Dampe002DampeRaceParamDefaults {
extern const sead::SafeString GameDataForJudge;
extern const float FlyMoveSpeed;  // retail default: 6.0f (@ 0x83f1faec)
extern const int WaitForRequestDiffBalloonTime;  // retail default: 30 (@ 0x83f1faf0)
extern const float AccelerateMaxSpeed;  // retail default: 10.0f (@ 0x83f1faf4)
extern const float MinDistWithPlayer;  // retail default: 4.0f (@ 0x83f1faf8)
extern const int TimeUntilAccelerate;  // retail default: 30 (@ 0x83f1fafc)
extern const int TimeUntilAccelerateRandom;  // retail default: 15 (@ 0x83f1fb00)
extern const float AccelerateSpeedBoost;  // retail default: 8.0f (@ 0x83f1fb04)
extern const float MinDistWithPlayerBoost;  // retail default: 8.0f (@ 0x83f1fb08)
extern const int FireBallShootInterval;  // retail default: 60 (@ 0x83f1fb0c)
extern const float FireBallShootVel;  // retail default: 6.0f (@ 0x83f1fb10)
extern const float FireBallShootHeight;  // retail default: 2.0f (@ 0x83f1fb14)
}  // namespace Dampe002DampeRaceParamDefaults

pp::VisitResult Dampe002DampeRaceParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, Dampe002DampeRaceParamKeys::Key, m##Key, &Dampe002DampeRaceParam::m##Key##Override, \
                             Index, Dampe002DampeRaceParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(Dampe002DampeRaceParam, GameDataForJudge, 0);
    VISIT_FIELD(Dampe002DampeRaceParam, FlyMoveSpeed, 1);
    VISIT_FIELD(Dampe002DampeRaceParam, WaitForRequestDiffBalloonTime, 2);
    VISIT_FIELD(Dampe002DampeRaceParam, AccelerateMaxSpeed, 4);
    VISIT_FIELD(Dampe002DampeRaceParam, MinDistWithPlayer, 5);
    VISIT_FIELD(Dampe002DampeRaceParam, TimeUntilAccelerate, 6);
    VISIT_FIELD(Dampe002DampeRaceParam, TimeUntilAccelerateRandom, 7);
    VISIT_FIELD(Dampe002DampeRaceParam, AccelerateSpeedBoost, 8);
    VISIT_FIELD(Dampe002DampeRaceParam, MinDistWithPlayerBoost, 9);
    VISIT_FIELD(Dampe002DampeRaceParam, FireBallShootInterval, 10);
    VISIT_FIELD(Dampe002DampeRaceParam, FireBallShootVel, 11);
    VISIT_FIELD(Dampe002DampeRaceParam, FireBallShootHeight, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
