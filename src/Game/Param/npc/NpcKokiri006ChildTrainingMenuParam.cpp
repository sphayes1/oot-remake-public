#include "game/param/npc/NpcKokiri006ChildTrainingMenuParam.h"

namespace pp {
template <> struct ParamParent<game::npc::NpcKokiri006ChildTrainingMenuParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) NpcKokiri006ChildTrainingMenuParamDefaults {
extern const NpcKokiri006ChildTrainingMenuParamActionVerbValue ActionVerb;
extern const sead::SafeString ActionVariation;
extern const sead::SafeString ASCommand;
extern const float ActionFrame;  // retail default: 0.0f (@ 0x83f24980)
extern const sead::SafeString DestinationAnchorInstanceName;
extern const bool AdjustAnchorPositionAtEndAction;  // retail default: false (@ 0x83f24984)
extern const bool Interruptible;  // retail default: false (@ 0x83f24985)
extern const int RestartIndex;  // retail default: 0 (@ 0x83f24988)
}  // namespace NpcKokiri006ChildTrainingMenuParamDefaults

pp::VisitResult NpcKokiri006ChildTrainingMenuParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, NpcKokiri006ChildTrainingMenuParamKeys::Key, m##Key, &NpcKokiri006ChildTrainingMenuParam::m##Key##Override, \
                             Index, NpcKokiri006ChildTrainingMenuParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcKokiri006ChildTrainingMenuParam, ActionVerb, 0);
    VISIT_FIELD(NpcKokiri006ChildTrainingMenuParam, ActionVariation, 1);
    VISIT_FIELD(NpcKokiri006ChildTrainingMenuParam, ASCommand, 2);
    VISIT_FIELD(NpcKokiri006ChildTrainingMenuParam, ActionFrame, 3);
    VISIT_FIELD(NpcKokiri006ChildTrainingMenuParam, DestinationAnchorInstanceName, 5);
    VISIT_FIELD(NpcKokiri006ChildTrainingMenuParam, AdjustAnchorPositionAtEndAction, 6);
    VISIT_FIELD(NpcKokiri006ChildTrainingMenuParam, Interruptible, 7);
    VISIT_FIELD(NpcKokiri006ChildTrainingMenuParam, RestartIndex, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
