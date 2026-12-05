#include "game/param/phive/HandIKSettingsParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::HandIKSettingsParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::HandIKSettingsParamEnableUpdateTargetFromModelValue>;
extern template class TypedParam<phive::HandIKSettingsParamForceDisableUpdateTargetSpaceValue>;
extern template class TypedParam<pp::Vector3i>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HandIKSettingsParamKeys {
inline constexpr char EnableUpdateTargetFromModel[] = "EnableUpdateTargetFromModel";
inline constexpr char EnableUpdateTargetFromModelRot[] = "EnableUpdateTargetFromModelRot";
inline constexpr char EnableManualTarget[] = "EnableManualTarget";
inline constexpr char IsUseLocatorProvider[] = "IsUseLocatorProvider";
inline constexpr char EnableSelfTargetBone[] = "EnableSelfTargetBone";
inline constexpr char EnableTargetTransform[] = "EnableTargetTransform";
inline constexpr char EnableInterlocking[] = "EnableInterlocking";
inline constexpr char EnableCollisionCorrection[] = "EnableCollisionCorrection";
inline constexpr char EnableCliffHolding[] = "EnableCliffHolding";
inline constexpr char SelfTargetBone[] = "SelfTargetBone";
inline constexpr char SelfTargetBoneOffsetTargetSpace[] = "SelfTargetBoneOffsetTargetSpace";
inline constexpr char SelfTargetBoneOffsetIKBoneSpace[] = "SelfTargetBoneOffsetIKBoneSpace";
inline constexpr char SelfTargetBoneOffsetModelSpace[] = "SelfTargetBoneOffsetModelSpace";
inline constexpr char SelfTargetBoneOffsetRot[] = "SelfTargetBoneOffsetRot";
inline constexpr char EnableAlignSelfTargetBoneAxis[] = "EnableAlignSelfTargetBoneAxis";
inline constexpr char SelfTargetBoneIKBoneAxis[] = "SelfTargetBoneIKBoneAxis";
inline constexpr char SelfTargetBoneTargetBoneAxis[] = "SelfTargetBoneTargetBoneAxis";
inline constexpr char TargetTransformBone[] = "TargetTransformBone";
inline constexpr char TargetTransformRate[] = "TargetTransformRate";
inline constexpr char InterlockingBone[] = "InterlockingBone";
inline constexpr char InterlockingDelayFrame[] = "InterlockingDelayFrame";
inline constexpr char InterlockingFactor[] = "InterlockingFactor";
inline constexpr char InterlockingRotAnimRate[] = "InterlockingRotAnimRate";
inline constexpr char RayCastExtraLength[] = "RayCastExtraLength";
inline constexpr char RayCastLengthScale[] = "RayCastLengthScale";
inline constexpr char RayCastLengthExtra[] = "RayCastLengthExtra";
inline constexpr char RayHitExtraOffset[] = "RayHitExtraOffset";
inline constexpr char NormalAngleMax[] = "NormalAngleMax";
inline constexpr char TargetChatteringDistance[] = "TargetChatteringDistance";
inline constexpr char Limit_RayCastStart[] = "Limit_RayCastStart";
inline constexpr char Limit_RayCastEnd[] = "Limit_RayCastEnd";
inline constexpr char RayCastChatteringDistance[] = "RayCastChatteringDistance";
inline constexpr char RayResultChatteringDistance[] = "RayResultChatteringDistance";
inline constexpr char UseRayHitAsTarget[] = "UseRayHitAsTarget";
inline constexpr char EnableWristRotWithRayNormal[] = "EnableWristRotWithRayNormal";
inline constexpr char AnimationStableDistance[] = "AnimationStableDistance";
inline constexpr char TargetPositionLerpFactor[] = "TargetPositionLerpFactor";
inline constexpr char TargetRotationLerpFactor[] = "TargetRotationLerpFactor";
inline constexpr char LocatorOffset[] = "LocatorOffset";
inline constexpr char LocatorOffsetBone[] = "LocatorOffsetBone";
inline constexpr char LocatorRootBone[] = "LocatorRootBone";
inline constexpr char RayCastLayer[] = "RayCastLayer";
inline constexpr char RayCastLayerValue[] = "RayCastLayerValue";
inline constexpr char RayCastSubLayer[] = "RayCastSubLayer";
inline constexpr char RayCastSubLayerValue[] = "RayCastSubLayerValue";
inline constexpr char RayCastLayerMask[] = "RayCastLayerMask";
inline constexpr char RayCastLayerMaskValue[] = "RayCastLayerMaskValue";
inline constexpr char RayCastSubLayerMask[] = "RayCastSubLayerMask";
inline constexpr char RayCastSubLayerMaskValue[] = "RayCastSubLayerMaskValue";
inline constexpr char CliffHoldingOffsetY[] = "CliffHoldingOffsetY";
inline constexpr char CliffHoldingOffsetZ[] = "CliffHoldingOffsetZ";
inline constexpr char ApplyPositionX[] = "ApplyPositionX";
inline constexpr char ApplyPositionY[] = "ApplyPositionY";
inline constexpr char ApplyPositionZ[] = "ApplyPositionZ";
inline constexpr char ApplyRotation[] = "ApplyRotation";
inline constexpr char ForceDisableUpdateTarget[] = "ForceDisableUpdateTarget";
inline constexpr char ForceDisableUpdateTargetSpace[] = "ForceDisableUpdateTargetSpace";
inline constexpr char ForceDisableUpdateRotation[] = "ForceDisableUpdateRotation";
inline constexpr char EnableAnimationOverride[] = "EnableAnimationOverride";
inline constexpr char AnimationOverridePosition[] = "AnimationOverridePosition";
inline constexpr char EnableAnimationOverrideRot[] = "EnableAnimationOverrideRot";
inline constexpr char AnimationOverrideRotation[] = "AnimationOverrideRotation";
inline constexpr char UseAnimationByDistance[] = "UseAnimationByDistance";
inline constexpr char UseAnimationDistance[] = "UseAnimationDistance";
inline constexpr char UseAnimationDistance_Range[] = "UseAnimationDistance_Range";
inline constexpr char UseAnimationBySec[] = "UseAnimationBySec";
inline constexpr char UseAnimationSec[] = "UseAnimationSec";
inline constexpr char UseAnimationSec_Range[] = "UseAnimationSec_Range";
inline constexpr char EnablePreventStreching[] = "EnablePreventStreching";
inline constexpr char Limit_FromStartBone[] = "Limit_FromStartBone";
inline constexpr char AdjustSklRootUsingHeigherTarget[] = "AdjustSklRootUsingHeigherTarget";
inline constexpr char EnableInitialAnimation[] = "EnableInitialAnimation";
inline constexpr char EnableInitialAnimationRot[] = "EnableInitialAnimationRot";
inline constexpr char DisableIfSamePosition[] = "DisableIfSamePosition";
}  // namespace HandIKSettingsParamKeys

