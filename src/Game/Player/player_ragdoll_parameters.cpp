#include "game/player/playerRagdollParameters.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::physics::PlayerRagdollParamElementChangeInterpolateTypeValue>;
extern template class TypedParam<game::physics::PlayerRagdollParamElementStableCheckTypeForAnimValue>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) PlayerRagdollParamElementKeys {
inline constexpr char UpperVelocityMps[] = "UpperVelocityMps";
inline constexpr char ChangeInterpolateType[] = "ChangeInterpolateType";
inline constexpr char StartLerpFrame[] = "StartLerpFrame";
inline constexpr char CurveRatioMinSpeedMps[] = "CurveRatioMinSpeedMps";
inline constexpr char CurveRatioMaxSpeedMps[] = "CurveRatioMaxSpeedMps";
inline constexpr char BodyReactionFactorCurve[] = "BodyReactionFactorCurve";
inline constexpr char StableCheckTypeForAnim[] = "StableCheckTypeForAnim";
inline constexpr char StartedStableSpeedMpsForAnim[] = "StartedStableSpeedMpsForAnim";
inline constexpr char StartedStableAngleSpDpsForAnim[] = "StartedStableAngleSpDpsForAnim";
inline constexpr char StableTimeForAnim[] = "StableTimeForAnim";
}  // namespace PlayerRagdollParamElementKeys

pp::VisitResult PlayerRagdollParamElement::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerRagdollParamElementKeys;
    if (visitor.field(keys::UpperVelocityMps, getUpperVelocityMps())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ChangeInterpolateType, getChangeInterpolateType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartLerpFrame, getStartLerpFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CurveRatioMinSpeedMps, getCurveRatioMinSpeedMps())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CurveRatioMaxSpeedMps, getCurveRatioMaxSpeedMps())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BodyReactionFactorCurve, getBodyReactionFactorCurve())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StableCheckTypeForAnim, getStableCheckTypeForAnim())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartedStableSpeedMpsForAnim, getStartedStableSpeedMpsForAnim())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartedStableAngleSpDpsForAnim, getStartedStableAngleSpDpsForAnim())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StableTimeForAnim, getStableTimeForAnim())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
