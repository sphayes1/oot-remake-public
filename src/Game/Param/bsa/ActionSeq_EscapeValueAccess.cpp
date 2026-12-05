#include "game/param/bsa/ActionSeq_EscapeValueAccess.h"
#include "game/player/combatMovementFields.h"


namespace pp {
extern template class TypedParam<game::bsa::TargetSlot>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<game::bsa::ActionSeq_EscapeViewActionInvokerResultPolicyValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeq_EscapeKeys {
inline constexpr char EscapeTargetSlot[] = "EscapeTargetSlot";
inline constexpr char RunAwayDistance[] = "RunAwayDistance";
inline constexpr char NoTerrorDist[] = "NoTerrorDist";
inline constexpr char NoWarnDist[] = "NoWarnDist";
inline constexpr char NoWarnHeightMin[] = "NoWarnHeightMin";
inline constexpr char NoWarnHeightMax[] = "NoWarnHeightMax";
inline constexpr char IsInvokeVanishAction[] = "IsInvokeVanishAction";
inline constexpr char IsUpdatePosTerrorValid[] = "IsUpdatePosTerrorValid";
inline constexpr char IsForceUpdateEscapeTime[] = "IsForceUpdateEscapeTime";
inline constexpr char EscapeActionVerb[] = "EscapeActionVerb";
inline constexpr char ViewActionVerb[] = "ViewActionVerb";
inline constexpr char ViewActionInvokerResultPolicy[] = "ViewActionInvokerResultPolicy";
inline constexpr char ViewActionTime[] = "ViewActionTime";
inline constexpr char ViewActionTimeRand[] = "ViewActionTimeRand";
}  // namespace ActionSeq_EscapeKeys

namespace [[gnu::visibility("hidden")]] ActionSeq_EscapeValueAccess {
pp::VisitResult visitBase(ActionSeq_Escape& owner, pp::ValueVisitor& visitor);
game::bsa::TargetSlot& getEscapeTargetSlot(ActionSeq_Escape& owner);
float& getRunAwayDistance(ActionSeq_Escape& owner);
float& getNoTerrorDist(ActionSeq_Escape& owner);
float& getNoWarnDist(ActionSeq_Escape& owner);
float& getNoWarnHeightMin(ActionSeq_Escape& owner);
float& getNoWarnHeightMax(ActionSeq_Escape& owner);
bool& getIsInvokeVanishAction(ActionSeq_Escape& owner);
bool& getIsUpdatePosTerrorValid(ActionSeq_Escape& owner);
bool& getIsForceUpdateEscapeTime(ActionSeq_Escape& owner);
game::bsa::ActionVerb& getEscapeActionVerb(ActionSeq_Escape& owner);
game::bsa::ActionVerb& getViewActionVerb(ActionSeq_Escape& owner);
ActionSeq_EscapeViewActionInvokerResultPolicyValue& getViewActionInvokerResultPolicy(ActionSeq_Escape& owner);
float& getViewActionTime(ActionSeq_Escape& owner);
float& getViewActionTimeRand(ActionSeq_Escape& owner);
}  // namespace ActionSeq_EscapeValueAccess

pp::VisitResult visitValues(ActionSeq_Escape& owner, pp::ValueVisitor& visitor) {
    if (ActionSeq_EscapeValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeq_EscapeKeys::EscapeTargetSlot, ActionSeq_EscapeValueAccess::getEscapeTargetSlot(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::RunAwayDistance, ActionSeq_EscapeValueAccess::getRunAwayDistance(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::NoTerrorDist, ActionSeq_EscapeValueAccess::getNoTerrorDist(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::NoWarnDist, ActionSeq_EscapeValueAccess::getNoWarnDist(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::NoWarnHeightMin, ActionSeq_EscapeValueAccess::getNoWarnHeightMin(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::NoWarnHeightMax, ActionSeq_EscapeValueAccess::getNoWarnHeightMax(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::IsInvokeVanishAction, ActionSeq_EscapeValueAccess::getIsInvokeVanishAction(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::IsUpdatePosTerrorValid, ActionSeq_EscapeValueAccess::getIsUpdatePosTerrorValid(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::IsForceUpdateEscapeTime, ActionSeq_EscapeValueAccess::getIsForceUpdateEscapeTime(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::EscapeActionVerb, ActionSeq_EscapeValueAccess::getEscapeActionVerb(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::ViewActionVerb, ActionSeq_EscapeValueAccess::getViewActionVerb(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::ViewActionInvokerResultPolicy, ActionSeq_EscapeValueAccess::getViewActionInvokerResultPolicy(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::ViewActionTime, ActionSeq_EscapeValueAccess::getViewActionTime(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeq_EscapeKeys::ViewActionTimeRand, ActionSeq_EscapeValueAccess::getViewActionTimeRand(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
