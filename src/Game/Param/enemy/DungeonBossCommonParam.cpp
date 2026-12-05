#include "game/param/enemy/DungeonBossCommonParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossCommonParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::enemy::DungeonBossCommonParamBossSlowReverbEffectTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossCommonParamKeys {
inline constexpr char UseDieEventSpStepRate[] = "UseDieEventSpStepRate";
inline constexpr char DieEventSpStepRateFrame[] = "DieEventSpStepRateFrame";
inline constexpr char IsEnableBossSlowEffect[] = "IsEnableBossSlowEffect";
inline constexpr char BossSlowReverbEffectType[] = "BossSlowReverbEffectType";
}  // namespace DungeonBossCommonParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossCommonParamDefaults {
extern const bool UseDieEventSpStepRate;  // retail default: false (@ 0x83f1ddec)
extern const int DieEventSpStepRateFrame;  // retail default: 10 (@ 0x83f1ddf0)
extern const bool IsEnableBossSlowEffect;  // retail default: false (@ 0x83f1ddf4)
extern const DungeonBossCommonParamBossSlowReverbEffectTypeValue BossSlowReverbEffectType;
}  // namespace DungeonBossCommonParamDefaults

pp::VisitResult DungeonBossCommonParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 2)>(visitor, this, DungeonBossCommonParamKeys::Key, m##Key, &DungeonBossCommonParam::m##Key##Override, \
                             Index, DungeonBossCommonParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossCommonParam, UseDieEventSpStepRate, 2);
    VISIT_FIELD(DungeonBossCommonParam, DieEventSpStepRateFrame, 3);
    VISIT_FIELD(DungeonBossCommonParam, IsEnableBossSlowEffect, 4);
    VISIT_FIELD(DungeonBossCommonParam, BossSlowReverbEffectType, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
