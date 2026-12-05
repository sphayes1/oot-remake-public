#include "game/param/phive/RagdollBodyParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<phive::RagdollBodyParamShapeTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollBodyParamKeys {
inline constexpr char Mass[] = "Mass";
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char Radius[] = "Radius";
inline constexpr char AutoCenter[] = "AutoCenter";
inline constexpr char CenterA[] = "CenterA";
inline constexpr char CenterB[] = "CenterB";
inline constexpr char AutoLength[] = "AutoLength";
inline constexpr char Length[] = "Length";
inline constexpr char ChainEndBone[] = "ChainEndBone";
inline constexpr char SameBone[] = "SameBone";
inline constexpr char FrictionScale[] = "FrictionScale";
inline constexpr char RestitutionScale[] = "RestitutionScale";
inline constexpr char BuoyancyScale[] = "BuoyancyScale";
inline constexpr char EnableSelfCollision[] = "EnableSelfCollision";
inline constexpr char EnableStabilizeConstraint[] = "EnableStabilizeConstraint";
inline constexpr char StabilizeParentBoneName[] = "StabilizeParentBoneName";
}  // namespace RagdollBodyParamKeys

pp::VisitResult RagdollBodyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollBodyParamKeys::Mass, getMass())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::ShapeType, getShapeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::AutoCenter, getAutoCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::CenterA, getCenterA()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::CenterB, getCenterB()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::AutoLength, getAutoLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::Length, getLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::ChainEndBone, getChainEndBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::SameBone, getSameBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::FrictionScale, getFrictionScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::RestitutionScale, getRestitutionScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::BuoyancyScale, getBuoyancyScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::EnableSelfCollision, getEnableSelfCollision()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::EnableStabilizeConstraint, getEnableStabilizeConstraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollBodyParamKeys::StabilizeParentBoneName, getStabilizeParentBoneName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
