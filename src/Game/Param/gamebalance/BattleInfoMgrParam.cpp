#include "game/param/gamebalance/BattleInfoMgrParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gamebalance::BattleInfoMgrParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) BattleInfoMgrParamKeys {
inline constexpr char FarTensionCoefficient[] = "FarTensionCoefficient";
inline constexpr char NearTensionCoefficient[] = "NearTensionCoefficient";
inline constexpr char EnemyNearbyDistance[] = "EnemyNearbyDistance";
inline constexpr char LifeGaugeLimitDistance[] = "LifeGaugeLimitDistance";
inline constexpr char BattleStatusDistanceBattle[] = "BattleStatusDistanceBattle";
}  // namespace BattleInfoMgrParamKeys

namespace __attribute__((visibility("hidden"))) BattleInfoMgrParamDefaults {
extern const float FarTensionCoefficient;  // retail default: 1.0f (@ 0x83f21da8)
extern const float NearTensionCoefficient;  // retail default: 1.36f (@ 0x83f21dac)
extern const float EnemyNearbyDistance;  // retail default: 70.0f (@ 0x83f21db0)
extern const float LifeGaugeLimitDistance;  // retail default: 60.0f (@ 0x83f21db4)
extern const float BattleStatusDistanceBattle;  // retail default: 15.0f (@ 0x83f21db8)
}  // namespace BattleInfoMgrParamDefaults

pp::VisitResult BattleInfoMgrParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, BattleInfoMgrParamKeys::Key, m##Key, &BattleInfoMgrParam::m##Key##Override, \
                             Index, BattleInfoMgrParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BattleInfoMgrParam, FarTensionCoefficient, 0);
    VISIT_FIELD(BattleInfoMgrParam, NearTensionCoefficient, 1);
    VISIT_FIELD(BattleInfoMgrParam, EnemyNearbyDistance, 2);
    VISIT_FIELD(BattleInfoMgrParam, LifeGaugeLimitDistance, 3);
    VISIT_FIELD(BattleInfoMgrParam, BattleStatusDistanceBattle, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
