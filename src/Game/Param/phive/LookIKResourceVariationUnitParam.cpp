#include "game/param/phive/LookIKResourceVariationUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LookIKResourceVariationUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) LookIKResourceVariationUnitParamDefaults {
extern const float BlendRate;  // retail default: 1.0f (@ 0x83f8aa2c)
extern const float MoveMulRateStartFocus;  // retail default: 1.0f (@ 0x83f8aa30)
extern const float MoveMulRateOutOfFocus;  // retail default: 1.0f (@ 0x83f8aa34)
extern const bool ApplyLookOffsetAfterMoveLimit;  // retail default: false (@ 0x83f8aa38)
extern const sead::SafeString SightTransRootBoneName;
extern const sead::Vector3f SightTransOffset;
extern const sead::SafeString SightRotateRootBoneName;
extern const LookIKResourceVariationUnitParamSightRotateRootForwardAxisValue SightRotateRootForwardAxis;
extern const LookIKResourceVariationUnitParamSightRotateRootForwardAxisValue SightRotateRootUpAxis;
extern const sead::Vector3f SightRotateOffset;
extern const bool IsEnableBindPoseOverwrite;  // retail default: false (@ 0x83f8aa5c)
extern const bool IsEnableRestRange;  // retail default: false (@ 0x83f8aa5d)
extern const float InRestRangeMotionRate;  // retail default: 0.1f (@ 0x83f8aa60)
extern const float RestRangeAngleRight;  // retail default: 30.0f (@ 0x83f8aa64)
extern const float RestRangeAngleLeft;  // retail default: 30.0f (@ 0x83f8aa68)
extern const float RestRangeAngleUp;  // retail default: 15.0f (@ 0x83f8aa6c)
extern const float RestRangeAngleDown;  // retail default: 25.0f (@ 0x83f8aa70)
extern const int RestRangeSwitchingMargin;  // retail default: 5 (@ 0x83f8aa74)
extern const bool IsEnableLimitMoveRange;  // retail default: false (@ 0x83f8aa78)
extern const float MoveLimitAngleRight;  // retail default: 90.0f (@ 0x83f8aa7c)
extern const float MoveLimitAngleLeft;  // retail default: 90.0f (@ 0x83f8aa80)
extern const float MoveLimitAngleUp;  // retail default: 80.0f (@ 0x83f8aa84)
extern const float MoveLimitAngleDown;  // retail default: 30.0f (@ 0x83f8aa88)
extern const float OverLimitMoveRate;  // retail default: 0.0f (@ 0x83f8aa8c)
extern const float OverLimitSwitchingMargin;  // retail default: 5.0f (@ 0x83f8aa90)
extern const bool IsEnableFocusAdjustment;  // retail default: false (@ 0x83f8aa94)
extern const bool IsEnablePolarSystemMotion;  // retail default: false (@ 0x83f8aa95)
extern const bool IsEnablePolarAdjustment;  // retail default: false (@ 0x83f8aa96)
extern const float PolarAdjustTransitionStartAngle;  // retail default: 10.0f (@ 0x83f8aa98)
extern const float PolarAdjustTransitionEndAngle;  // retail default: 80.0f (@ 0x83f8aa9c)
extern const bool IsEnableHorizonRollAdjustment;  // retail default: false (@ 0x83f8aaa0)
extern const float HorizonRollAdjustStartAngleR;  // retail default: 0.0f (@ 0x83f8aaa4)
extern const float HorizonRollAdjustMaxAngleR;  // retail default: 15.0f (@ 0x83f8aaa8)
extern const float HorizonRollAdjustStartAngleL;  // retail default: 0.0f (@ 0x83f8aaac)
extern const float HorizonRollAdjustMaxAngleL;  // retail default: 15.0f (@ 0x83f8aab0)
extern const bool ReverseHorizonRollAdjustment;  // retail default: false (@ 0x83f8aab4)
extern const bool IsEnableMoveRangeAngleClip;  // retail default: false (@ 0x83f8aab5)
extern const float MoveRangeAngleClipStartAngle;  // retail default: 90.0f (@ 0x83f8aab8)
extern const float MoveRangeAngleClipEndAngle;  // retail default: 180.0f (@ 0x83f8aabc)
extern const bool OverwriteTargetAreaExpansion;  // retail default: false (@ 0x83f8aac0)
extern const bool EnableTargetAreaExpansion;  // retail default: false (@ 0x83f8aac1)
extern const sead::SafeString LookingTargetAreaParamName;
}  // namespace LookIKResourceVariationUnitParamDefaults

