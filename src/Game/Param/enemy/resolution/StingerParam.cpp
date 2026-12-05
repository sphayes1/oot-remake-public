#include "game/param/enemy/StingerParam.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<game::enemy::StingerParamStingerTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) StingerParamKeys {
inline constexpr char StingerType[] = "StingerType";
inline constexpr char ReAppearTime[] = "ReAppearTime";
inline constexpr char AttackRange[] = "AttackRange";
inline constexpr char WanderHeightOffset[] = "WanderHeightOffset";
inline constexpr char AttackAngel[] = "AttackAngel";
inline constexpr char AttackMoveSpeed[] = "AttackMoveSpeed";
inline constexpr char AttackRotateSpeed[] = "AttackRotateSpeed";
inline constexpr char AttackMoveSpeedEaseFrame[] = "AttackMoveSpeedEaseFrame";
inline constexpr char AttackTurnStartAngle[] = "AttackTurnStartAngle";
inline constexpr char AttackTurnEndAngle[] = "AttackTurnEndAngle";
inline constexpr char AttackTurnMoveSpeed[] = "AttackTurnMoveSpeed";
inline constexpr char AttackTurnRotateSpeed[] = "AttackTurnRotateSpeed";
inline constexpr char AttackTurnTimeOutTime[] = "AttackTurnTimeOutTime";
inline constexpr char AttackLandingTime[] = "AttackLandingTime";
inline constexpr char LandAttackMoveSpeed[] = "LandAttackMoveSpeed";
inline constexpr char LandAttackRotateSpeed[] = "LandAttackRotateSpeed";
inline constexpr char LandAttackOutWaterHeight[] = "LandAttackOutWaterHeight";
inline constexpr char LandAttackTargetDirOffset[] = "LandAttackTargetDirOffset";
inline constexpr char LandAttackFlapTime[] = "LandAttackFlapTime";
inline constexpr char LandAttackFlapMoveSpeed[] = "LandAttackFlapMoveSpeed";
inline constexpr char LandAttackFlapMoveApproachRate[] = "LandAttackFlapMoveApproachRate";
inline constexpr char LandAttackAfterFlapApproachRate[] = "LandAttackAfterFlapApproachRate";
inline constexpr char LandAttackReturnTwistStartTime[] = "LandAttackReturnTwistStartTime";
inline constexpr char LandAttackReturnTwistSpeed[] = "LandAttackReturnTwistSpeed";
inline constexpr char NoticeRotateSpeed[] = "NoticeRotateSpeed";
inline constexpr char AttackInterval[] = "AttackInterval";
inline constexpr char IsNoticeEndSpecifyAngle[] = "IsNoticeEndSpecifyAngle";
inline constexpr char NoticeEndAngle[] = "NoticeEndAngle";
inline constexpr char NoticeEndDistance[] = "NoticeEndDistance";
inline constexpr char NoticeOutCameraWaitTime[] = "NoticeOutCameraWaitTime";
inline constexpr char NoticeOutInCameraWaitTime[] = "NoticeOutInCameraWaitTime";
inline constexpr char TargetHittableDistance[] = "TargetHittableDistance";
inline constexpr char TargetHittableSpeed[] = "TargetHittableSpeed";
inline constexpr char TargetHittableApproachSpeed[] = "TargetHittableApproachSpeed";
inline constexpr char OutWaterMinRange[] = "OutWaterMinRange";
inline constexpr char ChangeBrainNotAttackInterval[] = "ChangeBrainNotAttackInterval";
inline constexpr char LandRepelledDownTime[] = "LandRepelledDownTime";
inline constexpr char WaterRepelledDownTime[] = "WaterRepelledDownTime";
inline constexpr char FleeEndDistance[] = "FleeEndDistance";
inline constexpr char FleeTimeOut[] = "FleeTimeOut";
inline constexpr char FleeRotateSpeed[] = "FleeRotateSpeed";
inline constexpr char FleeMoveSpeed[] = "FleeMoveSpeed";
inline constexpr char FleeWallNearRotateSpeed[] = "FleeWallNearRotateSpeed";
inline constexpr char FleeWallNearMoveSpeed[] = "FleeWallNearMoveSpeed";
inline constexpr char WaterJumpTargetHeightOffset[] = "WaterJumpTargetHeightOffset";
inline constexpr char RiseWaterWanderHeight[] = "RiseWaterWanderHeight";
inline constexpr char AttackDiveCorrectAngleThreshold[] = "AttackDiveCorrectAngleThreshold";
inline constexpr char WaterDiveStartOffset[] = "WaterDiveStartOffset";
}  // namespace StingerParamKeys

