#include "game/param/enemy/StalchildParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::StalchildParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) StalchildParamKeys {
inline constexpr char AttackRange[] = "AttackRange";
inline constexpr char AttackAngle[] = "AttackAngle";
inline constexpr char ReturnDistance[] = "ReturnDistance";
inline constexpr char OutsideUserPercepReturnDistance[] = "OutsideUserPercepReturnDistance";
inline constexpr char FarSpawnOnLineReturnDistance[] = "FarSpawnOnLineReturnDistance";
inline constexpr char FarSpawnOnLineReturnHomeDist[] = "FarSpawnOnLineReturnHomeDist";
inline constexpr char HeadDisappearTimeFrame[] = "HeadDisappearTimeFrame";
inline constexpr char HeadDisappearEffectEmitTime[] = "HeadDisappearEffectEmitTime";
inline constexpr char MoveTargetPosArea[] = "MoveTargetPosArea";
inline constexpr char MoveTargetPosDistancePercent[] = "MoveTargetPosDistancePercent";
inline constexpr char MoveTargetPosOverDistance[] = "MoveTargetPosOverDistance";
inline constexpr char MoveTargetPosUpdateFrame[] = "MoveTargetPosUpdateFrame";
inline constexpr char MoveTargetPosUpdateFrameRand[] = "MoveTargetPosUpdateFrameRand";
inline constexpr char CreateStartTime[] = "CreateStartTime";
inline constexpr char CreateEndTime[] = "CreateEndTime";
inline constexpr char LargeWeaponKnockBackSpeed[] = "LargeWeaponKnockBackSpeed";
inline constexpr char SmallWeaponKnockBackSpeed[] = "SmallWeaponKnockBackSpeed";
inline constexpr char ReduceLinearVelRateOnKnockBack[] = "ReduceLinearVelRateOnKnockBack";
inline constexpr char ReduceAngularVelRateOnKnockBack[] = "ReduceAngularVelRateOnKnockBack";
inline constexpr char PreparePopupTimeRand[] = "PreparePopupTimeRand";
inline constexpr char ReturnByPathFailedTime[] = "ReturnByPathFailedTime";
inline constexpr char ReturnByPathFailedTimeRand[] = "ReturnByPathFailedTimeRand";
inline constexpr char ReturnPathLength[] = "ReturnPathLength";
inline constexpr char ReturnRandomDelayOutCreateTime[] = "ReturnRandomDelayOutCreateTime";
}  // namespace StalchildParamKeys

namespace __attribute__((visibility("hidden"))) StalchildParamDefaults {
extern const float AttackRange;  // retail default: 2.0f (@ 0x83f240a8)
extern const float AttackAngle;  // retail default: 30.0f (@ 0x83f240ac)
extern const float ReturnDistance;  // retail default: 20.0f (@ 0x83f240b0)
extern const float OutsideUserPercepReturnDistance;  // retail default: 10.0f (@ 0x83f240b4)
extern const float FarSpawnOnLineReturnDistance;  // retail default: 80.0f (@ 0x83f240b8)
extern const float FarSpawnOnLineReturnHomeDist;  // retail default: 100.0f (@ 0x83f240bc)
extern const float HeadDisappearTimeFrame;  // retail default: 10.0f (@ 0x83f240c0)
extern const float HeadDisappearEffectEmitTime;  // retail default: 15.0f (@ 0x83f240c4)
extern const float MoveTargetPosArea;  // retail default: 30.0f (@ 0x83f240c8)
extern const float MoveTargetPosDistancePercent;  // retail default: 0.8f (@ 0x83f240cc)
extern const float MoveTargetPosOverDistance;  // retail default: 3.0f (@ 0x83f240d0)
extern const float MoveTargetPosUpdateFrame;  // retail default: 90.0f (@ 0x83f240d4)
extern const float MoveTargetPosUpdateFrameRand;  // retail default: 30.0f (@ 0x83f240d8)
extern const int CreateStartTime;  // retail default: 21 (@ 0x83f240dc)
extern const int CreateEndTime;  // retail default: 4 (@ 0x83f240e0)
extern const float LargeWeaponKnockBackSpeed;  // retail default: 4.0f (@ 0x83f240e4)
extern const float SmallWeaponKnockBackSpeed;  // retail default: 4.0f (@ 0x83f240e8)
extern const float ReduceLinearVelRateOnKnockBack;  // retail default: 0.8f (@ 0x83f240ec)
extern const float ReduceAngularVelRateOnKnockBack;  // retail default: 0.5f (@ 0x83f240f0)
extern const float PreparePopupTimeRand;  // retail default: 30.0f (@ 0x83f240f4)
extern const float ReturnByPathFailedTime;  // retail default: 300.0f (@ 0x83f240f8)
extern const float ReturnByPathFailedTimeRand;  // retail default: 60.0f (@ 0x83f240fc)
extern const float ReturnPathLength;  // retail default: 30.0f (@ 0x83f24100)
extern const float ReturnRandomDelayOutCreateTime;  // retail default: 100.0f (@ 0x83f24104)
}  // namespace StalchildParamDefaults

pp::VisitResult StalchildParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, StalchildParamKeys::Key, m##Key, &StalchildParam::m##Key##Override, \
                             Index, StalchildParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(StalchildParam, AttackRange, 0);
    VISIT_FIELD(StalchildParam, AttackAngle, 1);
    VISIT_FIELD(StalchildParam, ReturnDistance, 2);
    VISIT_FIELD(StalchildParam, OutsideUserPercepReturnDistance, 3);
    VISIT_FIELD(StalchildParam, FarSpawnOnLineReturnDistance, 4);
    VISIT_FIELD(StalchildParam, FarSpawnOnLineReturnHomeDist, 5);
    VISIT_FIELD(StalchildParam, HeadDisappearTimeFrame, 6);
    VISIT_FIELD(StalchildParam, HeadDisappearEffectEmitTime, 7);
    VISIT_FIELD(StalchildParam, MoveTargetPosArea, 8);
    VISIT_FIELD(StalchildParam, MoveTargetPosDistancePercent, 9);
    VISIT_FIELD(StalchildParam, MoveTargetPosOverDistance, 10);
    VISIT_FIELD(StalchildParam, MoveTargetPosUpdateFrame, 11);
    VISIT_FIELD(StalchildParam, MoveTargetPosUpdateFrameRand, 12);
    VISIT_FIELD(StalchildParam, CreateStartTime, 13);
    VISIT_FIELD(StalchildParam, CreateEndTime, 14);
    VISIT_FIELD(StalchildParam, LargeWeaponKnockBackSpeed, 15);
    VISIT_FIELD(StalchildParam, SmallWeaponKnockBackSpeed, 16);
    VISIT_FIELD(StalchildParam, ReduceLinearVelRateOnKnockBack, 17);
    VISIT_FIELD(StalchildParam, ReduceAngularVelRateOnKnockBack, 18);
    VISIT_FIELD(StalchildParam, PreparePopupTimeRand, 19);
    VISIT_FIELD(StalchildParam, ReturnByPathFailedTime, 20);
    VISIT_FIELD(StalchildParam, ReturnByPathFailedTimeRand, 21);
    VISIT_FIELD(StalchildParam, ReturnPathLength, 22);
    VISIT_FIELD(StalchildParam, ReturnRandomDelayOutCreateTime, 23);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
