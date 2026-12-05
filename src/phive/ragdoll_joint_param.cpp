#include "phive/RagdollJointParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<phive::RagdollJointParamHingeAxisValue>;
extern template class TypedParam<phive::RagdollJointParamTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollJointParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char ConeAngle[] = "ConeAngle";
inline constexpr char PlaneAngleMin[] = "PlaneAngleMin";
inline constexpr char PlaneAngleMax[] = "PlaneAngleMax";
inline constexpr char TwistAngleMin[] = "TwistAngleMin";
inline constexpr char TwistAngleMax[] = "TwistAngleMax";
inline constexpr char HingeAxis[] = "HingeAxis";
inline constexpr char HingeAngleMin[] = "HingeAngleMin";
inline constexpr char HingeAngleMax[] = "HingeAngleMax";
inline constexpr char Friction[] = "Friction";
inline constexpr char RotationOffset[] = "RotationOffset";
inline constexpr char ConeOffset[] = "ConeOffset";
}  // namespace RagdollJointParamKeys

pp::VisitResult RagdollJointParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = RagdollJointParamKeys;

    if (visitor.field(keys::Type, getType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ConeAngle, getConeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PlaneAngleMin, getPlaneAngleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PlaneAngleMax, getPlaneAngleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TwistAngleMin, getTwistAngleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TwistAngleMax, getTwistAngleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HingeAxis, getHingeAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HingeAngleMin, getHingeAngleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HingeAngleMax, getHingeAngleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Friction, getFriction()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RotationOffset, getRotationOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ConeOffset, getConeOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