namespace __attribute__((visibility("hidden"))) HandIKSettingsParamDefaults {
extern const HandIKSettingsParamEnableUpdateTargetFromModelValue EnableUpdateTargetFromModel;
extern const bool EnableUpdateTargetFromModelRot;  // retail default: false (@ 0x83f8a524)
extern const bool EnableManualTarget;  // retail default: false (@ 0x83f8a525)
extern const bool IsUseLocatorProvider;  // retail default: false (@ 0x83f8a526)
extern const bool EnableSelfTargetBone;  // retail default: false (@ 0x83f8a527)
extern const bool EnableTargetTransform;  // retail default: false (@ 0x83f8a528)
extern const bool EnableInterlocking;  // retail default: false (@ 0x83f8a529)
extern const bool EnableCollisionCorrection;  // retail default: false (@ 0x83f8a52a)
extern const bool EnableCliffHolding;  // retail default: false (@ 0x83f8a52b)
extern const sead::SafeString SelfTargetBone;
extern const sead::Vector3f SelfTargetBoneOffsetTargetSpace;
extern const sead::Vector3f SelfTargetBoneOffsetIKBoneSpace;
extern const sead::Vector3f SelfTargetBoneOffsetModelSpace;
extern const sead::Vector3f SelfTargetBoneOffsetRot;
extern const HandIKSettingsParamEnableUpdateTargetFromModelValue EnableAlignSelfTargetBoneAxis;
extern const HandIKSettingsParamEnableUpdateTargetFromModelValue SelfTargetBoneIKBoneAxis;
extern const HandIKSettingsParamEnableUpdateTargetFromModelValue SelfTargetBoneTargetBoneAxis;
extern const sead::SafeString TargetTransformBone;
extern const float TargetTransformRate;  // retail default: 1.0f (@ 0x83f8a568)
extern const sead::SafeString InterlockingBone;
extern const pp::Vector3i InterlockingDelayFrame;
extern const sead::Vector3f InterlockingFactor;
extern const float InterlockingRotAnimRate;  // retail default: 0.0f (@ 0x83f8a584)
extern const float RayCastExtraLength;  // retail default: 0.0f (@ 0x83f8a588)
extern const float RayCastLengthScale;  // retail default: 1.0f (@ 0x83f8a58c)
extern const float RayCastLengthExtra;  // retail default: 0.0f (@ 0x83f8a590)
extern const float RayHitExtraOffset;  // retail default: 0.0f (@ 0x83f8a594)
extern const float NormalAngleMax;  // retail default: 90.0f (@ 0x83f8a598)
extern const float TargetChatteringDistance;  // retail default: 0.0f (@ 0x83f8a59c)
extern const float Limit_RayCastStart;  // retail default: 0.0f (@ 0x83f8a5a0)
extern const float Limit_RayCastEnd;  // retail default: 1.0f (@ 0x83f8a5a4)
extern const float RayCastChatteringDistance;  // retail default: 0.0f (@ 0x83f8a5a8)
extern const float RayResultChatteringDistance;  // retail default: 0.0f (@ 0x83f8a5ac)
extern const bool UseRayHitAsTarget;  // retail default: false (@ 0x83f8a5b0)
extern const bool EnableWristRotWithRayNormal;  // retail default: false (@ 0x83f8a5b1)
extern const float AnimationStableDistance;  // retail default: 0.0f (@ 0x83f8a5b4)
extern const float TargetPositionLerpFactor;  // retail default: -1.0f (@ 0x83f8a5b8)
extern const float TargetRotationLerpFactor;  // retail default: -1.0f (@ 0x83f8a5bc)
extern const sead::Vector3f LocatorOffset;
extern const sead::SafeString LocatorOffsetBone;
extern const sead::SafeString LocatorRootBone;
extern const sead::SafeString RayCastLayer;
extern const int RayCastLayerValue;  // retail default: 17 (@ 0x83f8a5cc)
extern const sead::SafeString RayCastSubLayer;
extern const int RayCastSubLayerValue;  // retail default: 0 (@ 0x83f8a5d0)
extern const sead::SafeString RayCastLayerMask;
extern const int RayCastLayerMaskValue;  // retail default: 0 (@ 0x83f8a5d4)
extern const sead::SafeString RayCastSubLayerMask;
extern const int RayCastSubLayerMaskValue;  // retail default: 0 (@ 0x83f8a5d8)
extern const float CliffHoldingOffsetY;  // retail default: 0.0f (@ 0x83f8a5dc)
extern const float CliffHoldingOffsetZ;  // retail default: 0.0f (@ 0x83f8a5e0)
extern const bool ApplyPositionX;  // retail default: true (@ 0x83f8a5e4)
extern const bool ApplyPositionY;  // retail default: true (@ 0x83f8a5e5)
extern const bool ApplyPositionZ;  // retail default: true (@ 0x83f8a5e6)
extern const bool ApplyRotation;  // retail default: true (@ 0x83f8a5e7)
extern const HandIKSettingsParamEnableUpdateTargetFromModelValue ForceDisableUpdateTarget;
extern const HandIKSettingsParamForceDisableUpdateTargetSpaceValue ForceDisableUpdateTargetSpace;
extern const bool ForceDisableUpdateRotation;  // retail default: false (@ 0x83f8a5f0)
extern const HandIKSettingsParamEnableUpdateTargetFromModelValue EnableAnimationOverride;
extern const sead::Vector3f AnimationOverridePosition;
extern const bool EnableAnimationOverrideRot;  // retail default: false (@ 0x83f8a604)
extern const sead::Vector3f AnimationOverrideRotation;
extern const bool UseAnimationByDistance;  // retail default: false (@ 0x83f8a614)
extern const float UseAnimationDistance;  // retail default: -1.0f (@ 0x83f8a618)
extern const float UseAnimationDistance_Range;  // retail default: 0.0f (@ 0x83f8a61c)
extern const bool UseAnimationBySec;  // retail default: false (@ 0x83f8a620)
extern const float UseAnimationSec;  // retail default: -1.0f (@ 0x83f8a624)
extern const float UseAnimationSec_Range;  // retail default: 0.0f (@ 0x83f8a628)
extern const bool EnablePreventStreching;  // retail default: false (@ 0x83f8a62c)
extern const float Limit_FromStartBone;  // retail default: -1.0f (@ 0x83f8a630)
extern const bool AdjustSklRootUsingHeigherTarget;  // retail default: false (@ 0x83f8a634)
extern const HandIKSettingsParamEnableUpdateTargetFromModelValue EnableInitialAnimation;
extern const bool EnableInitialAnimationRot;  // retail default: false (@ 0x83f8a63c)
extern const bool DisableIfSamePosition;  // retail default: false (@ 0x83f8a63d)
}  // namespace HandIKSettingsParamDefaults

