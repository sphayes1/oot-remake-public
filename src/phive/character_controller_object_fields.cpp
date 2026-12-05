#include "phive/CharacterControllerObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::CharacterControllerParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::CharacterControllerParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterControllerObjectFieldsKeys {
inline constexpr char MatterRigidBodyNames[] = "MatterRigidBodyNames";
inline constexpr char UpdateComponentParam[] = "UpdateComponentParam";
inline constexpr char ResultComponentParam[] = "ResultComponentParam";
inline constexpr char MoveStateParam[] = "MoveStateParam";
}  // namespace CharacterControllerObjectFieldsKeys

pp::VisitResult CharacterControllerObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = CharacterControllerObjectFields;
    namespace keys = CharacterControllerObjectFieldsKeys;

    if (pp::registerObjectMember<CharacterControllerParam, true>(
            visitor, *this, keys::MatterRigidBodyNames, &Self::mMatterRigidBodyNames, &Self::mMatterRigidBodyNamesOverride, 0))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<CharacterControllerParam, false>(
            visitor, *this, keys::UpdateComponentParam, &Self::mUpdateComponentParam, &Self::mUpdateComponentParamOverride, 12))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<CharacterControllerParam, false>(
            visitor, *this, keys::ResultComponentParam, &Self::mResultComponentParam, &Self::mResultComponentParamOverride, 13))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<CharacterControllerParam, false>(
            visitor, *this, keys::MoveStateParam, &Self::mMoveStateParam, &Self::mMoveStateParamOverride, 14))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
