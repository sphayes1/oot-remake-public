#include "game/param/enemy/MorphaTentacleParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::MorphaTentacleParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) MorphaTentacleParamKeys {
inline constexpr char AttackWaitTime[] = "AttackWaitTime";
inline constexpr char AttackWaitTimeSlapSub[] = "AttackWaitTimeSlapSub";
inline constexpr char HalfPhaseAttackWaitTimeSlapSub[] = "HalfPhaseAttackWaitTimeSlapSub";
inline constexpr char WaitMinTime[] = "WaitMinTime";
inline constexpr char RotateRate[] = "RotateRate";
inline constexpr char ExtendCheckRange[] = "ExtendCheckRange";
inline constexpr char CellPreparationEndWaitTime[] = "CellPreparationEndWaitTime";
inline constexpr char ShrinkRatio[] = "ShrinkRatio";
inline constexpr char ClampShrinkRatio[] = "ClampShrinkRatio";
inline constexpr char ClampShrinkRatioInnner[] = "ClampShrinkRatioInnner";
inline constexpr char GachaReleaseCount[] = "GachaReleaseCount";
inline constexpr char ShrinkEndWaitTime[] = "ShrinkEndWaitTime";
inline constexpr char RideChaseSpeed[] = "RideChaseSpeed";
inline constexpr char SpinWaitTime[] = "SpinWaitTime";
inline constexpr char SpinMoveTime[] = "SpinMoveTime";
inline constexpr char SpinMoveTimeHalf[] = "SpinMoveTimeHalf";
inline constexpr char SpinMoveSpeed[] = "SpinMoveSpeed";
inline constexpr char SpinMoveSpeedApprochRate[] = "SpinMoveSpeedApprochRate";
inline constexpr char SpinNearLength[] = "SpinNearLength";
inline constexpr char SpinNearSpeed[] = "SpinNearSpeed";
inline constexpr char SpinFarLength[] = "SpinFarLength";
inline constexpr char SpinFarSpeed[] = "SpinFarSpeed";
inline constexpr char EasySpinMoveSpeed[] = "EasySpinMoveSpeed";
inline constexpr char EasySpinMoveSpeedApprochRate[] = "EasySpinMoveSpeedApprochRate";
inline constexpr char EasySpinNearLength[] = "EasySpinNearLength";
inline constexpr char EasySpinNearSpeed[] = "EasySpinNearSpeed";
inline constexpr char EasySpinFarLength[] = "EasySpinFarLength";
inline constexpr char EasySpinFarSpeed[] = "EasySpinFarSpeed";
inline constexpr char SpinStopTime[] = "SpinStopTime";
inline constexpr char SpinStopSpeed[] = "SpinStopSpeed";
inline constexpr char SpinRotInitSpeed[] = "SpinRotInitSpeed";
inline constexpr char SpinRotSpeed[] = "SpinRotSpeed";
inline constexpr char SpinRotChaseStep[] = "SpinRotChaseStep";
inline constexpr char SpinRotStopStep[] = "SpinRotStopStep";
inline constexpr char SpinShrinkWaitTime[] = "SpinShrinkWaitTime";
inline constexpr char SpinShrinkTime[] = "SpinShrinkTime";
inline constexpr char SpinShrinkRatioMin[] = "SpinShrinkRatioMin";
inline constexpr char SpinShrinkRatioMax[] = "SpinShrinkRatioMax";
inline constexpr char SipnChanTime[] = "SipnChanTime";
inline constexpr char SpinShrinkRatioExtend[] = "SpinShrinkRatioExtend";
inline constexpr char SpinShrinkRatioExtendTime[] = "SpinShrinkRatioExtendTime";
inline constexpr char SubShrinkRate[] = "SubShrinkRate";
inline constexpr char SwarmPreWaitTime[] = "SwarmPreWaitTime";
inline constexpr char SwarmPreWaitTimeInBox[] = "SwarmPreWaitTimeInBox";
inline constexpr char SwarmPreWaitTimeRandom[] = "SwarmPreWaitTimeRandom";
inline constexpr char SwarmPreWaitAttackLength[] = "SwarmPreWaitAttackLength";
inline constexpr char SwarmRotAngleMax[] = "SwarmRotAngleMax";
inline constexpr char SpinSubAttackAfterWaitTime[] = "SpinSubAttackAfterWaitTime";
inline constexpr char TakeBackTime[] = "TakeBackTime";
inline constexpr char TakeBackSpeed[] = "TakeBackSpeed";
inline constexpr char TakeBackApproach[] = "TakeBackApproach";
inline constexpr char FirstMoveTime[] = "FirstMoveTime";
inline constexpr char FirstMoveSpeed[] = "FirstMoveSpeed";
inline constexpr char FirstMoveApproachSpeed[] = "FirstMoveApproachSpeed";
inline constexpr char FirstWaitTime[] = "FirstWaitTime";
inline constexpr char SpinGiveUpRange[] = "SpinGiveUpRange";
inline constexpr char SpinGiveUpRangeHalf[] = "SpinGiveUpRangeHalf";
inline constexpr char SpinGiveUpWaitTime[] = "SpinGiveUpWaitTime";
inline constexpr char SpinGiveUpWaitTimeHalf[] = "SpinGiveUpWaitTimeHalf";
inline constexpr char SubSpinWaitTime[] = "SubSpinWaitTime";
inline constexpr char SwarmCoreRideWaitTime[] = "SwarmCoreRideWaitTime";
inline constexpr char SpinUpDownMoveWaitTime[] = "SpinUpDownMoveWaitTime";
inline constexpr char SwarmUpDownMoveWaitTime[] = "SwarmUpDownMoveWaitTime";
}  // namespace MorphaTentacleParamKeys

