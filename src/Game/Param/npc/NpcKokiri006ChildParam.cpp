#include "game/param/npc/NpcKokiri006ChildParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcKokiri006ChildParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::npc::NpcKokiri006ChildParamTrainingActionBeforeMenuValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcKokiri006ChildParamKeys {
inline constexpr char DistanceFromHomePosTurnToPlayer[] = "DistanceFromHomePosTurnToPlayer";
inline constexpr char WatchOverAS[] = "WatchOverAS";
inline constexpr char TrainingInterruptionDistance[] = "TrainingInterruptionDistance";
inline constexpr char TrainingActionBeforeMenu[] = "TrainingActionBeforeMenu";
}  // namespace NpcKokiri006ChildParamKeys

namespace __attribute__((visibility("hidden"))) NpcKokiri006ChildParamDefaults {
extern const float DistanceFromHomePosTurnToPlayer;  // retail default: 3.0f (@ 0x83f24970)
extern const sead::SafeString WatchOverAS;
extern const float TrainingInterruptionDistance;  // retail default: 15.0f (@ 0x83f24974)
extern const NpcKokiri006ChildParamTrainingActionBeforeMenuValue TrainingActionBeforeMenu;
}  // namespace NpcKokiri006ChildParamDefaults

pp::VisitResult NpcKokiri006ChildParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, NpcKokiri006ChildParamKeys::Key, m##Key, &NpcKokiri006ChildParam::m##Key##Override, \
                             Index, NpcKokiri006ChildParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcKokiri006ChildParam, DistanceFromHomePosTurnToPlayer, 0);
    VISIT_FIELD(NpcKokiri006ChildParam, WatchOverAS, 2);
    VISIT_FIELD(NpcKokiri006ChildParam, TrainingInterruptionDistance, 4);
    VISIT_FIELD(NpcKokiri006ChildParam, TrainingActionBeforeMenu, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
