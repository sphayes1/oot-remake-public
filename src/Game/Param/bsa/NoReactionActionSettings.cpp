#include "game/param/bsa/NoReactionActionSettings.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::NoReactionActionSettingsActionVerbValue>;
extern template class TypedParam<game::bsa::NoReactionActionSettingsIntensityValue>;
extern template class TypedParam<game::bsa::NoReactionActionSettingsOverrideConditionValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) NoReactionActionSettingsKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char IsUseAllType[] = "IsUseAllType";
inline constexpr char AttackIdentifier[] = "AttackIdentifier";
inline constexpr char AttackIdentifierHash[] = "AttackIdentifierHash";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char OverrideCondition[] = "OverrideCondition";
inline constexpr char IsUseNoneReaction[] = "IsUseNoneReaction";
inline constexpr char OverrideActionVerb[] = "OverrideActionVerb";
}  // namespace NoReactionActionSettingsKeys

pp::VisitResult NoReactionActionSettings::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(NoReactionActionSettingsKeys::ActionVerb, getActionVerb())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NoReactionActionSettingsKeys::IsUseAllType, getIsUseAllType()))
        return pp::VisitResult::Stop;
    if (visitor.field(NoReactionActionSettingsKeys::AttackIdentifier, getAttackIdentifier()))
        return pp::VisitResult::Stop;
    if (visitor.field(NoReactionActionSettingsKeys::AttackIdentifierHash, getAttackIdentifierHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(NoReactionActionSettingsKeys::Intensity, getIntensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(NoReactionActionSettingsKeys::OverrideCondition, getOverrideCondition()))
        return pp::VisitResult::Stop;
    if (visitor.field(NoReactionActionSettingsKeys::IsUseNoneReaction, getIsUseNoneReaction()))
        return pp::VisitResult::Stop;
    if (visitor.field(NoReactionActionSettingsKeys::OverrideActionVerb, getOverrideActionVerb()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
