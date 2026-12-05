#include "phive/RagdollOperationObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::RagdollOperationParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::RagdollOperationParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollOperationObjectFieldsKeys {
inline constexpr char AllOperationLinear[] = "AllOperationLinear";
inline constexpr char BodyOperationLinear[] = "BodyOperationLinear";
inline constexpr char AllOperationAngular[] = "AllOperationAngular";
inline constexpr char BodyOperationAngular[] = "BodyOperationAngular";
}  // namespace RagdollOperationObjectFieldsKeys

pp::VisitResult RagdollOperationObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RagdollOperationObjectFields;
    namespace keys = RagdollOperationObjectFieldsKeys;

    if (pp::registerObjectMember<RagdollOperationParam, true>(
            visitor, *this, keys::AllOperationLinear, &Self::mAllOperationLinear, &Self::mAllOperationLinearOverride, 1))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollOperationParam, false>(
            visitor, *this, keys::BodyOperationLinear, &Self::mBodyOperationLinear, &Self::mBodyOperationLinearOverride, 2))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollOperationParam, false>(
            visitor, *this, keys::AllOperationAngular, &Self::mAllOperationAngular, &Self::mAllOperationAngularOverride, 4))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RagdollOperationParam, false>(
            visitor, *this, keys::BodyOperationAngular, &Self::mBodyOperationAngular, &Self::mBodyOperationAngularOverride, 5))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
