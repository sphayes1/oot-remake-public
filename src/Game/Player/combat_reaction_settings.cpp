#include "game/player/combatReactionSettings.h"

namespace pp {
template <> struct ParamParent<game::bsa::EventOverrideGuardReactionSetting> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::GuardType>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::ReactionKey>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::bsa::ReactionOverrideCondition>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) EventOverrideGuardReactionSettingKeys {
inline constexpr char Key[] = "Key";
inline constexpr char GuardType[] = "GuardType";
inline constexpr char OverrideCondition[] = "OverrideCondition";
inline constexpr char IsOverrideAttackerActionVerb[] = "IsOverrideAttackerActionVerb";
inline constexpr char OverrideAttackerActionVerb[] = "OverrideAttackerActionVerb";
inline constexpr char IsIgnoreAttackerActionSetting[] = "IsIgnoreAttackerActionSetting";
inline constexpr char IsOverrideDefenderActionVerb[] = "IsOverrideDefenderActionVerb";
inline constexpr char OverrideDefenderActionVerb[] = "OverrideDefenderActionVerb";
inline constexpr char IsIgnoreDefenderActionSetting[] = "IsIgnoreDefenderActionSetting";
}  // namespace EventOverrideGuardReactionSettingKeys

namespace __attribute__((visibility("hidden"))) EventOverrideGuardReactionSettingDefaults {
inline constexpr game::bsa::ReactionKey Key = static_cast<game::bsa::ReactionKey>(0);
inline constexpr game::bsa::GuardType GuardType = static_cast<game::bsa::GuardType>(0);
inline constexpr game::bsa::ReactionOverrideCondition OverrideCondition = static_cast<game::bsa::ReactionOverrideCondition>(0);
inline constexpr bool IsOverrideAttackerActionVerb = false;
inline constexpr game::bsa::ActionVerb OverrideAttackerActionVerb = static_cast<game::bsa::ActionVerb>(0);
inline constexpr bool IsIgnoreAttackerActionSetting = false;
inline constexpr bool IsOverrideDefenderActionVerb = false;
inline constexpr game::bsa::ActionVerb OverrideDefenderActionVerb = static_cast<game::bsa::ActionVerb>(0);
inline constexpr bool IsIgnoreDefenderActionSetting = false;
}  // namespace EventOverrideGuardReactionSettingDefaults

pp::VisitResult EventOverrideGuardReactionSetting::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = EventOverrideGuardReactionSettingKeys;
    namespace defaults = EventOverrideGuardReactionSettingDefaults;
    using Owner = EventOverrideGuardReactionSetting;

    if (visitor.field<Owner>(this, keys::Key, mKey,
                             &Owner::mKeyOverride, 0, defaults::Key)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::GuardType, mGuardType,
                             &Owner::mGuardTypeOverride, 1, defaults::GuardType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OverrideCondition, mOverrideCondition,
                             &Owner::mOverrideConditionOverride, 2, defaults::OverrideCondition)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsOverrideAttackerActionVerb, mIsOverrideAttackerActionVerb,
                             &Owner::mIsOverrideAttackerActionVerbOverride, 3, defaults::IsOverrideAttackerActionVerb)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OverrideAttackerActionVerb, mOverrideAttackerActionVerb,
                             &Owner::mOverrideAttackerActionVerbOverride, 4, defaults::OverrideAttackerActionVerb)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsIgnoreAttackerActionSetting, mIsIgnoreAttackerActionSetting,
                             &Owner::mIsIgnoreAttackerActionSettingOverride, 5, defaults::IsIgnoreAttackerActionSetting)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsOverrideDefenderActionVerb, mIsOverrideDefenderActionVerb,
                             &Owner::mIsOverrideDefenderActionVerbOverride, 6, defaults::IsOverrideDefenderActionVerb)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::OverrideDefenderActionVerb, mOverrideDefenderActionVerb,
                             &Owner::mOverrideDefenderActionVerbOverride, 7, defaults::OverrideDefenderActionVerb)) [[unlikely]]
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::IsIgnoreDefenderActionSetting, mIsIgnoreDefenderActionSetting,
                             &Owner::mIsIgnoreDefenderActionSettingOverride, 8, defaults::IsIgnoreDefenderActionSetting)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult EventOverrideGuardReactionSetting::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = EventOverrideGuardReactionSettingKeys;

    if (visitor.field(keys::Key, getKey())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::GuardType, getGuardType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OverrideCondition, getOverrideCondition())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsOverrideAttackerActionVerb, getIsOverrideAttackerActionVerb())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OverrideAttackerActionVerb, getOverrideAttackerActionVerb())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsIgnoreAttackerActionSetting, getIsIgnoreAttackerActionSetting())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsOverrideDefenderActionVerb, getIsOverrideDefenderActionVerb())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OverrideDefenderActionVerb, getOverrideDefenderActionVerb())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsIgnoreDefenderActionSetting, getIsIgnoreDefenderActionSetting())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
