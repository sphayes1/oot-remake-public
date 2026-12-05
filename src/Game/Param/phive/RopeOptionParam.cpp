#include "game/param/phive/RopeOptionParam.h"

namespace pp {
template <> struct ParamParent<phive::RopeOptionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::RopeOptionParamCorrectNodeMassForceModeValue>;
extern template class TypedParam<phive::RopeOptionParamCorrectNodeMassStretchModeValue>;
extern template class TypedParam<phive::RopeOptionParamMinCorrectedMassModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RopeOptionParamKeys {
inline constexpr char OptionName[] = "OptionName";
inline constexpr char ThicknessScale[] = "ThicknessScale";
inline constexpr char EndSideOffset[] = "EndSideOffset";
inline constexpr char IsModelComplement[] = "IsModelComplement";
inline constexpr char ModelComplementEnableMaxRate[] = "ModelComplementEnableMaxRate";
inline constexpr char ModelComplementEnableMinRate[] = "ModelComplementEnableMinRate";
inline constexpr char ModelComplementMinOffsetRate[] = "ModelComplementMinOffsetRate";
inline constexpr char MinCorrectedMassMode[] = "MinCorrectedMassMode";
inline constexpr char MinCorrectedMassRate[] = "MinCorrectedMassRate";
inline constexpr char CorrectNodeMassStretchMode[] = "CorrectNodeMassStretchMode";
inline constexpr char CalcNodeMassRate[] = "CalcNodeMassRate";
inline constexpr char CorrectStartLengthRatio[] = "CorrectStartLengthRatio";
inline constexpr char CorrectLengthRatioRange[] = "CorrectLengthRatioRange";
inline constexpr char CorrectNodeMassForceMode[] = "CorrectNodeMassForceMode";
inline constexpr char KgPerForce[] = "KgPerForce";
inline constexpr char KgPerForceMax[] = "KgPerForceMax";
inline constexpr char ForceCorrectStartLengthRatio[] = "ForceCorrectStartLengthRatio";
inline constexpr char ForceCorrectLengthRatioRange[] = "ForceCorrectLengthRatioRange";
inline constexpr char IncreaseForceMassRate[] = "IncreaseForceMassRate";
inline constexpr char DecreaseForceMassRate[] = "DecreaseForceMassRate";
inline constexpr char MaxNodeForceMass[] = "MaxNodeForceMass";
inline constexpr char IsBreakableByForce[] = "IsBreakableByForce";
inline constexpr char BreakForceThreshold[] = "BreakForceThreshold";
inline constexpr char IsBreakableByDistance[] = "IsBreakableByDistance";
inline constexpr char BreakDistanceThreshold[] = "BreakDistanceThreshold";
inline constexpr char JointFriction[] = "JointFriction";
inline constexpr char IsEnableConeAngleLimit[] = "IsEnableConeAngleLimit";
inline constexpr char ConeAngleLimitMax[] = "ConeAngleLimitMax";
inline constexpr char IsEnableSpring[] = "IsEnableSpring";
inline constexpr char SpringStiffness[] = "SpringStiffness";
inline constexpr char SpringDumping[] = "SpringDumping";
inline constexpr char IsTwistFreeMatrix[] = "IsTwistFreeMatrix";
}  // namespace RopeOptionParamKeys

namespace __attribute__((visibility("hidden"))) RopeOptionParamDefaults {
extern const sead::SafeString OptionName;
extern const float ThicknessScale;  // retail default: 1.0f (@ 0x83f8c1d0)
extern const float EndSideOffset;  // retail default: 0.08f (@ 0x83f8c1d4)
extern const bool IsModelComplement;  // retail default: false (@ 0x83f8c1d8)
extern const float ModelComplementEnableMaxRate;  // retail default: 0.95f (@ 0x83f8c1dc)
extern const float ModelComplementEnableMinRate;  // retail default: 0.25f (@ 0x83f8c1e0)
extern const float ModelComplementMinOffsetRate;  // retail default: 0.9f (@ 0x83f8c1e4)
extern const RopeOptionParamMinCorrectedMassModeValue MinCorrectedMassMode;
extern const float MinCorrectedMassRate;  // retail default: 1.0f (@ 0x83f8c1ec)
extern const RopeOptionParamCorrectNodeMassStretchModeValue CorrectNodeMassStretchMode;
extern const float CalcNodeMassRate;  // retail default: 0.2f (@ 0x83f8c1f4)
extern const float CorrectStartLengthRatio;  // retail default: 0.9f (@ 0x83f8c1f8)
extern const float CorrectLengthRatioRange;  // retail default: 1.1f (@ 0x83f8c1fc)
extern const RopeOptionParamCorrectNodeMassForceModeValue CorrectNodeMassForceMode;
extern const float KgPerForce;  // retail default: 0.001f (@ 0x83f8c204)
extern const float KgPerForceMax;  // retail default: 0.002f (@ 0x83f8c208)
extern const float ForceCorrectStartLengthRatio;  // retail default: 1.0f (@ 0x83f8c20c)
extern const float ForceCorrectLengthRatioRange;  // retail default: 1.25f (@ 0x83f8c210)
extern const float IncreaseForceMassRate;  // retail default: 0.5f (@ 0x83f8c214)
extern const float DecreaseForceMassRate;  // retail default: 0.05f (@ 0x83f8c218)
extern const float MaxNodeForceMass;  // retail default: 15000.0f (@ 0x83f8c21c)
extern const bool IsBreakableByForce;  // retail default: false (@ 0x83f8c220)
extern const float BreakForceThreshold;  // retail default: 10000.0f (@ 0x83f8c224)
extern const bool IsBreakableByDistance;  // retail default: false (@ 0x83f8c228)
extern const float BreakDistanceThreshold;  // retail default: 1.0f (@ 0x83f8c22c)
extern const float JointFriction;  // retail default: 1.0f (@ 0x83f8c230)
extern const bool IsEnableConeAngleLimit;  // retail default: false (@ 0x83f8c234)
extern const float ConeAngleLimitMax;  // retail default: 180.0f (@ 0x83f8c238)
extern const bool IsEnableSpring;  // retail default: false (@ 0x83f8c23c)
extern const float SpringStiffness;  // retail default: 100.0f (@ 0x83f8c240)
extern const float SpringDumping;  // retail default: 10.0f (@ 0x83f8c244)
extern const bool IsTwistFreeMatrix;  // retail default: false (@ 0x83f8c248)
}  // namespace RopeOptionParamDefaults

pp::VisitResult RopeOptionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RopeOptionParamKeys::Key, m##Key, &RopeOptionParam::m##Key##Override, \
                             Index, RopeOptionParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(RopeOptionParam, OptionName, 0);
    VISIT_FIELD(RopeOptionParam, ThicknessScale, 1);
    VISIT_FIELD(RopeOptionParam, EndSideOffset, 2);
    VISIT_FIELD(RopeOptionParam, IsModelComplement, 3);
    VISIT_FIELD(RopeOptionParam, ModelComplementEnableMaxRate, 4);
    VISIT_FIELD(RopeOptionParam, ModelComplementEnableMinRate, 5);
    VISIT_FIELD(RopeOptionParam, ModelComplementMinOffsetRate, 6);
    VISIT_FIELD(RopeOptionParam, MinCorrectedMassMode, 7);
    VISIT_FIELD(RopeOptionParam, MinCorrectedMassRate, 8);
    VISIT_FIELD(RopeOptionParam, CorrectNodeMassStretchMode, 9);
    VISIT_FIELD(RopeOptionParam, CalcNodeMassRate, 10);
    VISIT_FIELD(RopeOptionParam, CorrectStartLengthRatio, 11);
    VISIT_FIELD(RopeOptionParam, CorrectLengthRatioRange, 12);
    VISIT_FIELD(RopeOptionParam, CorrectNodeMassForceMode, 13);
    VISIT_FIELD(RopeOptionParam, KgPerForce, 14);
    VISIT_FIELD(RopeOptionParam, KgPerForceMax, 15);
    VISIT_FIELD(RopeOptionParam, ForceCorrectStartLengthRatio, 16);
    VISIT_FIELD(RopeOptionParam, ForceCorrectLengthRatioRange, 17);
    VISIT_FIELD(RopeOptionParam, IncreaseForceMassRate, 18);
    VISIT_FIELD(RopeOptionParam, DecreaseForceMassRate, 19);
    VISIT_FIELD(RopeOptionParam, MaxNodeForceMass, 20);
    VISIT_FIELD(RopeOptionParam, IsBreakableByForce, 21);
    VISIT_FIELD(RopeOptionParam, BreakForceThreshold, 22);
    VISIT_FIELD(RopeOptionParam, IsBreakableByDistance, 23);
    VISIT_FIELD(RopeOptionParam, BreakDistanceThreshold, 24);
    VISIT_FIELD(RopeOptionParam, JointFriction, 25);
    VISIT_FIELD(RopeOptionParam, IsEnableConeAngleLimit, 26);
    VISIT_FIELD(RopeOptionParam, ConeAngleLimitMax, 27);
    VISIT_FIELD(RopeOptionParam, IsEnableSpring, 28);
    VISIT_FIELD(RopeOptionParam, SpringStiffness, 29);
    VISIT_FIELD(RopeOptionParam, SpringDumping, 30);
    VISIT_FIELD(RopeOptionParam, IsTwistFreeMatrix, 31);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
