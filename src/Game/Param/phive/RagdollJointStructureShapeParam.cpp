#include "game/param/phive/RagdollJointStructureShapeParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollJointStructureShapeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) RagdollJointStructureShapeParamDefaults {
extern const RagdollJointStructureShapeParamShapeTypeValue ShapeType;
extern const float CapsuleRadius;  // retail default: 0.05f (@ 0x83f8b498)
extern const bool CapsuleAutoCenter;  // retail default: true (@ 0x83f8b49c)
extern const sead::Vector3f CapsuleCenterA;
extern const sead::Vector3f CapsuleCenterB;
extern const sead::SafeString ExternalShapeFilePath;
}  // namespace RagdollJointStructureShapeParamDefaults

pp::VisitResult RagdollJointStructureShapeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RagdollJointStructureShapeParamKeys::Key, m##Key, &RagdollJointStructureShapeParam::m##Key##Override, \
                             Index, RagdollJointStructureShapeParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollJointStructureShapeParam, ShapeType, 0);
    VISIT_FIELD(RagdollJointStructureShapeParam, CapsuleRadius, 1);
    VISIT_FIELD(RagdollJointStructureShapeParam, CapsuleAutoCenter, 2);
    VISIT_FIELD(RagdollJointStructureShapeParam, CapsuleCenterA, 3);
    VISIT_FIELD(RagdollJointStructureShapeParam, CapsuleCenterB, 4);
    VISIT_FIELD(RagdollJointStructureShapeParam, ExternalShapeFilePath, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
