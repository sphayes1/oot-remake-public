#include "game/param/phive/LookIKResourceVariationUnitParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::LookIKResourceVariationUnitParamSightRotateRootForwardAxisValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceVariationUnitParamKeys {
inline constexpr char BlendRate[] = "BlendRate";
inline constexpr char MoveMulRateStartFocus[] = "MoveMulRateStartFocus";
inline constexpr char MoveMulRateOutOfFocus[] = "MoveMulRateOutOfFocus";
inline constexpr char ApplyLookOffsetAfterMoveLimit[] = "ApplyLookOffsetAfterMoveLimit";
inline constexpr char SightTransRootBoneName[] = "SightTransRootBoneName";
inline constexpr char SightTransOffset[] = "SightTransOffset";
inline constexpr char SightRotateRootBoneName[] = "SightRotateRootBoneName";
inline constexpr char SightRotateRootForwardAxis[] = "SightRotateRootForwardAxis";
inline constexpr char SightRotateRootUpAxis[] = "SightRotateRootUpAxis";
inline constexpr char SightRotateOffset[] = "SightRotateOffset";
inline constexpr char IsEnableBindPoseOverwrite[] = "IsEnableBindPoseOverwrite";
inline constexpr char IsEnableRestRange[] = "IsEnableRestRange";
inline constexpr char InRestRangeMotionRate[] = "InRestRangeMotionRate";
inline constexpr char RestRangeAngleRight[] = "RestRangeAngleRight";
inline constexpr char RestRangeAngleLeft[] = "RestRangeAngleLeft";
inline constexpr char RestRangeAngleUp[] = "RestRangeAngleUp";
inline constexpr char RestRangeAngleDown[] = "RestRangeAngleDown";
inline constexpr char RestRangeSwitchingMargin[] = "RestRangeSwitchingMargin";
inline constexpr char IsEnableLimitMoveRange[] = "IsEnableLimitMoveRange";
inline constexpr char MoveLimitAngleRight[] = "MoveLimitAngleRight";
inline constexpr char MoveLimitAngleLeft[] = "MoveLimitAngleLeft";
inline constexpr char MoveLimitAngleUp[] = "MoveLimitAngleUp";
inline constexpr char MoveLimitAngleDown[] = "MoveLimitAngleDown";
inline constexpr char OverLimitMoveRate[] = "OverLimitMoveRate";
inline constexpr char OverLimitSwitchingMargin[] = "OverLimitSwitchingMargin";
inline constexpr char IsEnableFocusAdjustment[] = "IsEnableFocusAdjustment";
inline constexpr char IsEnablePolarSystemMotion[] = "IsEnablePolarSystemMotion";
inline constexpr char IsEnablePolarAdjustment[] = "IsEnablePolarAdjustment";
inline constexpr char PolarAdjustTransitionStartAngle[] = "PolarAdjustTransitionStartAngle";
inline constexpr char PolarAdjustTransitionEndAngle[] = "PolarAdjustTransitionEndAngle";
inline constexpr char IsEnableHorizonRollAdjustment[] = "IsEnableHorizonRollAdjustment";
inline constexpr char HorizonRollAdjustStartAngleR[] = "HorizonRollAdjustStartAngleR";
inline constexpr char HorizonRollAdjustMaxAngleR[] = "HorizonRollAdjustMaxAngleR";
inline constexpr char HorizonRollAdjustStartAngleL[] = "HorizonRollAdjustStartAngleL";
inline constexpr char HorizonRollAdjustMaxAngleL[] = "HorizonRollAdjustMaxAngleL";
inline constexpr char ReverseHorizonRollAdjustment[] = "ReverseHorizonRollAdjustment";
inline constexpr char IsEnableMoveRangeAngleClip[] = "IsEnableMoveRangeAngleClip";
inline constexpr char MoveRangeAngleClipStartAngle[] = "MoveRangeAngleClipStartAngle";
inline constexpr char MoveRangeAngleClipEndAngle[] = "MoveRangeAngleClipEndAngle";
inline constexpr char OverwriteTargetAreaExpansion[] = "OverwriteTargetAreaExpansion";
inline constexpr char EnableTargetAreaExpansion[] = "EnableTargetAreaExpansion";
inline constexpr char LookingTargetAreaParamName[] = "LookingTargetAreaParamName";
}  // namespace LookIKResourceVariationUnitParamKeys

