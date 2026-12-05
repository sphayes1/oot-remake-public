#include "game/param/enemy/DungeonBossGanondorfThunderShockwave.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossGanondorfThunderShockwave> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::DungeonBossGanondorfThunderShockwave>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossGanondorfThunderShockwaveKeys {
inline constexpr char AttackSignEffectFrame[] = "AttackSignEffectFrame";
inline constexpr char AttackSignEffectMaxLength[] = "AttackSignEffectMaxLength";
inline constexpr char AttackEffectProgressFrame[] = "AttackEffectProgressFrame";
}  // namespace DungeonBossGanondorfThunderShockwaveKeys

namespace __attribute__((visibility("hidden"))) DungeonBossGanondorfThunderShockwaveDefaults {
extern const float AttackSignEffectFrame;  // retail default: 30.0f (@ 0x83f1e06c)
extern const float AttackSignEffectMaxLength;  // retail default: 20.0f (@ 0x83f1e070)
extern const float AttackEffectProgressFrame;  // retail default: 30.0f (@ 0x83f1e074)
}  // namespace DungeonBossGanondorfThunderShockwaveDefaults

pp::VisitResult DungeonBossGanondorfThunderShockwave::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DungeonBossGanondorfThunderShockwaveKeys::Key, m##Key, &DungeonBossGanondorfThunderShockwave::m##Key##Override, \
                             Index, DungeonBossGanondorfThunderShockwaveDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossGanondorfThunderShockwave, AttackSignEffectFrame, 0);
    VISIT_FIELD(DungeonBossGanondorfThunderShockwave, AttackSignEffectMaxLength, 1);
    VISIT_FIELD(DungeonBossGanondorfThunderShockwave, AttackEffectProgressFrame, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
