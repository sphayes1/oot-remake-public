#include "game/param/enemy/SkullwalltulaParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::SkullwalltulaParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) SkullwalltulaParamKeys {
inline constexpr char AlertAngle[] = "AlertAngle";
inline constexpr char AlertVelocity[] = "AlertVelocity";
inline constexpr char AlertAttackTime[] = "AlertAttackTime";
inline constexpr char AttackSpeed[] = "AttackSpeed";
inline constexpr char AttackApproachRate[] = "AttackApproachRate";
inline constexpr char ReturnSpeed[] = "ReturnSpeed";
inline constexpr char ReturnApprochRate[] = "ReturnApprochRate";
inline constexpr char WaitRotSpeed[] = "WaitRotSpeed";
inline constexpr char WaitRotTimeMin[] = "WaitRotTimeMin";
inline constexpr char WaitRotTimeRange[] = "WaitRotTimeRange";
inline constexpr char WaitTime[] = "WaitTime";
inline constexpr char WaitTimeRand[] = "WaitTimeRand";
inline constexpr char RepeatNumMin[] = "RepeatNumMin";
inline constexpr char RepeatNumMax[] = "RepeatNumMax";
inline constexpr char AlertAddCountTargetMove[] = "AlertAddCountTargetMove";
inline constexpr char AlertAddCountTargetStop[] = "AlertAddCountTargetStop";
inline constexpr char NearDistance[] = "NearDistance";
inline constexpr char AlartRotSpeed[] = "AlartRotSpeed";
inline constexpr char AlartRotLerpRate[] = "AlartRotLerpRate";
inline constexpr char StruggleRotSpeed[] = "StruggleRotSpeed";
inline constexpr char StruggleLerpRate[] = "StruggleLerpRate";
inline constexpr char AttackOverRunLength[] = "AttackOverRunLength";
inline constexpr char DropOffset[] = "DropOffset";
inline constexpr char ShapeCastSphereRadius[] = "ShapeCastSphereRadius";
inline constexpr char ShapeCastSphereOffsetA[] = "ShapeCastSphereOffsetA";
inline constexpr char ShapeCastSphereOffsetB[] = "ShapeCastSphereOffsetB";
inline constexpr char LockOnChangeEnable[] = "LockOnChangeEnable";
inline constexpr char AlartMinDuration[] = "AlartMinDuration";
inline constexpr char AlartHoldTime[] = "AlartHoldTime";
inline constexpr char PreDisappearTime[] = "PreDisappearTime";
inline constexpr char DisappearTime[] = "DisappearTime";
inline constexpr char AvoidTargetAngle[] = "AvoidTargetAngle";
inline constexpr char WaterDepthJumpGravityScale[] = "WaterDepthJumpGravityScale";
inline constexpr char FoliageCutRadius[] = "FoliageCutRadius";
}  // namespace SkullwalltulaParamKeys

namespace __attribute__((visibility("hidden"))) SkullwalltulaParamDefaults {
extern const float AlertAngle;  // retail default: 90.0f (@ 0x83f23fc0)
extern const float AlertVelocity;  // retail default: 0.3f (@ 0x83f23fc4)
extern const float AlertAttackTime;  // retail default: 50.0f (@ 0x83f23fc8)
extern const float AttackSpeed;  // retail default: 8.0f (@ 0x83f23fcc)
extern const float AttackApproachRate;  // retail default: 0.5f (@ 0x83f23fd0)
extern const float ReturnSpeed;  // retail default: 4.0f (@ 0x83f23fd4)
extern const float ReturnApprochRate;  // retail default: 0.2f (@ 0x83f23fd8)
extern const float WaitRotSpeed;  // retail default: 2.0f (@ 0x83f23fdc)
extern const float WaitRotTimeMin;  // retail default: 45.0f (@ 0x83f23fe0)
extern const float WaitRotTimeRange;  // retail default: 30.0f (@ 0x83f23fe4)
extern const float WaitTime;  // retail default: 60.0f (@ 0x83f23fe8)
extern const float WaitTimeRand;  // retail default: 0.0f (@ 0x83f23fec)
extern const int RepeatNumMin;  // retail default: 6 (@ 0x83f23ff0)
extern const int RepeatNumMax;  // retail default: 8 (@ 0x83f23ff4)
extern const float AlertAddCountTargetMove;  // retail default: -1.0f (@ 0x83f23ff8)
extern const float AlertAddCountTargetStop;  // retail default: 0.5f (@ 0x83f23ffc)
extern const float NearDistance;  // retail default: 2.0f (@ 0x83f24000)
extern const float AlartRotSpeed;  // retail default: 450.0f (@ 0x83f24004)
extern const float AlartRotLerpRate;  // retail default: 0.25f (@ 0x83f24008)
extern const float StruggleRotSpeed;  // retail default: 450.0f (@ 0x83f2400c)
extern const float StruggleLerpRate;  // retail default: 0.25f (@ 0x83f24010)
extern const float AttackOverRunLength;  // retail default: 0.7f (@ 0x83f24014)
extern const sead::Vector3f DropOffset;
extern const float ShapeCastSphereRadius;  // retail default: 5.0f (@ 0x83f24024)
extern const sead::Vector3f ShapeCastSphereOffsetA;
extern const sead::Vector3f ShapeCastSphereOffsetB;
extern const bool LockOnChangeEnable;  // retail default: false (@ 0x83f24040)
extern const float AlartMinDuration;  // retail default: 10.0f (@ 0x83f24044)
extern const float AlartHoldTime;  // retail default: 10.0f (@ 0x83f24048)
extern const float PreDisappearTime;  // retail default: 300.0f (@ 0x83f2404c)
extern const float DisappearTime;  // retail default: 60.0f (@ 0x83f24050)
extern const float AvoidTargetAngle;  // retail default: 15.0f (@ 0x83f24054)
extern const float WaterDepthJumpGravityScale;  // retail default: 0.2f (@ 0x83f24058)
extern const float FoliageCutRadius;  // retail default: 1.2f (@ 0x83f2405c)
}  // namespace SkullwalltulaParamDefaults

