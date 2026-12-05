#include "engine/component/ReactionObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<engine::component::ReactionParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<engine::component::ReactionParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ReactionObjectFieldsKeys {
inline constexpr char ActiveType[] = "ActiveType";
inline constexpr char OverwritePropertiesEffect[] = "OverwritePropertiesEffect";
inline constexpr char OverwritePropertiesSound[] = "OverwritePropertiesSound";
inline constexpr char OverwriteLimiterParam[] = "OverwriteLimiterParam";
inline constexpr char CollisionReactionSetting[] = "CollisionReactionSetting";
inline constexpr char WaterSetting[] = "WaterSetting";
inline constexpr char ExtendedSettings[] = "ExtendedSettings";
}  // namespace ReactionObjectFieldsKeys

pp::VisitResult ReactionObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ReactionObjectFields;
    namespace keys = ReactionObjectFieldsKeys;

    if (pp::registerObjectMember<ReactionParam, true>(
            visitor, *this, keys::ActiveType, &Self::mActiveType, &Self::mActiveTypeOverride, 0))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionParam, false>(
            visitor, *this, keys::OverwritePropertiesEffect, &Self::mOverwritePropertiesEffect, &Self::mOverwritePropertiesEffectOverride, 2))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionParam, false>(
            visitor, *this, keys::OverwritePropertiesSound, &Self::mOverwritePropertiesSound, &Self::mOverwritePropertiesSoundOverride, 3))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionParam, false>(
            visitor, *this, keys::OverwriteLimiterParam, &Self::mOverwriteLimiterParam, &Self::mOverwriteLimiterParamOverride, 4))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionParam, false>(
            visitor, *this, keys::CollisionReactionSetting, &Self::mCollisionReactionSetting, &Self::mCollisionReactionSettingOverride, 8))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionParam, false>(
            visitor, *this, keys::WaterSetting, &Self::mWaterSetting, &Self::mWaterSettingOverride, 9))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ReactionParam, false>(
            visitor, *this, keys::ExtendedSettings, &Self::mExtendedSettings, &Self::mExtendedSettingsOverride, 10))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
