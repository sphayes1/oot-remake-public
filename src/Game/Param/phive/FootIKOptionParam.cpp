#include "game/param/phive/FootIKOptionParam.h"

namespace pp {
template <> struct ParamParent<phive::FootIKOptionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::FootIKOptionParamAnkleAdjustModeValue>;
extern template class TypedParam<phive::FootIKOptionParamFootIKModeValue>;
extern template class TypedParam<phive::FootIKOptionParamForceDisableUpdateTargetValue>;
extern template class TypedParam<phive::FootIKOptionParamWaistControlModeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FootIKOptionParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char WaistControlMode[] = "WaistControlMode";
inline constexpr char RayCastLengthScale[] = "RayCastLengthScale";
inline constexpr char RayCastLengthExtra[] = "RayCastLengthExtra";
inline constexpr char NormalAngleMax[] = "NormalAngleMax";
inline constexpr char MinAngleKneeAndToe[] = "MinAngleKneeAndToe";
inline constexpr char Limit_FromIKBone[] = "Limit_FromIKBone";
inline constexpr char Limit_FromStartBone[] = "Limit_FromStartBone";
inline constexpr char UpdateChatteringDistance[] = "UpdateChatteringDistance";
inline constexpr char RayCastChatteringDistance[] = "RayCastChatteringDistance";
inline constexpr char RayResultChatteringDistance[] = "RayResultChatteringDistance";
inline constexpr char RayHitExtraOffset[] = "RayHitExtraOffset";
inline constexpr char FootIKMode[] = "FootIKMode";
inline constexpr char AddGroundHeightEndLength[] = "AddGroundHeightEndLength";
inline constexpr char ClampBackTargetY[] = "ClampBackTargetY";
inline constexpr char UseRayHitAsTarget[] = "UseRayHitAsTarget";
inline constexpr char EnableIKModificationSpeedLimit[] = "EnableIKModificationSpeedLimit";
inline constexpr char IKModificationSpeedLimit[] = "IKModificationSpeedLimit";
inline constexpr char IgnoreDisableTemporary[] = "IgnoreDisableTemporary";
inline constexpr char AdjustAnkleToSlopeMaxDeg[] = "AdjustAnkleToSlopeMaxDeg";
inline constexpr char AdjustWaist[] = "AdjustWaist";
inline constexpr char AdjustWaistMoving[] = "AdjustWaistMoving";
inline constexpr char AdjustWaistUpward[] = "AdjustWaistUpward";
inline constexpr char WaistControlLegNum[] = "WaistControlLegNum";
inline constexpr char EnablePreventStreching[] = "EnablePreventStreching";
inline constexpr char StrechingFactorAnimation[] = "StrechingFactorAnimation";
inline constexpr char StrechingFactorFromHip[] = "StrechingFactorFromHip";
inline constexpr char EnableHeightLimit[] = "EnableHeightLimit";
inline constexpr char MinHeight[] = "MinHeight";
inline constexpr char MaxHeight[] = "MaxHeight";
inline constexpr char EnabledFootLocking[] = "EnabledFootLocking";
inline constexpr char FootLockingThreshold[] = "FootLockingThreshold";
inline constexpr char FootLockingToe[] = "FootLockingToe";
inline constexpr char DisableFootLockingY[] = "DisableFootLockingY";
inline constexpr char DisableFootLockingRot[] = "DisableFootLockingRot";
inline constexpr char FootLockingLimitRange[] = "FootLockingLimitRange";
inline constexpr char FootLockingTransition[] = "FootLockingTransition";
inline constexpr char EnableAxisChengedWorkaround[] = "EnableAxisChengedWorkaround";
inline constexpr char ForceDisableUpdateTarget[] = "ForceDisableUpdateTarget";
inline constexpr char ForceDisableUpdateRotation[] = "ForceDisableUpdateRotation";
inline constexpr char EnableAnimationOverride[] = "EnableAnimationOverride";
inline constexpr char AnimationOverridePosition[] = "AnimationOverridePosition";
inline constexpr char EnableUpdateTargetFromModel[] = "EnableUpdateTargetFromModel";
inline constexpr char ForceOnGround[] = "ForceOnGround";
inline constexpr char TransitionTime[] = "TransitionTime";
inline constexpr char EstimateWithAnimOffset[] = "EstimateWithAnimOffset";
inline constexpr char AnkleAdjustMode[] = "AnkleAdjustMode";
inline constexpr char DisablePrediction[] = "DisablePrediction";
inline constexpr char Weight_FromIKBone[] = "Weight_FromIKBone";
inline constexpr char Weight_FromStartBone[] = "Weight_FromStartBone";
inline constexpr char PelvisLerpUpward[] = "PelvisLerpUpward";
inline constexpr char PelvisLerpDownward[] = "PelvisLerpDownward";
inline constexpr char PelvisCorrectByLowest[] = "PelvisCorrectByLowest";
inline constexpr char ForceSlopeControl[] = "ForceSlopeControl";
inline constexpr char DisableToeControl[] = "DisableToeControl";
inline constexpr char AddtionalCheckWidth[] = "AddtionalCheckWidth";
inline constexpr char AdditionalCheckWidth[] = "AdditionalCheckWidth";
inline constexpr char MovingThresholdMul[] = "MovingThresholdMul";
inline constexpr char MovingThresholdAdd[] = "MovingThresholdAdd";
inline constexpr char RotateThresholdMul[] = "RotateThresholdMul";
inline constexpr char ForceDisableUpdateCorrection[] = "ForceDisableUpdateCorrection";
inline constexpr char AdditionalCheckSklRoot[] = "AdditionalCheckSklRoot";
inline constexpr char AdditionalCheckSklRootLength[] = "AdditionalCheckSklRootLength";
inline constexpr char AdditionalCheckSpeedLimitUp[] = "AdditionalCheckSpeedLimitUp";
inline constexpr char AdditionalCheckSpeedLimitDown[] = "AdditionalCheckSpeedLimitDown";
inline constexpr char EnableSoftChattering[] = "EnableSoftChattering";
inline constexpr char ForceCorrectRateMax[] = "ForceCorrectRateMax";
inline constexpr char DisableUpsideDown[] = "DisableUpsideDown";
}  // namespace FootIKOptionParamKeys