pp::VisitResult SkullwalltulaParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, SkullwalltulaParamKeys::Key, m##Key, &SkullwalltulaParam::m##Key##Override, \
                             Index, SkullwalltulaParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SkullwalltulaParam, AlertAngle, 0);
    VISIT_FIELD(SkullwalltulaParam, AlertVelocity, 1);
    VISIT_FIELD(SkullwalltulaParam, AlertAttackTime, 2);
    VISIT_FIELD(SkullwalltulaParam, AttackSpeed, 3);
    VISIT_FIELD(SkullwalltulaParam, AttackApproachRate, 4);
    VISIT_FIELD(SkullwalltulaParam, ReturnSpeed, 5);
    VISIT_FIELD(SkullwalltulaParam, ReturnApprochRate, 6);
    VISIT_FIELD(SkullwalltulaParam, WaitRotSpeed, 7);
    VISIT_FIELD(SkullwalltulaParam, WaitRotTimeMin, 8);
    VISIT_FIELD(SkullwalltulaParam, WaitRotTimeRange, 9);
    VISIT_FIELD(SkullwalltulaParam, WaitTime, 10);
    VISIT_FIELD(SkullwalltulaParam, WaitTimeRand, 11);
    VISIT_FIELD(SkullwalltulaParam, RepeatNumMin, 12);
    VISIT_FIELD(SkullwalltulaParam, RepeatNumMax, 13);
    VISIT_FIELD(SkullwalltulaParam, AlertAddCountTargetMove, 14);
    VISIT_FIELD(SkullwalltulaParam, AlertAddCountTargetStop, 15);
    VISIT_FIELD(SkullwalltulaParam, NearDistance, 16);
    VISIT_FIELD(SkullwalltulaParam, AlartRotSpeed, 17);
    VISIT_FIELD(SkullwalltulaParam, AlartRotLerpRate, 18);
    VISIT_FIELD(SkullwalltulaParam, StruggleRotSpeed, 19);
    VISIT_FIELD(SkullwalltulaParam, StruggleLerpRate, 20);
    VISIT_FIELD(SkullwalltulaParam, AttackOverRunLength, 21);
    VISIT_FIELD(SkullwalltulaParam, DropOffset, 22);
    VISIT_FIELD(SkullwalltulaParam, ShapeCastSphereRadius, 23);
    VISIT_FIELD(SkullwalltulaParam, ShapeCastSphereOffsetA, 24);
    VISIT_FIELD(SkullwalltulaParam, ShapeCastSphereOffsetB, 25);
    VISIT_FIELD(SkullwalltulaParam, LockOnChangeEnable, 26);
    VISIT_FIELD(SkullwalltulaParam, AlartMinDuration, 27);
    VISIT_FIELD(SkullwalltulaParam, AlartHoldTime, 28);
    VISIT_FIELD(SkullwalltulaParam, PreDisappearTime, 29);
    VISIT_FIELD(SkullwalltulaParam, DisappearTime, 30);
    VISIT_FIELD(SkullwalltulaParam, AvoidTargetAngle, 31);
    VISIT_FIELD(SkullwalltulaParam, WaterDepthJumpGravityScale, 32);
    VISIT_FIELD(SkullwalltulaParam, FoliageCutRadius, 33);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
