#include "game/param/npc/NpcKokiri006ChildTrainingMenuParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::npc::NpcKokiri006ChildTrainingMenuParamActionVerbValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcKokiri006ChildTrainingMenuParamKeys {
inline constexpr char ActionVerb[] = "ActionVerb";
inline constexpr char ActionVariation[] = "ActionVariation";
inline constexpr char ASCommand[] = "ASCommand";
inline constexpr char ActionFrame[] = "ActionFrame";
inline constexpr char DestinationAnchorInstanceName[] = "DestinationAnchorInstanceName";
inline constexpr char AdjustAnchorPositionAtEndAction[] = "AdjustAnchorPositionAtEndAction";
inline constexpr char Interruptible[] = "Interruptible";
inline constexpr char RestartIndex[] = "RestartIndex";
}  // namespace NpcKokiri006ChildTrainingMenuParamKeys

pp::VisitResult NpcKokiri006ChildTrainingMenuParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(NpcKokiri006ChildTrainingMenuParamKeys::ActionVerb, getActionVerb())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NpcKokiri006ChildTrainingMenuParamKeys::ActionVariation, getActionVariation()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcKokiri006ChildTrainingMenuParamKeys::ASCommand, getASCommand()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcKokiri006ChildTrainingMenuParamKeys::ActionFrame, getActionFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcKokiri006ChildTrainingMenuParamKeys::DestinationAnchorInstanceName, getDestinationAnchorInstanceName()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcKokiri006ChildTrainingMenuParamKeys::AdjustAnchorPositionAtEndAction, getAdjustAnchorPositionAtEndAction()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcKokiri006ChildTrainingMenuParamKeys::Interruptible, getInterruptible()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcKokiri006ChildTrainingMenuParamKeys::RestartIndex, getRestartIndex()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
