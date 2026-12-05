#include "game/param/phive/RopeOptionParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::RopeOptionParamMinCorrectedMassModeValue>;
extern template class TypedParam<phive::RopeOptionParamCorrectNodeMassStretchModeValue>;
extern template class TypedParam<phive::RopeOptionParamCorrectNodeMassForceModeValue>;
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

pp::VisitResult RopeOptionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RopeOptionParamKeys::OptionName, getOptionName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::ThicknessScale, getThicknessScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::EndSideOffset, getEndSideOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::IsModelComplement, getIsModelComplement()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::ModelComplementEnableMaxRate, getModelComplementEnableMaxRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::ModelComplementEnableMinRate, getModelComplementEnableMinRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::ModelComplementMinOffsetRate, getModelComplementMinOffsetRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::MinCorrectedMassMode, getMinCorrectedMassMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::MinCorrectedMassRate, getMinCorrectedMassRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::CorrectNodeMassStretchMode, getCorrectNodeMassStretchMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::CalcNodeMassRate, getCalcNodeMassRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::CorrectStartLengthRatio, getCorrectStartLengthRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::CorrectLengthRatioRange, getCorrectLengthRatioRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::CorrectNodeMassForceMode, getCorrectNodeMassForceMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::KgPerForce, getKgPerForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::KgPerForceMax, getKgPerForceMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::ForceCorrectStartLengthRatio, getForceCorrectStartLengthRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::ForceCorrectLengthRatioRange, getForceCorrectLengthRatioRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::IncreaseForceMassRate, getIncreaseForceMassRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::DecreaseForceMassRate, getDecreaseForceMassRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::MaxNodeForceMass, getMaxNodeForceMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::IsBreakableByForce, getIsBreakableByForce()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::BreakForceThreshold, getBreakForceThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::IsBreakableByDistance, getIsBreakableByDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::BreakDistanceThreshold, getBreakDistanceThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::JointFriction, getJointFriction()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::IsEnableConeAngleLimit, getIsEnableConeAngleLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::ConeAngleLimitMax, getConeAngleLimitMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::IsEnableSpring, getIsEnableSpring()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::SpringStiffness, getSpringStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::SpringDumping, getSpringDumping()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeOptionParamKeys::IsTwistFreeMatrix, getIsTwistFreeMatrix()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
