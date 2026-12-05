#include "game/param/npc/NpcZoraRutoActTogetherReactionBase.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::npc::NpcZoraRutoActTogetherReactionBaseEmotionTypeValue>;
extern template class TypedParam<game::npc::NpcZoraRutoActTogetherReactionBaseLookIKTargetValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcZoraRutoActTogetherReactionBaseKeys {
inline constexpr char Situation[] = "Situation";
inline constexpr char LowerASCommand[] = "LowerASCommand";
inline constexpr char LookIKTarget[] = "LookIKTarget";
inline constexpr char EmotionType[] = "EmotionType";
inline constexpr char IsLoopPlay[] = "IsLoopPlay";
inline constexpr char UseExecutedFlag[] = "UseExecutedFlag";
inline constexpr char ExecutedFlagGameData[] = "ExecutedFlagGameData";
}  // namespace NpcZoraRutoActTogetherReactionBaseKeys

pp::VisitResult NpcZoraRutoActTogetherReactionBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(NpcZoraRutoActTogetherReactionBaseKeys::Situation, getSituation())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoActTogetherReactionBaseKeys::LowerASCommand, getLowerASCommand()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoActTogetherReactionBaseKeys::LookIKTarget, getLookIKTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoActTogetherReactionBaseKeys::EmotionType, getEmotionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoActTogetherReactionBaseKeys::IsLoopPlay, getIsLoopPlay()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoActTogetherReactionBaseKeys::UseExecutedFlag, getUseExecutedFlag()))
        return pp::VisitResult::Stop;
    if (visitor.field(NpcZoraRutoActTogetherReactionBaseKeys::ExecutedFlagGameData, getExecutedFlagGameData()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