namespace __attribute__((visibility("hidden"))) FootIKOptionParamDefaults {
extern const sead::SafeString Name;
extern const FootIKOptionParamWaistControlModeValue WaistControlMode;
extern const float RayCastLengthScale;  // retail default: 1.0f (@ 0x83f88a48)
extern const float RayCastLengthExtra;  // retail default: 0.0f (@ 0x83f88a4c)
extern const float NormalAngleMax;  // retail default: 90.0f (@ 0x83f88a50)
extern const float MinAngleKneeAndToe;  // retail default: 0.0f (@ 0x83f88a54)
extern const float Limit_FromIKBone;  // retail default: -1.0f (@ 0x83f88a58)
extern const float Limit_FromStartBone;  // retail default: -1.0f (@ 0x83f88a5c)
extern const float UpdateChatteringDistance;  // retail default: 0.05f (@ 0x83f88a60)
extern const float RayCastChatteringDistance;  // retail default: 0.0f (@ 0x83f88a64)
extern const float RayResultChatteringDistance;  // retail default: 0.0f (@ 0x83f88a68)
extern const float RayHitExtraOffset;  // retail default: 0.0f (@ 0x83f88a6c)
extern const FootIKOptionParamFootIKModeValue FootIKMode;
extern const float AddGroundHeightEndLength;  // retail default: 0.0f (@ 0x83f88a74)
extern const bool ClampBackTargetY;  // retail default: false (@ 0x83f88a78)
extern const bool UseRayHitAsTarget;  // retail default: false (@ 0x83f88a79)
extern const bool EnableIKModificationSpeedLimit;  // retail default: false (@ 0x83f88a7a)
extern const float IKModificationSpeedLimit;  // retail default: 1.5f (@ 0x83f88a7c)
extern const bool IgnoreDisableTemporary;  // retail default: false (@ 0x83f88a80)
extern const float AdjustAnkleToSlopeMaxDeg;  // retail default: 90.0f (@ 0x83f88a84)
extern const float AdjustWaist;  // retail default: 0.0f (@ 0x83f88a88)
extern const float AdjustWaistMoving;  // retail default: 0.0f (@ 0x83f88a8c)
extern const float AdjustWaistUpward;  // retail default: 0.0f (@ 0x83f88a90)
extern const int WaistControlLegNum;  // retail default: -1 (@ 0x83f88a94)
extern const bool EnablePreventStreching;  // retail default: false (@ 0x83f88a98)
extern const float StrechingFactorAnimation;  // retail default: -1.0f (@ 0x83f88a9c)
extern const float StrechingFactorFromHip;  // retail default: -1.0f (@ 0x83f88aa0)
extern const bool EnableHeightLimit;  // retail default: false (@ 0x83f88aa4)
extern const float MinHeight;  // retail default: -1.0f (@ 0x83f88aa8)
extern const float MaxHeight;  // retail default: 1.0f (@ 0x83f88aac)
extern const bool EnabledFootLocking;  // retail default: false (@ 0x83f88ab0)
extern const float FootLockingThreshold;  // retail default: 0.05f (@ 0x83f88ab4)
extern const bool FootLockingToe;  // retail default: false (@ 0x83f88ab8)
extern const bool DisableFootLockingY;  // retail default: true (@ 0x83f88ab9)
extern const bool DisableFootLockingRot;  // retail default: true (@ 0x83f88aba)
extern const float FootLockingLimitRange;  // retail default: -1.0f (@ 0x83f88abc)
extern const float FootLockingTransition;  // retail default: 0.1f (@ 0x83f88ac0)
extern const bool EnableAxisChengedWorkaround;  // retail default: false (@ 0x83f88ac4)
extern const FootIKOptionParamForceDisableUpdateTargetValue ForceDisableUpdateTarget;
extern const bool ForceDisableUpdateRotation;  // retail default: false (@ 0x83f88acc)
extern const FootIKOptionParamForceDisableUpdateTargetValue EnableAnimationOverride;
extern const sead::Vector3f AnimationOverridePosition;
extern const FootIKOptionParamForceDisableUpdateTargetValue EnableUpdateTargetFromModel;
extern const bool ForceOnGround;  // retail default: false (@ 0x83f88ae4)
extern const float TransitionTime;  // retail default: 0.0f (@ 0x83f88ae8)
extern const bool EstimateWithAnimOffset;  // retail default: false (@ 0x83f88aec)
extern const FootIKOptionParamAnkleAdjustModeValue AnkleAdjustMode;
extern const bool DisablePrediction;  // retail default: false (@ 0x83f88af4)
extern const float Weight_FromIKBone;  // retail default: 1.0f (@ 0x83f88af8)
extern const float Weight_FromStartBone;  // retail default: 0.0f (@ 0x83f88afc)
extern const float PelvisLerpUpward;  // retail default: 0.2f (@ 0x83f88b00)
extern const float PelvisLerpDownward;  // retail default: 0.2f (@ 0x83f88b04)
extern const bool PelvisCorrectByLowest;  // retail default: false (@ 0x83f88b08)
extern const bool ForceSlopeControl;  // retail default: false (@ 0x83f88b09)
extern const bool DisableToeControl;  // retail default: false (@ 0x83f88b0a)
extern const float AddtionalCheckWidth;  // retail default: -1.0f (@ 0x83f88b0c)
extern const float AdditionalCheckWidth;  // retail default: -1.0f (@ 0x83f88b10)
extern const float MovingThresholdMul;  // retail default: 1.0f (@ 0x83f88b14)
extern const float MovingThresholdAdd;  // retail default: 0.0f (@ 0x83f88b18)
extern const float RotateThresholdMul;  // retail default: 1.0f (@ 0x83f88b1c)
extern const bool ForceDisableUpdateCorrection;  // retail default: false (@ 0x83f88b20)
extern const bool AdditionalCheckSklRoot;  // retail default: false (@ 0x83f88b21)
extern const float AdditionalCheckSklRootLength;  // retail default: 0.0f (@ 0x83f88b24)
extern const float AdditionalCheckSpeedLimitUp;  // retail default: -1.0f (@ 0x83f88b28)
extern const float AdditionalCheckSpeedLimitDown;  // retail default: -1.0f (@ 0x83f88b2c)
extern const bool EnableSoftChattering;  // retail default: false (@ 0x83f88b30)
extern const bool ForceCorrectRateMax;  // retail default: false (@ 0x83f88b31)
extern const bool DisableUpsideDown;  // retail default: false (@ 0x83f88b32)
}  // namespace FootIKOptionParamDefaults

