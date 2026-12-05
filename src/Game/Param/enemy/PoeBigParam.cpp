#include "game/param/enemy/PoeBigParam.h"
#include "pp/ppResolvedAngle.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeBigParamKeys {
inline constexpr char MaxMoveSpeed[] = "MaxMoveSpeed";
inline constexpr char MinMoveSpeed[] = "MinMoveSpeed";
inline constexpr char MoveSpeedCorrectFrame[] = "MoveSpeedCorrectFrame";
inline constexpr char MaxLeanAngle[] = "MaxLeanAngle";
inline constexpr char MoveLandHeight[] = "MoveLandHeight";
inline constexpr char MoveLandAnimFrame[] = "MoveLandAnimFrame";
inline constexpr char MoveLeanMaxAngle[] = "MoveLeanMaxAngle";
inline constexpr char MoveLeanMaxAngleAtCurveMove[] = "MoveLeanMaxAngleAtCurveMove";
inline constexpr char MoveMaxLeanAngle[] = "MoveMaxLeanAngle";
inline constexpr char MoveLeanApproachRate[] = "MoveLeanApproachRate";
inline constexpr char MoveVerticalToRailRate[] = "MoveVerticalToRailRate";
inline constexpr char MoveVerticalToRailRateAtCorve[] = "MoveVerticalToRailRateAtCorve";
inline constexpr char CurveMoveStartClearNum[] = "CurveMoveStartClearNum";
}  // namespace PoeBigParamKeys

[[gnu::flatten]] pp::VisitResult PoeBigParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MaxMoveSpeed, getMaxMoveSpeed())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MinMoveSpeed, getMinMoveSpeed())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MoveSpeedCorrectFrame, getMoveSpeedCorrectFrame())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MaxLeanAngle, getMaxLeanAngle())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MoveLandHeight, getMoveLandHeight())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MoveLandAnimFrame, getMoveLandAnimFrame())))
        return pp::VisitResult::Stop;
    {
        float& degrees = getMoveLeanMaxAngleDegrees();
        float& radians = getMoveLeanMaxAngleRadians();
        if (PP_PARAM_EXPECT_STOP(pp::visitResolvedAngle(visitor, PoeBigParamKeys::MoveLeanMaxAngle, degrees, radians)))
            return pp::VisitResult::Stop;
    }
    {
        float& degrees = getMoveLeanMaxAngleAtCurveMoveDegrees();
        float& radians = getMoveLeanMaxAngleAtCurveMoveRadians();
        if (PP_PARAM_EXPECT_STOP(pp::visitResolvedAngle(visitor, PoeBigParamKeys::MoveLeanMaxAngleAtCurveMove, degrees, radians)))
            return pp::VisitResult::Stop;
    }
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MoveMaxLeanAngle, getMoveMaxLeanAngle())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MoveLeanApproachRate, getMoveLeanApproachRate())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MoveVerticalToRailRate, getMoveVerticalToRailRate())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::MoveVerticalToRailRateAtCorve, getMoveVerticalToRailRateAtCorve())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(PoeBigParamKeys::CurveMoveStartClearNum, getCurveMoveStartClearNum())))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