pp::VisitResult LookIKResourceVariationUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::BlendRate, getBlendRate()), true, 0.999))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::MoveMulRateStartFocus, getMoveMulRateStartFocus()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::MoveMulRateOutOfFocus, getMoveMulRateOutOfFocus()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::ApplyLookOffsetAfterMoveLimit, getApplyLookOffsetAfterMoveLimit()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::SightTransRootBoneName, getSightTransRootBoneName()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::SightTransOffset, getSightTransOffset()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::SightRotateRootBoneName, getSightRotateRootBoneName()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::SightRotateRootForwardAxis, getSightRotateRootForwardAxis()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::SightRotateRootUpAxis, getSightRotateRootUpAxis()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::SightRotateOffset, getSightRotateOffset()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::IsEnableBindPoseOverwrite, getIsEnableBindPoseOverwrite()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::IsEnableRestRange, getIsEnableRestRange()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::InRestRangeMotionRate, getInRestRangeMotionRate()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::RestRangeAngleRight, getRestRangeAngleRight()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::RestRangeAngleLeft, getRestRangeAngleLeft()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::RestRangeAngleUp, getRestRangeAngleUp()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::RestRangeAngleDown, getRestRangeAngleDown()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::RestRangeSwitchingMargin, getRestRangeSwitchingMargin()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::IsEnableLimitMoveRange, getIsEnableLimitMoveRange()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::MoveLimitAngleRight, getMoveLimitAngleRight()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::MoveLimitAngleLeft, getMoveLimitAngleLeft()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::MoveLimitAngleUp, getMoveLimitAngleUp()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::MoveLimitAngleDown, getMoveLimitAngleDown()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::OverLimitMoveRate, getOverLimitMoveRate()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::OverLimitSwitchingMargin, getOverLimitSwitchingMargin()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::IsEnableFocusAdjustment, getIsEnableFocusAdjustment()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::IsEnablePolarSystemMotion, getIsEnablePolarSystemMotion()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::IsEnablePolarAdjustment, getIsEnablePolarAdjustment()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::PolarAdjustTransitionStartAngle, getPolarAdjustTransitionStartAngle()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::PolarAdjustTransitionEndAngle, getPolarAdjustTransitionEndAngle()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::IsEnableHorizonRollAdjustment, getIsEnableHorizonRollAdjustment()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::HorizonRollAdjustStartAngleR, getHorizonRollAdjustStartAngleR()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::HorizonRollAdjustMaxAngleR, getHorizonRollAdjustMaxAngleR()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::HorizonRollAdjustStartAngleL, getHorizonRollAdjustStartAngleL()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::HorizonRollAdjustMaxAngleL, getHorizonRollAdjustMaxAngleL()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::ReverseHorizonRollAdjustment, getReverseHorizonRollAdjustment()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::IsEnableMoveRangeAngleClip, getIsEnableMoveRangeAngleClip()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::MoveRangeAngleClipStartAngle, getMoveRangeAngleClipStartAngle()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::MoveRangeAngleClipEndAngle, getMoveRangeAngleClipEndAngle()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::OverwriteTargetAreaExpansion, getOverwriteTargetAreaExpansion()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::EnableTargetAreaExpansion, getEnableTargetAreaExpansion()), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(visitor.field(LookIKResourceVariationUnitParamKeys::LookingTargetAreaParamName, getLookingTargetAreaParamName()), true, 0.425))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
