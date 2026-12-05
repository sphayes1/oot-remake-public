#include "phive/FootIKObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::FootIKParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::FootIKParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FootIKObjectFieldsKeys {
inline constexpr char FootTwoBoneIKSolverParam[] = "FootTwoBoneIKSolverParam";
inline constexpr char FootMultiBoneIKSolverParam[] = "FootMultiBoneIKSolverParam";
inline constexpr char FootOnlyTransIKSolverParam[] = "FootOnlyTransIKSolverParam";
inline constexpr char OptionParam[] = "OptionParam";
}  // namespace FootIKObjectFieldsKeys

pp::VisitResult FootIKObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = FootIKObjectFields;
    namespace keys = FootIKObjectFieldsKeys;

    if (pp::registerObjectMember<FootIKParam, true>(
            visitor, *this, keys::FootTwoBoneIKSolverParam, &Self::mFootTwoBoneIKSolverParam, &Self::mFootTwoBoneIKSolverParamOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<FootIKParam, false>(
            visitor, *this, keys::FootMultiBoneIKSolverParam, &Self::mFootMultiBoneIKSolverParam, &Self::mFootMultiBoneIKSolverParamOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<FootIKParam, false>(
            visitor, *this, keys::FootOnlyTransIKSolverParam, &Self::mFootOnlyTransIKSolverParam, &Self::mFootOnlyTransIKSolverParamOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<FootIKParam, false>(
            visitor, *this, keys::OptionParam, &Self::mOptionParam, &Self::mOptionParamOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