pp::VisitResult LookIKResourceVariationUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, LookIKResourceVariationUnitParamKeys::Key, m##Key, &LookIKResourceVariationUnitParam::m##Key##Override, \
                             Index, LookIKResourceVariationUnitParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(LookIKResourceVariationUnitParam, BlendRate, 0);
    VISIT_FIELD(LookIKResourceVariationUnitParam, MoveMulRateStartFocus, 1);
    VISIT_FIELD(LookIKResourceVariationUnitParam, MoveMulRateOutOfFocus, 2);
    VISIT_FIELD(LookIKResourceVariationUnitParam, ApplyLookOffsetAfterMoveLimit, 4);
    VISIT_FIELD(LookIKResourceVariationUnitParam, SightTransRootBoneName, 5);
    VISIT_FIELD(LookIKResourceVariationUnitParam, SightTransOffset, 6);
    VISIT_FIELD(LookIKResourceVariationUnitParam, SightRotateRootBoneName, 7);
    VISIT_FIELD(LookIKResourceVariationUnitParam, SightRotateRootForwardAxis, 8);
    VISIT_FIELD(LookIKResourceVariationUnitParam, SightRotateRootUpAxis, 9);
    VISIT_FIELD(LookIKResourceVariationUnitParam, SightRotateOffset, 10);
    VISIT_FIELD(LookIKResourceVariationUnitParam, IsEnableBindPoseOverwrite, 11);
    VISIT_FIELD(LookIKResourceVariationUnitParam, IsEnableRestRange, 12);
    VISIT_FIELD(LookIKResourceVariationUnitParam, InRestRangeMotionRate, 13);
    VISIT_FIELD(LookIKResourceVariationUnitParam, RestRangeAngleRight, 14);
    VISIT_FIELD(LookIKResourceVariationUnitParam, RestRangeAngleLeft, 15);
    VISIT_FIELD(LookIKResourceVariationUnitParam, RestRangeAngleUp, 16);
    VISIT_FIELD(LookIKResourceVariationUnitParam, RestRangeAngleDown, 17);
    VISIT_FIELD(LookIKResourceVariationUnitParam, RestRangeSwitchingMargin, 18);
    VISIT_FIELD(LookIKResourceVariationUnitParam, IsEnableLimitMoveRange, 19);
    VISIT_FIELD(LookIKResourceVariationUnitParam, MoveLimitAngleRight, 20);
    VISIT_FIELD(LookIKResourceVariationUnitParam, MoveLimitAngleLeft, 21);
    VISIT_FIELD(LookIKResourceVariationUnitParam, MoveLimitAngleUp, 22);
    VISIT_FIELD(LookIKResourceVariationUnitParam, MoveLimitAngleDown, 23);
    VISIT_FIELD(LookIKResourceVariationUnitParam, OverLimitMoveRate, 24);
    VISIT_FIELD(LookIKResourceVariationUnitParam, OverLimitSwitchingMargin, 25);
    VISIT_FIELD(LookIKResourceVariationUnitParam, IsEnableFocusAdjustment, 26);
    VISIT_FIELD(LookIKResourceVariationUnitParam, IsEnablePolarSystemMotion, 27);
    VISIT_FIELD(LookIKResourceVariationUnitParam, IsEnablePolarAdjustment, 28);
    VISIT_FIELD(LookIKResourceVariationUnitParam, PolarAdjustTransitionStartAngle, 29);
    VISIT_FIELD(LookIKResourceVariationUnitParam, PolarAdjustTransitionEndAngle, 30);
    VISIT_FIELD(LookIKResourceVariationUnitParam, IsEnableHorizonRollAdjustment, 31);
    VISIT_FIELD(LookIKResourceVariationUnitParam, HorizonRollAdjustStartAngleR, 32);
    VISIT_FIELD(LookIKResourceVariationUnitParam, HorizonRollAdjustMaxAngleR, 33);
    VISIT_FIELD(LookIKResourceVariationUnitParam, HorizonRollAdjustStartAngleL, 34);
    VISIT_FIELD(LookIKResourceVariationUnitParam, HorizonRollAdjustMaxAngleL, 35);
    VISIT_FIELD(LookIKResourceVariationUnitParam, ReverseHorizonRollAdjustment, 36);
    VISIT_FIELD(LookIKResourceVariationUnitParam, IsEnableMoveRangeAngleClip, 37);
    VISIT_FIELD(LookIKResourceVariationUnitParam, MoveRangeAngleClipStartAngle, 38);
    VISIT_FIELD(LookIKResourceVariationUnitParam, MoveRangeAngleClipEndAngle, 39);
    VISIT_FIELD(LookIKResourceVariationUnitParam, OverwriteTargetAreaExpansion, 40);
    VISIT_FIELD(LookIKResourceVariationUnitParam, EnableTargetAreaExpansion, 41);
    VISIT_FIELD(LookIKResourceVariationUnitParam, LookingTargetAreaParamName, 42);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
