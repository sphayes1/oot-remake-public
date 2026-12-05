#include "game/param/enemy/AnubisParam.h"
#include "pp/ppResolvedAngle.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) AnubisParamKeys {
inline constexpr char MoveTargetPosChaseRatePerFrame[] = "MoveTargetPosChaseRatePerFrame";
inline constexpr char MaxMoveSpeedMps[] = "MaxMoveSpeedMps";
inline constexpr char MaxRotateSpeedToTargetAps[] = "MaxRotateSpeedToTargetAps";
inline constexpr char MagicFieldSpeedMps[] = "MagicFieldSpeedMps";
inline constexpr char MagicFieldAttackPosRate[] = "MagicFieldAttackPosRate";
inline constexpr char FadeOutFrameIntoWall[] = "FadeOutFrameIntoWall";
inline constexpr char FadeInFrameOutFromWall[] = "FadeInFrameOutFromWall";
inline constexpr char RotateApproachRate[] = "RotateApproachRate";
inline constexpr char MoveFirePosChaseRatePerFrame[] = "MoveFirePosChaseRatePerFrame";
inline constexpr char MaxMoveSpeedToFireMps[] = "MaxMoveSpeedToFireMps";
inline constexpr char ReachedFireDistanceXZ[] = "ReachedFireDistanceXZ";
}  // namespace AnubisParamKeys

[[gnu::flatten]] pp::VisitResult AnubisParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(AnubisParamKeys::MoveTargetPosChaseRatePerFrame, getMoveTargetPosChaseRatePerFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnubisParamKeys::MaxMoveSpeedMps, getMaxMoveSpeedMps()))
        return pp::VisitResult::Stop;
    {
        float& degrees = getMaxRotateSpeedToTargetApsDegrees();
        float& radians = getMaxRotateSpeedToTargetApsRadians();
        if (pp::visitResolvedAngle(visitor, AnubisParamKeys::MaxRotateSpeedToTargetAps, degrees, radians))
            return pp::VisitResult::Stop;
    }
    if (visitor.field(AnubisParamKeys::MagicFieldSpeedMps, getMagicFieldSpeedMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnubisParamKeys::MagicFieldAttackPosRate, getMagicFieldAttackPosRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnubisParamKeys::FadeOutFrameIntoWall, getFadeOutFrameIntoWall()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnubisParamKeys::FadeInFrameOutFromWall, getFadeInFrameOutFromWall()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnubisParamKeys::RotateApproachRate, getRotateApproachRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnubisParamKeys::MoveFirePosChaseRatePerFrame, getMoveFirePosChaseRatePerFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnubisParamKeys::MaxMoveSpeedToFireMps, getMaxMoveSpeedToFireMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnubisParamKeys::ReachedFireDistanceXZ, getReachedFireDistanceXZ()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
