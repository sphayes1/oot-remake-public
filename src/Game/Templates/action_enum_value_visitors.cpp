#include "game/param/actionEnumValueVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/aischedule/ChasePlayer.h"
#include "game/param/bsa/ActionSeqContainer.h"
#include "game/player/actionReactionOverrides.h"
#include "game/player/combatParameterTypes.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::aischedule::ChasePlayerStartChaseRangeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerExecuteModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerSequentialExecuteModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerSequentialLoopModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerUseConditionsResultModeValue>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::GuardType>;
extern template class TypedParam<game::bsa::ReactionOverrideCondition>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::aischedule {

namespace [[gnu::visibility("hidden")]] ChasePlayerValueAccessors {
pp::VisitResult visitBase(ChasePlayer& owner, pp::ValueVisitor& visitor);

inline constexpr char kChaseEventName[] = "ChaseEventName";
inline constexpr char kTalkEventName[] = "TalkEventName";
inline constexpr char kIsUseStartChaseRange[] = "IsUseStartChaseRange";
inline constexpr char kStartChaseRange[] = "StartChaseRange";
inline constexpr char kRequestInterval[] = "RequestInterval";
inline constexpr char kDistance[] = "Distance";
inline constexpr char kIsAlwaysLaunchSubEvent[] = "IsAlwaysLaunchSubEvent";

sead::SafeString& getChaseEventName(ChasePlayer& owner);
sead::SafeString& getTalkEventName(ChasePlayer& owner);
bool& getIsUseStartChaseRange(ChasePlayer& owner);
game::aischedule::ChasePlayerStartChaseRangeValue& getStartChaseRange(ChasePlayer& owner);
game::aischedule::ChasePlayerStartChaseRangeValue& getRequestInterval(ChasePlayer& owner);
game::aischedule::ChasePlayerStartChaseRangeValue& getDistance(ChasePlayer& owner);
bool& getIsAlwaysLaunchSubEvent(ChasePlayer& owner);
}  // namespace ChasePlayerValueAccessors

pp::VisitResult visitValues(ChasePlayer& owner, pp::ValueVisitor& visitor) {
    namespace fields = ChasePlayerValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getChaseEventName>{fields::kChaseEventName},
        pp::AccessorValueField<&fields::getTalkEventName>{fields::kTalkEventName},
        pp::AccessorValueField<&fields::getIsUseStartChaseRange>{fields::kIsUseStartChaseRange},
        pp::AccessorValueField<&fields::getStartChaseRange>{fields::kStartChaseRange},
        pp::AccessorValueField<&fields::getRequestInterval>{fields::kRequestInterval},
        pp::AccessorValueField<&fields::getDistance>{fields::kDistance},
        pp::AccessorValueField<&fields::getIsAlwaysLaunchSubEvent>{fields::kIsAlwaysLaunchSubEvent});
}

}  // namespace game::aischedule

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionSeqContainerValueAccessors {
inline constexpr char kExecuteMode[] = "ExecuteMode";
inline constexpr char kUseConditionsResultMode[] = "UseConditionsResultMode";
inline constexpr char kSequentialExecuteMode[] = "SequentialExecuteMode";
inline constexpr char kSequentialLoopMode[] = "SequentialLoopMode";

game::bsa::ActionSeqContainerExecuteModeValue& getExecuteMode(ActionSeqContainer& owner);
game::bsa::ActionSeqContainerUseConditionsResultModeValue& getUseConditionsResultMode(ActionSeqContainer& owner);
game::bsa::ActionSeqContainerSequentialExecuteModeValue& getSequentialExecuteMode(ActionSeqContainer& owner);
game::bsa::ActionSeqContainerSequentialLoopModeValue& getSequentialLoopMode(ActionSeqContainer& owner);
}  // namespace ActionSeqContainerValueAccessors

pp::VisitResult visitValues(ActionSeqContainer& owner, pp::ValueVisitor& visitor) {
    namespace fields = ActionSeqContainerValueAccessors;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getExecuteMode>{fields::kExecuteMode},
        pp::AccessorValueField<&fields::getUseConditionsResultMode>{fields::kUseConditionsResultMode},
        pp::AccessorValueField<&fields::getSequentialExecuteMode>{fields::kSequentialExecuteMode},
        pp::AccessorValueField<&fields::getSequentialLoopMode>{fields::kSequentialLoopMode});
}

}  // namespace game::bsa

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] OverrideGuardReactionSettingsValueAccessors {
inline constexpr char kActionVerb[] = "ActionVerb";
inline constexpr char kGuardType[] = "GuardType";
inline constexpr char kOverrideCondition[] = "OverrideCondition";
inline constexpr char kIsOverrideAttackerActionVerb[] = "IsOverrideAttackerActionVerb";
inline constexpr char kOverrideAttackerActionVerb[] = "OverrideAttackerActionVerb";
inline constexpr char kIsOverrideDefenderActionVerb[] = "IsOverrideDefenderActionVerb";
inline constexpr char kOverrideDefenderActionVerb[] = "OverrideDefenderActionVerb";

game::bsa::ActionVerb& getActionVerb(OverrideGuardReactionSettings& owner);
game::bsa::GuardType& getGuardType(OverrideGuardReactionSettings& owner);
game::bsa::ReactionOverrideCondition& getOverrideCondition(OverrideGuardReactionSettings& owner);
bool& getIsOverrideAttackerActionVerb(OverrideGuardReactionSettings& owner);
game::bsa::ActionVerb& getOverrideAttackerActionVerb(OverrideGuardReactionSettings& owner);
bool& getIsOverrideDefenderActionVerb(OverrideGuardReactionSettings& owner);
game::bsa::ActionVerb& getOverrideDefenderActionVerb(OverrideGuardReactionSettings& owner);
}  // namespace OverrideGuardReactionSettingsValueAccessors

pp::VisitResult visitValues(OverrideGuardReactionSettings& owner, pp::ValueVisitor& visitor) {
    namespace fields = OverrideGuardReactionSettingsValueAccessors;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getActionVerb>{fields::kActionVerb},
        pp::AccessorValueField<&fields::getGuardType>{fields::kGuardType},
        pp::AccessorValueField<&fields::getOverrideCondition>{fields::kOverrideCondition},
        pp::AccessorValueField<&fields::getIsOverrideAttackerActionVerb>{fields::kIsOverrideAttackerActionVerb},
        pp::AccessorValueField<&fields::getOverrideAttackerActionVerb>{fields::kOverrideAttackerActionVerb},
        pp::AccessorValueField<&fields::getIsOverrideDefenderActionVerb>{fields::kIsOverrideDefenderActionVerb},
        pp::AccessorValueField<&fields::getOverrideDefenderActionVerb>{fields::kOverrideDefenderActionVerb});
}

}  // namespace game::bsa
