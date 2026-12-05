#include "game/param/component/LureParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::component::LureParamLureTypeValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) LureParamKeys {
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

pp::VisitResult LureParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(LureParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(LureType);
    VISIT_VALUE(LureReturnSpeedMps);
    VISIT_VALUE(SpeedUpRateReturn);
    VISIT_VALUE(ReturnAngle);
    VISIT_VALUE(ReturnStartCount);
    VISIT_VALUE(ShootRangeMax);
    VISIT_VALUE(ShootRadian);
    VISIT_VALUE(ShootSpeed);
    VISIT_VALUE(SpeedDawnRate);
    VISIT_VALUE(SpeedDawnStartLengthRate);
    VISIT_VALUE(Speed);
    VISIT_VALUE(EnableGetRange);
    VISIT_VALUE(LeftStickChangeMoveValue);
    VISIT_VALUE(LeftStickLengthCheckCounter);
    VISIT_VALUE(LeftStickSpeedMax);
    VISIT_VALUE(RotateAngleLimit);
    VISIT_VALUE(RotateAngleInartiaMove);
    VISIT_VALUE(LureHeadUpRad);
    VISIT_VALUE(RotateAngleLimitHeadUp);
    VISIT_VALUE(RandamRadRange);
    VISIT_VALUE(BuoyancyDensity);
    VISIT_VALUE(WaterResistanceScale);
    VISIT_VALUE(DelayTutorialFrameChanceTime);
    VISIT_VALUE(HitFailureFrame);
    VISIT_VALUE(HeadUpStartSpeed);
    VISIT_VALUE(ScaleInDemo);
    VISIT_VALUE(DelayMaxFrame);
    VISIT_VALUE(DelayRad);
    VISIT_VALUE(SpeedReleseStreightLine);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::component
