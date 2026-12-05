#include "game/param/phive/RagdollJointStructureParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollJointStructureParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) RagdollJointStructureParamDefaults {
extern const sead::SafeString ParamReferenceJointName;
extern const RagdollJointStructureParamParamReferenceTypeValue ParamReferenceType;
extern const bool EnableExplicitChainEndBone;  // retail default: false (@ 0x83f8b520)
extern const sead::SafeString ExplicitChainEndBoneName;
}  // namespace RagdollJointStructureParamDefaults

pp::VisitResult RagdollJointStructureParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RagdollJointStructureParamKeys::Key, m##Key, &RagdollJointStructureParam::m##Key##Override, \
                             Index, RagdollJointStructureParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollJointStructureParam, ParamReferenceJointName, 4);
    VISIT_FIELD(RagdollJointStructureParam, ParamReferenceType, 5);
    VISIT_FIELD(RagdollJointStructureParam, EnableExplicitChainEndBone, 6);
    VISIT_FIELD(RagdollJointStructureParam, ExplicitChainEndBoneName, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
