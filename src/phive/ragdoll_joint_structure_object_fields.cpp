#include "phive/RagdollJointStructureObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::RagdollJointStructureParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::RagdollJointStructureParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollJointStructureObjectFieldsKeys {
inline constexpr char AxisParam[] = "AxisParam";
inline constexpr char LimitParam[] = "LimitParam";
inline constexpr char ShapeParam[] = "ShapeParam";
inline constexpr char DynamicsParam[] = "DynamicsParam";
}  // namespace RagdollJointStructureObjectFieldsKeys

pp::VisitResult RagdollJointStructureObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RagdollJointStructureObjectFields;
    namespace keys = RagdollJointStructureObjectFieldsKeys;

    if (pp::registerObjectMember<RagdollJointStructureParam, true>(
            visitor, *this, keys::AxisParam, &Self::mAxisParam, &Self::mAxisParamOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollJointStructureParam, false>(
            visitor, *this, keys::LimitParam, &Self::mLimitParam, &Self::mLimitParamOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollJointStructureParam, false>(
            visitor, *this, keys::ShapeParam, &Self::mShapeParam, &Self::mShapeParamOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollJointStructureParam, false>(
            visitor, *this, keys::DynamicsParam, &Self::mDynamicsParam, &Self::mDynamicsParamOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