pp::VisitResult HandIKSettingsParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, HandIKSettingsParamKeys::Key, m##Key, &HandIKSettingsParam::m##Key##Override, \
                             Index, HandIKSettingsParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HandIKSettingsParam, EnableUpdateTargetFromModel, 0);
    VISIT_FIELD(HandIKSettingsParam, EnableUpdateTargetFromModelRot, 1);
    VISIT_FIELD(HandIKSettingsParam, EnableManualTarget, 2);
    VISIT_FIELD(HandIKSettingsParam, IsUseLocatorProvider, 3);
    VISIT_FIELD(HandIKSettingsParam, EnableSelfTargetBone, 4);
    VISIT_FIELD(HandIKSettingsParam, EnableTargetTransform, 5);
    VISIT_FIELD(HandIKSettingsParam, EnableInterlocking, 6);
    VISIT_FIELD(HandIKSettingsParam, EnableCollisionCorrection, 7);
    VISIT_FIELD(HandIKSettingsParam, EnableCliffHolding, 8);
    VISIT_FIELD(HandIKSettingsParam, SelfTargetBone, 9);
    VISIT_FIELD(HandIKSettingsParam, SelfTargetBoneOffsetTargetSpace, 10);
    VISIT_FIELD(HandIKSettingsParam, SelfTargetBoneOffsetIKBoneSpace, 11);
    VISIT_FIELD(HandIKSettingsParam, SelfTargetBoneOffsetModelSpace, 12);
    VISIT_FIELD(HandIKSettingsParam, SelfTargetBoneOffsetRot, 13);
    VISIT_FIELD(HandIKSettingsParam, EnableAlignSelfTargetBoneAxis, 14);
    VISIT_FIELD(HandIKSettingsParam, SelfTargetBoneIKBoneAxis, 15);
    VISIT_FIELD(HandIKSettingsParam, SelfTargetBoneTargetBoneAxis, 16);
    VISIT_FIELD(HandIKSettingsParam, TargetTransformBone, 17);
    VISIT_FIELD(HandIKSettingsParam, TargetTransformRate, 18);
    VISIT_FIELD(HandIKSettingsParam, InterlockingBone, 19);
    VISIT_FIELD(HandIKSettingsParam, InterlockingDelayFrame, 20);
    VISIT_FIELD(HandIKSettingsParam, InterlockingFactor, 21);
    VISIT_FIELD(HandIKSettingsParam, InterlockingRotAnimRate, 22);
    VISIT_FIELD(HandIKSettingsParam, RayCastExtraLength, 24);
    VISIT_FIELD(HandIKSettingsParam, RayCastLengthScale, 25);
    VISIT_FIELD(HandIKSettingsParam, RayCastLengthExtra, 26);
    VISIT_FIELD(HandIKSettingsParam, RayHitExtraOffset, 27);
    VISIT_FIELD(HandIKSettingsParam, NormalAngleMax, 28);
    VISIT_FIELD(HandIKSettingsParam, TargetChatteringDistance, 29);
    VISIT_FIELD(HandIKSettingsParam, Limit_RayCastStart, 30);
    VISIT_FIELD(HandIKSettingsParam, Limit_RayCastEnd, 31);
    VISIT_FIELD(HandIKSettingsParam, RayCastChatteringDistance, 32);
    VISIT_FIELD(HandIKSettingsParam, RayResultChatteringDistance, 33);
    VISIT_FIELD(HandIKSettingsParam, UseRayHitAsTarget, 34);
    VISIT_FIELD(HandIKSettingsParam, EnableWristRotWithRayNormal, 35);
    VISIT_FIELD(HandIKSettingsParam, AnimationStableDistance, 36);
    VISIT_FIELD(HandIKSettingsParam, TargetPositionLerpFactor, 37);
    VISIT_FIELD(HandIKSettingsParam, TargetRotationLerpFactor, 38);
    VISIT_FIELD(HandIKSettingsParam, LocatorOffset, 40);
    VISIT_FIELD(HandIKSettingsParam, LocatorOffsetBone, 41);
    VISIT_FIELD(HandIKSettingsParam, LocatorRootBone, 42);
    VISIT_FIELD(HandIKSettingsParam, RayCastLayer, 43);
    VISIT_FIELD(HandIKSettingsParam, RayCastLayerValue, 44);
    VISIT_FIELD(HandIKSettingsParam, RayCastSubLayer, 45);
    VISIT_FIELD(HandIKSettingsParam, RayCastSubLayerValue, 46);
    VISIT_FIELD(HandIKSettingsParam, RayCastLayerMask, 47);
    VISIT_FIELD(HandIKSettingsParam, RayCastLayerMaskValue, 48);
    VISIT_FIELD(HandIKSettingsParam, RayCastSubLayerMask, 49);
    VISIT_FIELD(HandIKSettingsParam, RayCastSubLayerMaskValue, 50);
    VISIT_FIELD(HandIKSettingsParam, CliffHoldingOffsetY, 51);
    VISIT_FIELD(HandIKSettingsParam, CliffHoldingOffsetZ, 52);
    VISIT_FIELD(HandIKSettingsParam, ApplyPositionX, 53);
    VISIT_FIELD(HandIKSettingsParam, ApplyPositionY, 54);
    VISIT_FIELD(HandIKSettingsParam, ApplyPositionZ, 55);
    VISIT_FIELD(HandIKSettingsParam, ApplyRotation, 56);
    VISIT_FIELD(HandIKSettingsParam, ForceDisableUpdateTarget, 57);
    VISIT_FIELD(HandIKSettingsParam, ForceDisableUpdateTargetSpace, 58);
    VISIT_FIELD(HandIKSettingsParam, ForceDisableUpdateRotation, 59);
    VISIT_FIELD(HandIKSettingsParam, EnableAnimationOverride, 60);
    VISIT_FIELD(HandIKSettingsParam, AnimationOverridePosition, 61);
    VISIT_FIELD(HandIKSettingsParam, EnableAnimationOverrideRot, 62);
    VISIT_FIELD(HandIKSettingsParam, AnimationOverrideRotation, 63);
    VISIT_FIELD(HandIKSettingsParam, UseAnimationByDistance, 64);
    VISIT_FIELD(HandIKSettingsParam, UseAnimationDistance, 65);
    VISIT_FIELD(HandIKSettingsParam, UseAnimationDistance_Range, 66);
    VISIT_FIELD(HandIKSettingsParam, UseAnimationBySec, 67);
    VISIT_FIELD(HandIKSettingsParam, UseAnimationSec, 68);
    VISIT_FIELD(HandIKSettingsParam, UseAnimationSec_Range, 69);
    VISIT_FIELD(HandIKSettingsParam, EnablePreventStreching, 71);
    VISIT_FIELD(HandIKSettingsParam, Limit_FromStartBone, 72);
    VISIT_FIELD(HandIKSettingsParam, AdjustSklRootUsingHeigherTarget, 73);
    VISIT_FIELD(HandIKSettingsParam, EnableInitialAnimation, 74);
    VISIT_FIELD(HandIKSettingsParam, EnableInitialAnimationRot, 75);
    VISIT_FIELD(HandIKSettingsParam, DisableIfSamePosition, 76);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
