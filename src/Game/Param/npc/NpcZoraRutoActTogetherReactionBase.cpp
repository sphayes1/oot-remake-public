#include "game/param/npc/NpcZoraRutoActTogetherReactionBase.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::npc::NpcZoraRutoActTogetherReactionBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) NpcZoraRutoActTogetherReactionBaseDefaults {
extern const sead::SafeString Situation;
extern const sead::SafeString LowerASCommand;
extern const NpcZoraRutoActTogetherReactionBaseLookIKTargetValue LookIKTarget;
extern const NpcZoraRutoActTogetherReactionBaseEmotionTypeValue EmotionType;
extern const bool IsLoopPlay;  // retail default: false (@ 0x83f24ac4)
extern const bool UseExecutedFlag;  // retail default: false (@ 0x83f24ac5)
extern const sead::SafeString ExecutedFlagGameData;
}  // namespace NpcZoraRutoActTogetherReactionBaseDefaults

pp::VisitResult NpcZoraRutoActTogetherReactionBase::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, NpcZoraRutoActTogetherReactionBaseKeys::Key, m##Key, &NpcZoraRutoActTogetherReactionBase::m##Key##Override, \
                             Index, NpcZoraRutoActTogetherReactionBaseDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcZoraRutoActTogetherReactionBase, Situation, 0);
    VISIT_FIELD(NpcZoraRutoActTogetherReactionBase, LowerASCommand, 1);
    VISIT_FIELD(NpcZoraRutoActTogetherReactionBase, LookIKTarget, 2);
    VISIT_FIELD(NpcZoraRutoActTogetherReactionBase, EmotionType, 3);
    VISIT_FIELD(NpcZoraRutoActTogetherReactionBase, IsLoopPlay, 4);
    VISIT_FIELD(NpcZoraRutoActTogetherReactionBase, UseExecutedFlag, 6);
    VISIT_FIELD(NpcZoraRutoActTogetherReactionBase, ExecutedFlagGameData, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