pp::VisitResult FootIKOptionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, FootIKOptionParamKeys::Key, m##Key, &FootIKOptionParam::m##Key##Override, \
                             Index, FootIKOptionParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(FootIKOptionParam, Name, 0);
    VISIT_FIELD(FootIKOptionParam, WaistControlMode, 1);
    VISIT_FIELD(FootIKOptionParam, RayCastLengthScale, 2);
    VISIT_FIELD(FootIKOptionParam, RayCastLengthExtra, 3);
    VISIT_FIELD(FootIKOptionParam, NormalAngleMax, 5);
    VISIT_FIELD(FootIKOptionParam, MinAngleKneeAndToe, 6);
    VISIT_FIELD(FootIKOptionParam, Limit_FromIKBone, 7);
    VISIT_FIELD(FootIKOptionParam, Limit_FromStartBone, 8);
    VISIT_FIELD(FootIKOptionParam, UpdateChatteringDistance, 9);
    VISIT_FIELD(FootIKOptionParam, RayCastChatteringDistance, 10);
    VISIT_FIELD(FootIKOptionParam, RayResultChatteringDistance, 11);
    VISIT_FIELD(FootIKOptionParam, RayHitExtraOffset, 12);
    VISIT_FIELD(FootIKOptionParam, FootIKMode, 13);
    VISIT_FIELD(FootIKOptionParam, AddGroundHeightEndLength, 14);
    VISIT_FIELD(FootIKOptionParam, ClampBackTargetY, 15);
    VISIT_FIELD(FootIKOptionParam, UseRayHitAsTarget, 16);
    VISIT_FIELD(FootIKOptionParam, EnableIKModificationSpeedLimit, 17);
    VISIT_FIELD(FootIKOptionParam, IKModificationSpeedLimit, 18);
    VISIT_FIELD(FootIKOptionParam, IgnoreDisableTemporary, 19);
    VISIT_FIELD(FootIKOptionParam, AdjustAnkleToSlopeMaxDeg, 20);
    VISIT_FIELD(FootIKOptionParam, AdjustWaist, 21);
    VISIT_FIELD(FootIKOptionParam, AdjustWaistMoving, 22);
    VISIT_FIELD(FootIKOptionParam, AdjustWaistUpward, 23);
    VISIT_FIELD(FootIKOptionParam, WaistControlLegNum, 24);
    VISIT_FIELD(FootIKOptionParam, EnablePreventStreching, 25);
    VISIT_FIELD(FootIKOptionParam, StrechingFactorAnimation, 26);
    VISIT_FIELD(FootIKOptionParam, StrechingFactorFromHip, 27);
    VISIT_FIELD(FootIKOptionParam, EnableHeightLimit, 28);
    VISIT_FIELD(FootIKOptionParam, MinHeight, 29);
    VISIT_FIELD(FootIKOptionParam, MaxHeight, 30);
    VISIT_FIELD(FootIKOptionParam, EnabledFootLocking, 31);
    VISIT_FIELD(FootIKOptionParam, FootLockingThreshold, 32);
    VISIT_FIELD(FootIKOptionParam, FootLockingToe, 33);
    VISIT_FIELD(FootIKOptionParam, DisableFootLockingY, 34);
    VISIT_FIELD(FootIKOptionParam, DisableFootLockingRot, 35);
    VISIT_FIELD(FootIKOptionParam, FootLockingLimitRange, 36);
    VISIT_FIELD(FootIKOptionParam, FootLockingTransition, 37);
    VISIT_FIELD(FootIKOptionParam, EnableAxisChengedWorkaround, 38);
    VISIT_FIELD(FootIKOptionParam, ForceDisableUpdateTarget, 39);
    VISIT_FIELD(FootIKOptionParam, ForceDisableUpdateRotation, 40);
    VISIT_FIELD(FootIKOptionParam, EnableAnimationOverride, 41);
    VISIT_FIELD(FootIKOptionParam, AnimationOverridePosition, 42);
    VISIT_FIELD(FootIKOptionParam, EnableUpdateTargetFromModel, 43);
    VISIT_FIELD(FootIKOptionParam, ForceOnGround, 44);
    VISIT_FIELD(FootIKOptionParam, TransitionTime, 45);
    VISIT_FIELD(FootIKOptionParam, EstimateWithAnimOffset, 46);
    VISIT_FIELD(FootIKOptionParam, AnkleAdjustMode, 47);
    VISIT_FIELD(FootIKOptionParam, DisablePrediction, 48);
    VISIT_FIELD(FootIKOptionParam, Weight_FromIKBone, 49);
    VISIT_FIELD(FootIKOptionParam, Weight_FromStartBone, 50);
    VISIT_FIELD(FootIKOptionParam, PelvisLerpUpward, 51);
    VISIT_FIELD(FootIKOptionParam, PelvisLerpDownward, 52);
    VISIT_FIELD(FootIKOptionParam, PelvisCorrectByLowest, 53);
    VISIT_FIELD(FootIKOptionParam, ForceSlopeControl, 54);
    VISIT_FIELD(FootIKOptionParam, DisableToeControl, 55);
    VISIT_FIELD(FootIKOptionParam, AddtionalCheckWidth, 56);
    VISIT_FIELD(FootIKOptionParam, AdditionalCheckWidth, 57);
    VISIT_FIELD(FootIKOptionParam, MovingThresholdMul, 58);
    VISIT_FIELD(FootIKOptionParam, MovingThresholdAdd, 59);
    VISIT_FIELD(FootIKOptionParam, RotateThresholdMul, 60);
    VISIT_FIELD(FootIKOptionParam, ForceDisableUpdateCorrection, 61);
    VISIT_FIELD(FootIKOptionParam, AdditionalCheckSklRoot, 62);
    VISIT_FIELD(FootIKOptionParam, AdditionalCheckSklRootLength, 63);
    VISIT_FIELD(FootIKOptionParam, AdditionalCheckSpeedLimitUp, 64);
    VISIT_FIELD(FootIKOptionParam, AdditionalCheckSpeedLimitDown, 65);
    VISIT_FIELD(FootIKOptionParam, EnableSoftChattering, 66);
    VISIT_FIELD(FootIKOptionParam, ForceCorrectRateMax, 67);
    VISIT_FIELD(FootIKOptionParam, DisableUpsideDown, 68);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
