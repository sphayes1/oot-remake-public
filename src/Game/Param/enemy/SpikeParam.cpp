#include "game/param/enemy/SpikeParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::SpikeParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::enemy::SpikeParam>::storage[sizeof(ParamTypeSlot<game::enemy::SpikeParam>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::enemy::SpikeParam>::guard;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) SpikeParamKeys {
inline constexpr char RotateRate[] = "RotateRate";
inline constexpr char MinRotateApf[] = "MinRotateApf";
inline constexpr char MaxRotateApf[] = "MaxRotateApf";
inline constexpr char SearchHeightMin[] = "SearchHeightMin";
inline constexpr char SearchHeightMax[] = "SearchHeightMax";
inline constexpr char StartDelayFrameNormal[] = "StartDelayFrameNormal";
inline constexpr char KnockBackSpeedXZ[] = "KnockBackSpeedXZ";
inline constexpr char AtHitKnockBackAddUpVelocity[] = "AtHitKnockBackAddUpVelocity";
inline constexpr char InWaterKnockBackSpeedXZ[] = "InWaterKnockBackSpeedXZ";
inline constexpr char AtHitKnockBackAddUpVelocityWatr[] = "AtHitKnockBackAddUpVelocityWatr";
inline constexpr char MaxRotateInterval[] = "MaxRotateInterval";
inline constexpr char MaxRotateInterpTime[] = "MaxRotateInterpTime";
inline constexpr char ChaseTime[] = "ChaseTime";
inline constexpr char MoveInitialSpeed[] = "MoveInitialSpeed";
inline constexpr char MoveAcceleration[] = "MoveAcceleration";
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char AtHitKnockBackVelMultiplier[] = "AtHitKnockBackVelMultiplier";
inline constexpr char AtHitKnockBackInWaterMultiplier[] = "AtHitKnockBackInWaterMultiplier";
}  // namespace SpikeParamKeys

namespace __attribute__((visibility("hidden"))) SpikeParamDefaults {
extern const float RotateRate;  // retail default: 0.16f (@ 0x83f24060)
extern const float MinRotateApf;  // retail default: 0.5f (@ 0x83f24064)
extern const float MaxRotateApf;  // retail default: 2.0f (@ 0x83f24068)
extern const float SearchHeightMin;  // retail default: -0.5f (@ 0x83f2406c)
extern const float SearchHeightMax;  // retail default: 1.5f (@ 0x83f24070)
extern const float StartDelayFrameNormal;  // retail default: 180.0f (@ 0x83f24074)
extern const float KnockBackSpeedXZ;  // retail default: 6.0f (@ 0x83f24078)
extern const float AtHitKnockBackAddUpVelocity;  // retail default: 6.0f (@ 0x83f2407c)
extern const float InWaterKnockBackSpeedXZ;  // retail default: 6.9f (@ 0x83f24080)
extern const float AtHitKnockBackAddUpVelocityWatr;  // retail default: 12.0f (@ 0x83f24084)
extern const float MaxRotateInterval;  // retail default: 240.0f (@ 0x83f24088)
extern const float MaxRotateInterpTime;  // retail default: 180.0f (@ 0x83f2408c)
extern const float ChaseTime;  // retail default: 540.0f (@ 0x83f24090)
extern const float MoveInitialSpeed;  // retail default: 1.0f (@ 0x83f24094)
extern const float MoveAcceleration;  // retail default: 3.0f (@ 0x83f24098)
extern const float MoveSpeed;  // retail default: 4.0f (@ 0x83f2409c)
extern const float AtHitKnockBackVelMultiplier;  // retail default: 2.0f (@ 0x83f240a0)
extern const float AtHitKnockBackInWaterMultiplier;  // retail default: 1.3f (@ 0x83f240a4)
}  // namespace SpikeParamDefaults

pp::VisitResult SpikeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, SpikeParamKeys::Key, m##Key, &SpikeParam::m##Key##Override, \
                             Index, SpikeParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SpikeParam, RotateRate, 0);
    VISIT_FIELD(SpikeParam, MinRotateApf, 1);
    VISIT_FIELD(SpikeParam, MaxRotateApf, 2);
    VISIT_FIELD(SpikeParam, SearchHeightMin, 3);
    VISIT_FIELD(SpikeParam, SearchHeightMax, 4);
    VISIT_FIELD(SpikeParam, StartDelayFrameNormal, 5);
    VISIT_FIELD(SpikeParam, KnockBackSpeedXZ, 6);
    VISIT_FIELD(SpikeParam, AtHitKnockBackAddUpVelocity, 7);
    VISIT_FIELD(SpikeParam, InWaterKnockBackSpeedXZ, 8);
    VISIT_FIELD(SpikeParam, AtHitKnockBackAddUpVelocityWatr, 9);
    VISIT_FIELD(SpikeParam, MaxRotateInterval, 10);
    VISIT_FIELD(SpikeParam, MaxRotateInterpTime, 11);
    VISIT_FIELD(SpikeParam, ChaseTime, 12);
    VISIT_FIELD(SpikeParam, MoveInitialSpeed, 13);
    VISIT_FIELD(SpikeParam, MoveAcceleration, 14);
    VISIT_FIELD(SpikeParam, MoveSpeed, 15);
    VISIT_FIELD(SpikeParam, AtHitKnockBackVelMultiplier, 16);
    VISIT_FIELD(SpikeParam, AtHitKnockBackInWaterMultiplier, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