namespace __attribute__((visibility("hidden"))) MorphaTentacleParamDefaults {
extern const float AttackWaitTime;  // retail default: 300.0f (@ 0x83f1e540)
extern const float AttackWaitTimeSlapSub;  // retail default: 900.0f (@ 0x83f1e544)
extern const float HalfPhaseAttackWaitTimeSlapSub;  // retail default: 60.0f (@ 0x83f1e548)
extern const float WaitMinTime;  // retail default: 60.0f (@ 0x83f1e54c)
extern const float RotateRate;  // retail default: 0.5f (@ 0x83f1e550)
extern const float ExtendCheckRange;  // retail default: 15.0f (@ 0x83f1e554)
extern const float CellPreparationEndWaitTime;  // retail default: 90.0f (@ 0x83f1e558)
extern const float ShrinkRatio;  // retail default: 0.05f (@ 0x83f1e55c)
extern const float ClampShrinkRatio;  // retail default: 1.0f (@ 0x83f1e560)
extern const float ClampShrinkRatioInnner;  // retail default: 1.0f (@ 0x83f1e564)
extern const int GachaReleaseCount;  // retail default: 10 (@ 0x83f1e568)
extern const float ShrinkEndWaitTime;  // retail default: 60.0f (@ 0x83f1e56c)
extern const float RideChaseSpeed;  // retail default: 20.0f (@ 0x83f1e570)
extern const float SpinWaitTime;  // retail default: 120.0f (@ 0x83f1e574)
extern const float SpinMoveTime;  // retail default: 600.0f (@ 0x83f1e578)
extern const float SpinMoveTimeHalf;  // retail default: 500.0f (@ 0x83f1e57c)
extern const float SpinMoveSpeed;  // retail default: 2.0f (@ 0x83f1e580)
extern const float SpinMoveSpeedApprochRate;  // retail default: 0.1f (@ 0x83f1e584)
extern const float SpinNearLength;  // retail default: 8.0f (@ 0x83f1e588)
extern const float SpinNearSpeed;  // retail default: 2.0f (@ 0x83f1e58c)
extern const float SpinFarLength;  // retail default: 20.0f (@ 0x83f1e590)
extern const float SpinFarSpeed;  // retail default: 8.0f (@ 0x83f1e594)
extern const float EasySpinMoveSpeed;  // retail default: 2.0f (@ 0x83f1e598)
extern const float EasySpinMoveSpeedApprochRate;  // retail default: 0.1f (@ 0x83f1e59c)
extern const float EasySpinNearLength;  // retail default: 8.0f (@ 0x83f1e5a0)
extern const float EasySpinNearSpeed;  // retail default: 0.0f (@ 0x83f1e5a4)
extern const float EasySpinFarLength;  // retail default: 20.0f (@ 0x83f1e5a8)
extern const float EasySpinFarSpeed;  // retail default: 8.0f (@ 0x83f1e5ac)
extern const float SpinStopTime;  // retail default: 180.0f (@ 0x83f1e5b0)
extern const float SpinStopSpeed;  // retail default: 1.0f (@ 0x83f1e5b4)
extern const float SpinRotInitSpeed;  // retail default: 100.0f (@ 0x83f1e5b8)
extern const float SpinRotSpeed;  // retail default: 600.0f (@ 0x83f1e5bc)
extern const float SpinRotChaseStep;  // retail default: 1.0f (@ 0x83f1e5c0)
extern const float SpinRotStopStep;  // retail default: 0.0f (@ 0x83f1e5c4)
extern const float SpinShrinkWaitTime;  // retail default: 120.0f (@ 0x83f1e5c8)
extern const float SpinShrinkTime;  // retail default: 300.0f (@ 0x83f1e5cc)
extern const float SpinShrinkRatioMin;  // retail default: 0.2f (@ 0x83f1e5d0)
extern const float SpinShrinkRatioMax;  // retail default: 0.7f (@ 0x83f1e5d4)
extern const float SipnChanTime;  // retail default: 120.0f (@ 0x83f1e5d8)
extern const float SpinShrinkRatioExtend;  // retail default: 0.8f (@ 0x83f1e5dc)
extern const float SpinShrinkRatioExtendTime;  // retail default: 60.0f (@ 0x83f1e5e0)
extern const float SubShrinkRate;  // retail default: 0.7f (@ 0x83f1e5e4)
extern const float SwarmPreWaitTime;  // retail default: 15.0f (@ 0x83f1e5e8)
extern const float SwarmPreWaitTimeInBox;  // retail default: 120.0f (@ 0x83f1e5ec)
extern const float SwarmPreWaitTimeRandom;  // retail default: 60.0f (@ 0x83f1e5f0)
extern const float SwarmPreWaitAttackLength;  // retail default: 20.0f (@ 0x83f1e5f4)
extern const float SwarmRotAngleMax;  // retail default: 10.0f (@ 0x83f1e5f8)
extern const float SpinSubAttackAfterWaitTime;  // retail default: 900.0f (@ 0x83f1e5fc)
extern const float TakeBackTime;  // retail default: 15.0f (@ 0x83f1e600)
extern const float TakeBackSpeed;  // retail default: 2.0f (@ 0x83f1e604)
extern const float TakeBackApproach;  // retail default: 0.2f (@ 0x83f1e608)
extern const float FirstMoveTime;  // retail default: 60.0f (@ 0x83f1e60c)
extern const float FirstMoveSpeed;  // retail default: 4.0f (@ 0x83f1e610)
extern const float FirstMoveApproachSpeed;  // retail default: 0.5f (@ 0x83f1e614)
extern const float FirstWaitTime;  // retail default: 140.0f (@ 0x83f1e618)
extern const float SpinGiveUpRange;  // retail default: 20.0f (@ 0x83f1e61c)
extern const float SpinGiveUpRangeHalf;  // retail default: 20.0f (@ 0x83f1e620)
extern const float SpinGiveUpWaitTime;  // retail default: 60.0f (@ 0x83f1e624)
extern const float SpinGiveUpWaitTimeHalf;  // retail default: 60.0f (@ 0x83f1e628)
extern const float SubSpinWaitTime;  // retail default: 60.0f (@ 0x83f1e62c)
extern const float SwarmCoreRideWaitTime;  // retail default: 47.0f (@ 0x83f1e630)
extern const float SpinUpDownMoveWaitTime;  // retail default: 30.0f (@ 0x83f1e634)
extern const float SwarmUpDownMoveWaitTime;  // retail default: 30.0f (@ 0x83f1e638)
}  // namespace MorphaTentacleParamDefaults

