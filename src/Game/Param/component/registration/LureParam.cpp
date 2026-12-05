#include "game/param/component/LureParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::LureParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::LureParamLureTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) LureParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char LureType[] = "LureType";
inline constexpr char LureReturnSpeedMps[] = "LureReturnSpeedMps";
inline constexpr char SpeedUpRateReturn[] = "SpeedUpRateReturn";
inline constexpr char ReturnAngle[] = "ReturnAngle";
inline constexpr char ReturnStartCount[] = "ReturnStartCount";
inline constexpr char ShootRangeMax[] = "ShootRangeMax";
inline constexpr char ShootRadian[] = "ShootRadian";
inline constexpr char ShootSpeed[] = "ShootSpeed";
inline constexpr char SpeedDawnRate[] = "SpeedDawnRate";
inline constexpr char SpeedDawnStartLengthRate[] = "SpeedDawnStartLengthRate";
inline constexpr char Speed[] = "Speed";
inline constexpr char EnableGetRange[] = "EnableGetRange";
inline constexpr char LeftStickChangeMoveValue[] = "LeftStickChangeMoveValue";
inline constexpr char LeftStickLengthCheckCounter[] = "LeftStickLengthCheckCounter";
inline constexpr char LeftStickSpeedMax[] = "LeftStickSpeedMax";
inline constexpr char RotateAngleLimit[] = "RotateAngleLimit";
inline constexpr char RotateAngleInartiaMove[] = "RotateAngleInartiaMove";
inline constexpr char LureHeadUpRad[] = "LureHeadUpRad";
inline constexpr char RotateAngleLimitHeadUp[] = "RotateAngleLimitHeadUp";
inline constexpr char RandamRadRange[] = "RandamRadRange";
inline constexpr char BuoyancyDensity[] = "BuoyancyDensity";
inline constexpr char WaterResistanceScale[] = "WaterResistanceScale";
inline constexpr char DelayTutorialFrameChanceTime[] = "DelayTutorialFrameChanceTime";
inline constexpr char HitFailureFrame[] = "HitFailureFrame";
inline constexpr char HeadUpStartSpeed[] = "HeadUpStartSpeed";
inline constexpr char ScaleInDemo[] = "ScaleInDemo";
inline constexpr char DelayMaxFrame[] = "DelayMaxFrame";
inline constexpr char DelayRad[] = "DelayRad";
inline constexpr char SpeedReleseStreightLine[] = "SpeedReleseStreightLine";
}  // namespace LureParamKeys

namespace __attribute__((visibility("hidden"))) LureParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const LureParamLureTypeValue LureType;
extern const float LureReturnSpeedMps;  // retail default: 0.0f (@ 0x83f16350)
extern const float SpeedUpRateReturn;  // retail default: 0.0f (@ 0x83f16354)
extern const float ReturnAngle;  // retail default: 0.0f (@ 0x83f16358)
extern const float ReturnStartCount;  // retail default: 0.0f (@ 0x83f1635c)
extern const float ShootRangeMax;  // retail default: 0.0f (@ 0x83f16360)
extern const float ShootRadian;  // retail default: 0.0f (@ 0x83f16364)
extern const float ShootSpeed;  // retail default: 0.0f (@ 0x83f16368)
extern const float SpeedDawnRate;  // retail default: 0.0f (@ 0x83f1636c)
extern const float SpeedDawnStartLengthRate;  // retail default: 0.0f (@ 0x83f16370)
extern const float Speed;  // retail default: 0.0f (@ 0x83f16374)
extern const float EnableGetRange;  // retail default: 0.0f (@ 0x83f16378)
extern const float LeftStickChangeMoveValue;  // retail default: 0.0f (@ 0x83f1637c)
extern const float LeftStickLengthCheckCounter;  // retail default: 0.0f (@ 0x83f16380)
extern const float LeftStickSpeedMax;  // retail default: 0.0f (@ 0x83f16384)
extern const float RotateAngleLimit;  // retail default: 0.0f (@ 0x83f16388)
extern const float RotateAngleInartiaMove;  // retail default: 0.0f (@ 0x83f1638c)
extern const float LureHeadUpRad;  // retail default: 0.0f (@ 0x83f16390)
extern const float RotateAngleLimitHeadUp;  // retail default: 0.0f (@ 0x83f16394)
extern const float RandamRadRange;  // retail default: 0.0f (@ 0x83f16398)
extern const float BuoyancyDensity;  // retail default: 0.0f (@ 0x83f1639c)
extern const float WaterResistanceScale;  // retail default: 0.0f (@ 0x83f163a0)
extern const float DelayTutorialFrameChanceTime;  // retail default: 0.0f (@ 0x83f163a4)
extern const float HitFailureFrame;  // retail default: 0.0f (@ 0x83f163a8)
extern const float HeadUpStartSpeed;  // retail default: 0.0f (@ 0x83f163ac)
extern const float ScaleInDemo;  // retail default: 1.0f (@ 0x83f163b0)
extern const float DelayMaxFrame;  // retail default: 0.0f (@ 0x83f163b4)
extern const float DelayRad;  // retail default: 0.0f (@ 0x83f163b8)
extern const float SpeedReleseStreightLine;  // retail default: 0.0f (@ 0x83f163bc)
}  // namespace LureParamDefaults

pp::VisitResult LureParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, LureParamKeys::Key, m##Key, &LureParam::m##Key##Override, \
                             Index, LureParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(LureParam, LureType, 0);
    VISIT_FIELD(LureParam, LureReturnSpeedMps, 1);
    VISIT_FIELD(LureParam, SpeedUpRateReturn, 2);
    VISIT_FIELD(LureParam, ReturnAngle, 3);
    VISIT_FIELD(LureParam, ReturnStartCount, 4);
    VISIT_FIELD(LureParam, ShootRangeMax, 5);
    VISIT_FIELD(LureParam, ShootRadian, 6);
    VISIT_FIELD(LureParam, ShootSpeed, 7);
    VISIT_FIELD(LureParam, SpeedDawnRate, 8);
    VISIT_FIELD(LureParam, SpeedDawnStartLengthRate, 9);
    VISIT_FIELD(LureParam, Speed, 10);
    VISIT_FIELD(LureParam, EnableGetRange, 11);
    VISIT_FIELD(LureParam, LeftStickChangeMoveValue, 12);
    VISIT_FIELD(LureParam, LeftStickLengthCheckCounter, 13);
    VISIT_FIELD(LureParam, LeftStickSpeedMax, 14);
    VISIT_FIELD(LureParam, RotateAngleLimit, 15);
    VISIT_FIELD(LureParam, RotateAngleInartiaMove, 16);
    VISIT_FIELD(LureParam, LureHeadUpRad, 17);
    VISIT_FIELD(LureParam, RotateAngleLimitHeadUp, 18);
    VISIT_FIELD(LureParam, RandamRadRange, 19);
    VISIT_FIELD(LureParam, BuoyancyDensity, 20);
    VISIT_FIELD(LureParam, WaterResistanceScale, 21);
    VISIT_FIELD(LureParam, DelayTutorialFrameChanceTime, 22);
    VISIT_FIELD(LureParam, HitFailureFrame, 23);
    VISIT_FIELD(LureParam, HeadUpStartSpeed, 24);
    VISIT_FIELD(LureParam, ScaleInDemo, 25);
    VISIT_FIELD(LureParam, DelayMaxFrame, 26);
    VISIT_FIELD(LureParam, DelayRad, 27);
    VISIT_FIELD(LureParam, SpeedReleseStreightLine, 28);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