pp::VisitResult StingerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (pp::visitAlignedField(visitor, StingerParamKeys::StingerType, getStingerType()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::ReAppearTime, getReAppearTime()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackRange, getAttackRange())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::WanderHeightOffset, getWanderHeightOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackAngel, getAttackAngel())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackMoveSpeed, getAttackMoveSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getAttackRotateSpeedDegrees();
        auto& radians = getAttackRotateSpeedRadians();
        if (pp::visitAlignedAngle(visitor, StingerParamKeys::AttackRotateSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackMoveSpeedEaseFrame, getAttackMoveSpeedEaseFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackTurnStartAngle, getAttackTurnStartAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackTurnEndAngle, getAttackTurnEndAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackTurnMoveSpeed, getAttackTurnMoveSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getAttackTurnRotateSpeedDegrees();
        auto& radians = getAttackTurnRotateSpeedRadians();
        if (pp::visitAlignedAngle(visitor, StingerParamKeys::AttackTurnRotateSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackTurnTimeOutTime, getAttackTurnTimeOutTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackLandingTime, getAttackLandingTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackMoveSpeed, getLandAttackMoveSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackRotateSpeed, getLandAttackRotateSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackOutWaterHeight, getLandAttackOutWaterHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackTargetDirOffset, getLandAttackTargetDirOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackFlapTime, getLandAttackFlapTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackFlapMoveSpeed, getLandAttackFlapMoveSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackFlapMoveApproachRate, getLandAttackFlapMoveApproachRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackAfterFlapApproachRate, getLandAttackAfterFlapApproachRate())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackReturnTwistStartTime, getLandAttackReturnTwistStartTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandAttackReturnTwistSpeed, getLandAttackReturnTwistSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::NoticeRotateSpeed, getNoticeRotateSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackInterval, getAttackInterval())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::IsNoticeEndSpecifyAngle, getIsNoticeEndSpecifyAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::NoticeEndAngle, getNoticeEndAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::NoticeEndDistance, getNoticeEndDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::NoticeOutCameraWaitTime, getNoticeOutCameraWaitTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::NoticeOutInCameraWaitTime, getNoticeOutInCameraWaitTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::TargetHittableDistance, getTargetHittableDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::TargetHittableSpeed, getTargetHittableSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::TargetHittableApproachSpeed, getTargetHittableApproachSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::OutWaterMinRange, getOutWaterMinRange())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::ChangeBrainNotAttackInterval, getChangeBrainNotAttackInterval())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::LandRepelledDownTime, getLandRepelledDownTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::WaterRepelledDownTime, getWaterRepelledDownTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::FleeEndDistance, getFleeEndDistance())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::FleeTimeOut, getFleeTimeOut())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getFleeRotateSpeedDegrees();
        auto& radians = getFleeRotateSpeedRadians();
        if (pp::visitAlignedAngle(visitor, StingerParamKeys::FleeRotateSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, StingerParamKeys::FleeMoveSpeed, getFleeMoveSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    {
        auto& degrees = getFleeWallNearRotateSpeedDegrees();
        auto& radians = getFleeWallNearRotateSpeedRadians();
        if (pp::visitAlignedAngle(visitor, StingerParamKeys::FleeWallNearRotateSpeed, degrees, radians)) [[likely]]
            return pp::VisitResult::Stop;
    }
    if (pp::visitAlignedField(visitor, StingerParamKeys::FleeWallNearMoveSpeed, getFleeWallNearMoveSpeed())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::WaterJumpTargetHeightOffset, getWaterJumpTargetHeightOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::RiseWaterWanderHeight, getRiseWaterWanderHeight())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::AttackDiveCorrectAngleThreshold, getAttackDiveCorrectAngleThreshold())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, StingerParamKeys::WaterDiveStartOffset, getWaterDiveStartOffset())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