pp::VisitResult MorphaTentacleParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, MorphaTentacleParamKeys::Key, m##Key, &MorphaTentacleParam::m##Key##Override, \
                             Index, MorphaTentacleParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MorphaTentacleParam, AttackWaitTime, 0);
    VISIT_FIELD(MorphaTentacleParam, AttackWaitTimeSlapSub, 1);
    VISIT_FIELD(MorphaTentacleParam, HalfPhaseAttackWaitTimeSlapSub, 2);
    VISIT_FIELD(MorphaTentacleParam, WaitMinTime, 3);
    VISIT_FIELD(MorphaTentacleParam, RotateRate, 4);
    VISIT_FIELD(MorphaTentacleParam, ExtendCheckRange, 5);
    VISIT_FIELD(MorphaTentacleParam, CellPreparationEndWaitTime, 6);
    VISIT_FIELD(MorphaTentacleParam, ShrinkRatio, 7);
    VISIT_FIELD(MorphaTentacleParam, ClampShrinkRatio, 8);
    VISIT_FIELD(MorphaTentacleParam, ClampShrinkRatioInnner, 9);
    VISIT_FIELD(MorphaTentacleParam, GachaReleaseCount, 10);
    VISIT_FIELD(MorphaTentacleParam, ShrinkEndWaitTime, 11);
    VISIT_FIELD(MorphaTentacleParam, RideChaseSpeed, 12);
    VISIT_FIELD(MorphaTentacleParam, SpinWaitTime, 13);
    VISIT_FIELD(MorphaTentacleParam, SpinMoveTime, 14);
    VISIT_FIELD(MorphaTentacleParam, SpinMoveTimeHalf, 15);
    VISIT_FIELD(MorphaTentacleParam, SpinMoveSpeed, 16);
    VISIT_FIELD(MorphaTentacleParam, SpinMoveSpeedApprochRate, 17);
    VISIT_FIELD(MorphaTentacleParam, SpinNearLength, 18);
    VISIT_FIELD(MorphaTentacleParam, SpinNearSpeed, 19);
    VISIT_FIELD(MorphaTentacleParam, SpinFarLength, 20);
    VISIT_FIELD(MorphaTentacleParam, SpinFarSpeed, 21);
    VISIT_FIELD(MorphaTentacleParam, EasySpinMoveSpeed, 22);
    VISIT_FIELD(MorphaTentacleParam, EasySpinMoveSpeedApprochRate, 23);
    VISIT_FIELD(MorphaTentacleParam, EasySpinNearLength, 24);
    VISIT_FIELD(MorphaTentacleParam, EasySpinNearSpeed, 25);
    VISIT_FIELD(MorphaTentacleParam, EasySpinFarLength, 26);
    VISIT_FIELD(MorphaTentacleParam, EasySpinFarSpeed, 27);
    VISIT_FIELD(MorphaTentacleParam, SpinStopTime, 28);
    VISIT_FIELD(MorphaTentacleParam, SpinStopSpeed, 29);
    VISIT_FIELD(MorphaTentacleParam, SpinRotInitSpeed, 30);
    VISIT_FIELD(MorphaTentacleParam, SpinRotSpeed, 31);
    VISIT_FIELD(MorphaTentacleParam, SpinRotChaseStep, 32);
    VISIT_FIELD(MorphaTentacleParam, SpinRotStopStep, 33);
    VISIT_FIELD(MorphaTentacleParam, SpinShrinkWaitTime, 34);
    VISIT_FIELD(MorphaTentacleParam, SpinShrinkTime, 35);
    VISIT_FIELD(MorphaTentacleParam, SpinShrinkRatioMin, 36);
    VISIT_FIELD(MorphaTentacleParam, SpinShrinkRatioMax, 37);
    VISIT_FIELD(MorphaTentacleParam, SipnChanTime, 38);
    VISIT_FIELD(MorphaTentacleParam, SpinShrinkRatioExtend, 39);
    VISIT_FIELD(MorphaTentacleParam, SpinShrinkRatioExtendTime, 40);
    VISIT_FIELD(MorphaTentacleParam, SubShrinkRate, 41);
    VISIT_FIELD(MorphaTentacleParam, SwarmPreWaitTime, 42);
    VISIT_FIELD(MorphaTentacleParam, SwarmPreWaitTimeInBox, 43);
    VISIT_FIELD(MorphaTentacleParam, SwarmPreWaitTimeRandom, 44);
    VISIT_FIELD(MorphaTentacleParam, SwarmPreWaitAttackLength, 45);
    VISIT_FIELD(MorphaTentacleParam, SwarmRotAngleMax, 46);
    VISIT_FIELD(MorphaTentacleParam, SpinSubAttackAfterWaitTime, 47);
    VISIT_FIELD(MorphaTentacleParam, TakeBackTime, 48);
    VISIT_FIELD(MorphaTentacleParam, TakeBackSpeed, 49);
    VISIT_FIELD(MorphaTentacleParam, TakeBackApproach, 50);
    VISIT_FIELD(MorphaTentacleParam, FirstMoveTime, 51);
    VISIT_FIELD(MorphaTentacleParam, FirstMoveSpeed, 52);
    VISIT_FIELD(MorphaTentacleParam, FirstMoveApproachSpeed, 53);
    VISIT_FIELD(MorphaTentacleParam, FirstWaitTime, 54);
    VISIT_FIELD(MorphaTentacleParam, SpinGiveUpRange, 55);
    VISIT_FIELD(MorphaTentacleParam, SpinGiveUpRangeHalf, 56);
    VISIT_FIELD(MorphaTentacleParam, SpinGiveUpWaitTime, 57);
    VISIT_FIELD(MorphaTentacleParam, SpinGiveUpWaitTimeHalf, 58);
    VISIT_FIELD(MorphaTentacleParam, SubSpinWaitTime, 59);
    VISIT_FIELD(MorphaTentacleParam, SwarmCoreRideWaitTime, 60);
    VISIT_FIELD(MorphaTentacleParam, SpinUpDownMoveWaitTime, 61);
    VISIT_FIELD(MorphaTentacleParam, SwarmUpDownMoveWaitTime, 62);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
