#include "game/param/phive/RagdollJointStructureParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<phive::RagdollJointStructureParamParamReferenceTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollJointStructureParamKeys {
inline constexpr char ParamReferenceJointName[] = "ParamReferenceJointName";
inline constexpr char ParamReferenceType[] = "ParamReferenceType";
inline constexpr char EnableExplicitChainEndBone[] = "EnableExplicitChainEndBone";
inline constexpr char ExplicitChainEndBoneName[] = "ExplicitChainEndBoneName";
}  // namespace RagdollJointStructureParamKeys

pp::VisitResult RagdollJointStructureParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RagdollJointStructureParamKeys::ParamReferenceJointName, getParamReferenceJointName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollJointStructureParamKeys::ParamReferenceType, getParamReferenceType()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollJointStructureParamKeys::EnableExplicitChainEndBone, getEnableExplicitChainEndBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(RagdollJointStructureParamKeys::ExplicitChainEndBoneName, getExplicitChainEndBoneName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
