#include "engine/reaction/ReactionConfigObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<engine::reaction::ReactionConfig> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<engine::reaction::ReactionConfig>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) ReactionConfigObjectFieldsKeys {
inline constexpr char ReactionTypeList[] = "ReactionTypeList";
inline constexpr char ReactionActorList[] = "ReactionActorList";
inline constexpr char PropertyDefinitions[] = "PropertyDefinitions";
inline constexpr char ExtendedSettingsPath[] = "ExtendedSettingsPath";
}  // namespace ReactionConfigObjectFieldsKeys

pp::VisitResult ReactionConfigObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ReactionConfigObjectFields;
    namespace keys = ReactionConfigObjectFieldsKeys;

    if (pp::registerObjectMember<ReactionConfig, true>(
            visitor, *this, keys::ReactionTypeList, &Self::mReactionTypeList, &Self::mReactionTypeListOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionConfig, false>(
            visitor, *this, keys::ReactionActorList, &Self::mReactionActorList, &Self::mReactionActorListOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionConfig, false>(
            visitor, *this, keys::PropertyDefinitions, &Self::mPropertyDefinitions, &Self::mPropertyDefinitionsOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionConfig, false>(
            visitor, *this, keys::ExtendedSettingsPath, &Self::mExtendedSettingsPath, &Self::mExtendedSettingsPathOverride, 6)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
