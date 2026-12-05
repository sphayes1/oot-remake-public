#include "game/param/phive/RagdollAnimationDriveParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RagdollAnimationDriveParamDefaultDriveTypeValue>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollAnimationDriveParamKeys {
inline constexpr char DefaultAnimationRatio[] = "DefaultAnimationRatio";
inline constexpr char DefaultDriveType[] = "DefaultDriveType";
inline constexpr char MotorStiffnessScale[] = "MotorStiffnessScale";
inline constexpr char MotorDampingScale[] = "MotorDampingScale";
inline constexpr char MotorAnimLerpStartRatio[] = "MotorAnimLerpStartRatio";
inline constexpr char EnableMotorForceLimit[] = "EnableMotorForceLimit";
inline constexpr char MotorForceLimit[] = "MotorForceLimit";
inline constexpr char EnableAccelAffectAnimRate[] = "EnableAccelAffectAnimRate";
inline constexpr char AnimRateAffectedAccelMin[] = "AnimRateAffectedAccelMin";
inline constexpr char AnimRateAffectedAccelMax[] = "AnimRateAffectedAccelMax";
inline constexpr char EnableStartAnimRateTranslation[] = "EnableStartAnimRateTranslation";
inline constexpr char StartAnimRateTransFrames[] = "StartAnimRateTransFrames";
inline constexpr char StartAnimRateTransCurve[] = "StartAnimRateTransCurve";
inline constexpr char FixedMotorDrive[] = "FixedMotorDrive";
}  // namespace RagdollAnimationDriveParamKeys

pp::VisitResult RagdollAnimationDriveParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollAnimationDriveParamKeys::DefaultAnimationRatio, getDefaultAnimationRatio())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::DefaultDriveType, getDefaultDriveType()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::MotorStiffnessScale, getMotorStiffnessScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::MotorDampingScale, getMotorDampingScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::MotorAnimLerpStartRatio, getMotorAnimLerpStartRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::EnableMotorForceLimit, getEnableMotorForceLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::MotorForceLimit, getMotorForceLimit()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::EnableAccelAffectAnimRate, getEnableAccelAffectAnimRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::AnimRateAffectedAccelMin, getAnimRateAffectedAccelMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::AnimRateAffectedAccelMax, getAnimRateAffectedAccelMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::EnableStartAnimRateTranslation, getEnableStartAnimRateTranslation()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::StartAnimRateTransFrames, getStartAnimRateTransFrames()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::StartAnimRateTransCurve, getStartAnimRateTransCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollAnimationDriveParamKeys::FixedMotorDrive, getFixedMotorDrive()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
