#include "game/param/phive/RagdollJointStructureShapeParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::RagdollJointStructureShapeParamShapeTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollJointStructureShapeParamKeys {
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char CapsuleRadius[] = "CapsuleRadius";
inline constexpr char CapsuleAutoCenter[] = "CapsuleAutoCenter";
inline constexpr char CapsuleCenterA[] = "CapsuleCenterA";
inline constexpr char CapsuleCenterB[] = "CapsuleCenterB";
inline constexpr char ExternalShapeFilePath[] = "ExternalShapeFilePath";
}  // namespace RagdollJointStructureShapeParamKeys

pp::VisitResult RagdollJointStructureShapeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollJointStructureShapeParamKeys::ShapeType, getShapeType()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollJointStructureShapeParamKeys::CapsuleRadius, getCapsuleRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollJointStructureShapeParamKeys::CapsuleAutoCenter, getCapsuleAutoCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollJointStructureShapeParamKeys::CapsuleCenterA, getCapsuleCenterA()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollJointStructureShapeParamKeys::CapsuleCenterB, getCapsuleCenterB()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollJointStructureShapeParamKeys::ExternalShapeFilePath, getExternalShapeFilePath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
