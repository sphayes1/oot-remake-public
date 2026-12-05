#include "game/param/component/ConditionParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::ConditionParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::ConditionParamUniqueExtensionTypesValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ConditionParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char UniqueExtensionTypes[] = "UniqueExtensionTypes";
inline constexpr char ResetIfEventMember[] = "ResetIfEventMember";
inline constexpr char IsUseMatlEntityDamageInterval[] = "IsUseMatlEntityDamageInterval";
inline constexpr char IsEnableBurn[] = "IsEnableBurn";
inline constexpr char BurnDurationFrame[] = "BurnDurationFrame";
inline constexpr char BurnDamageInterval[] = "BurnDamageInterval";
inline constexpr char IsEnableFrozen[] = "IsEnableFrozen";
inline constexpr char FrozenDurationFrame[] = "FrozenDurationFrame";
inline constexpr char FrozenDamageInterval[] = "FrozenDamageInterval";
inline constexpr char IsEnableElectricShock[] = "IsEnableElectricShock";
inline constexpr char ElectricShockDurationFrame[] = "ElectricShockDurationFrame";
inline constexpr char IsEnableSleepParalysis[] = "IsEnableSleepParalysis";
inline constexpr char SleepParalysisDurationFrame[] = "SleepParalysisDurationFrame";
inline constexpr char SleepParalysisInvincibleFrame[] = "SleepParalysisInvincibleFrame";
inline constexpr char IsEnableRestraint[] = "IsEnableRestraint";
inline constexpr char IsEnableScorchingEnvironment[] = "IsEnableScorchingEnvironment";
inline constexpr char ScorchingEnvDamageInterval[] = "ScorchingEnvDamageInterval";
inline constexpr char ScorchingEnvStartDelayFrame[] = "ScorchingEnvStartDelayFrame";
inline constexpr char IsEnableLightShock[] = "IsEnableLightShock";
inline constexpr char LightShockDurationFrame[] = "LightShockDurationFrame";
inline constexpr char LightShockDurationRandomFrame[] = "LightShockDurationRandomFrame";
inline constexpr char IsEnableBoomerang[] = "IsEnableBoomerang";
inline constexpr char BoomerangDurationFrame[] = "BoomerangDurationFrame";
inline constexpr char IsEnableHookshot[] = "IsEnableHookshot";
inline constexpr char HookshotDurationFrame[] = "HookshotDurationFrame";
inline constexpr char IsEnableHammer[] = "IsEnableHammer";
inline constexpr char HammerDurationFrame[] = "HammerDurationFrame";
inline constexpr char IsEnableLavaDamage[] = "IsEnableLavaDamage";
inline constexpr char LavaDamage_DeepDepth[] = "LavaDamage_DeepDepth";
inline constexpr char LavaInvincibleFrame[] = "LavaInvincibleFrame";
inline constexpr char IsEnablePoisonBog[] = "IsEnablePoisonBog";
inline constexpr char PoisonBogInvincibleFrame[] = "PoisonBogInvincibleFrame";
inline constexpr char IsEnableUnderWaterDamage[] = "IsEnableUnderWaterDamage";
inline constexpr char UnderWaterDamageInterval[] = "UnderWaterDamageInterval";
inline constexpr char UnderWaterStartDelayFrame[] = "UnderWaterStartDelayFrame";
inline constexpr char IsEnableSongOfTheSun[] = "IsEnableSongOfTheSun";
inline constexpr char SongOfTheSunDurationFrame[] = "SongOfTheSunDurationFrame";
inline constexpr char SongOfTheSunDurationRandomFrame[] = "SongOfTheSunDurationRandomFrame";
inline constexpr char IsEnableSongOfTheStorm[] = "IsEnableSongOfTheStorm";
inline constexpr char SongOfTheStormDurationFrame[] = "SongOfTheStormDurationFrame";
inline constexpr char IsEnableLightArrow[] = "IsEnableLightArrow";
inline constexpr char LightArrowDurationFrame[] = "LightArrowDurationFrame";
inline constexpr char IsPlayer[] = "IsPlayer";
inline constexpr char IsEntityHitCheckRBDefault[] = "IsEntityHitCheckRBDefault";
}  // namespace ConditionParamKeys

namespace __attribute__((visibility("hidden"))) ConditionParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const ConditionParamUniqueExtensionTypesValue UniqueExtensionTypes;
extern const bool ResetIfEventMember;  // retail default: false (@ 0x83f1543c)
extern const bool IsUseMatlEntityDamageInterval;  // retail default: true (@ 0x83f1543d)
extern const bool IsEnableBurn;  // retail default: true (@ 0x83f1543e)
extern const int BurnDurationFrame;  // retail default: 1 (@ 0x83f15440)
extern const int BurnDamageInterval;  // retail default: 30 (@ 0x83f15444)
extern const bool IsEnableFrozen;  // retail default: false (@ 0x83f15448)
extern const int FrozenDurationFrame;  // retail default: 1 (@ 0x83f1544c)
extern const int FrozenDamageInterval;  // retail default: 0 (@ 0x83f15450)
extern const bool IsEnableElectricShock;  // retail default: false (@ 0x83f15454)
extern const int ElectricShockDurationFrame;  // retail default: 1 (@ 0x83f15458)
extern const bool IsEnableSleepParalysis;  // retail default: false (@ 0x83f1545c)
extern const int SleepParalysisDurationFrame;  // retail default: 1 (@ 0x83f15460)
extern const int SleepParalysisInvincibleFrame;  // retail default: 0 (@ 0x83f15464)
extern const bool IsEnableRestraint;  // retail default: false (@ 0x83f15468)
extern const bool IsEnableScorchingEnvironment;  // retail default: false (@ 0x83f15469)
extern const int ScorchingEnvDamageInterval;  // retail default: 1 (@ 0x83f1546c)
extern const int ScorchingEnvStartDelayFrame;  // retail default: 0 (@ 0x83f15470)
extern const bool IsEnableLightShock;  // retail default: false (@ 0x83f15474)
extern const int LightShockDurationFrame;  // retail default: 1 (@ 0x83f15478)
extern const int LightShockDurationRandomFrame;  // retail default: 30 (@ 0x83f1547c)
extern const bool IsEnableBoomerang;  // retail default: false (@ 0x83f15480)
extern const int BoomerangDurationFrame;  // retail default: 0 (@ 0x83f15484)
extern const bool IsEnableHookshot;  // retail default: false (@ 0x83f15488)
extern const int HookshotDurationFrame;  // retail default: 0 (@ 0x83f1548c)
extern const bool IsEnableHammer;  // retail default: false (@ 0x83f15490)
extern const int HammerDurationFrame;  // retail default: 0 (@ 0x83f15494)
extern const bool IsEnableLavaDamage;  // retail default: false (@ 0x83f15498)
extern const float LavaDamage_DeepDepth;  // retail default: 0.4f (@ 0x83f1549c)
extern const int LavaInvincibleFrame;  // retail default: 0 (@ 0x83f154a0)
extern const bool IsEnablePoisonBog;  // retail default: false (@ 0x83f154a4)
extern const int PoisonBogInvincibleFrame;  // retail default: 0 (@ 0x83f154a8)
extern const bool IsEnableUnderWaterDamage;  // retail default: false (@ 0x83f154ac)
extern const int UnderWaterDamageInterval;  // retail default: 0 (@ 0x83f154b0)
extern const int UnderWaterStartDelayFrame;  // retail default: 0 (@ 0x83f154b4)
extern const bool IsEnableSongOfTheSun;  // retail default: false (@ 0x83f154b8)
extern const int SongOfTheSunDurationFrame;  // retail default: 0 (@ 0x83f154bc)
extern const int SongOfTheSunDurationRandomFrame;  // retail default: 30 (@ 0x83f154c0)
extern const bool IsEnableSongOfTheStorm;  // retail default: false (@ 0x83f154c4)
extern const int SongOfTheStormDurationFrame;  // retail default: 0 (@ 0x83f154c8)
extern const bool IsEnableLightArrow;  // retail default: false (@ 0x83f154cc)
extern const int LightArrowDurationFrame;  // retail default: 0 (@ 0x83f154d0)
extern const bool IsPlayer;  // retail default: false (@ 0x83f154d4)
extern const bool IsEntityHitCheckRBDefault;  // retail default: true (@ 0x83f154d5)
}  // namespace ConditionParamDefaults

pp::VisitResult ConditionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, ConditionParamKeys::Key, m##Key, &ConditionParam::m##Key##Override, \
                             Index, ConditionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(ConditionParam, UniqueExtensionTypes, 0);
    VISIT_FIELD(ConditionParam, ResetIfEventMember, 1);
    VISIT_FIELD(ConditionParam, IsUseMatlEntityDamageInterval, 2);
    VISIT_FIELD(ConditionParam, IsEnableBurn, 3);
    VISIT_FIELD(ConditionParam, BurnDurationFrame, 4);
    VISIT_FIELD(ConditionParam, BurnDamageInterval, 5);
    VISIT_FIELD(ConditionParam, IsEnableFrozen, 6);
    VISIT_FIELD(ConditionParam, FrozenDurationFrame, 7);
    VISIT_FIELD(ConditionParam, FrozenDamageInterval, 8);
    VISIT_FIELD(ConditionParam, IsEnableElectricShock, 9);
    VISIT_FIELD(ConditionParam, ElectricShockDurationFrame, 10);
    VISIT_FIELD(ConditionParam, IsEnableSleepParalysis, 11);
    VISIT_FIELD(ConditionParam, SleepParalysisDurationFrame, 12);
    VISIT_FIELD(ConditionParam, SleepParalysisInvincibleFrame, 13);
    VISIT_FIELD(ConditionParam, IsEnableRestraint, 14);
    VISIT_FIELD(ConditionParam, IsEnableScorchingEnvironment, 15);
    VISIT_FIELD(ConditionParam, ScorchingEnvDamageInterval, 16);
    VISIT_FIELD(ConditionParam, ScorchingEnvStartDelayFrame, 17);
    VISIT_FIELD(ConditionParam, IsEnableLightShock, 18);
    VISIT_FIELD(ConditionParam, LightShockDurationFrame, 19);
    VISIT_FIELD(ConditionParam, LightShockDurationRandomFrame, 20);
    VISIT_FIELD(ConditionParam, IsEnableBoomerang, 21);
    VISIT_FIELD(ConditionParam, BoomerangDurationFrame, 22);
    VISIT_FIELD(ConditionParam, IsEnableHookshot, 23);
    VISIT_FIELD(ConditionParam, HookshotDurationFrame, 24);
    VISIT_FIELD(ConditionParam, IsEnableHammer, 25);
    VISIT_FIELD(ConditionParam, HammerDurationFrame, 26);
    VISIT_FIELD(ConditionParam, IsEnableLavaDamage, 27);
    VISIT_FIELD(ConditionParam, LavaDamage_DeepDepth, 28);
    VISIT_FIELD(ConditionParam, LavaInvincibleFrame, 29);
    VISIT_FIELD(ConditionParam, IsEnablePoisonBog, 30);
    VISIT_FIELD(ConditionParam, PoisonBogInvincibleFrame, 31);
    VISIT_FIELD(ConditionParam, IsEnableUnderWaterDamage, 32);
    VISIT_FIELD(ConditionParam, UnderWaterDamageInterval, 33);
    VISIT_FIELD(ConditionParam, UnderWaterStartDelayFrame, 34);
    VISIT_FIELD(ConditionParam, IsEnableSongOfTheSun, 35);
    VISIT_FIELD(ConditionParam, SongOfTheSunDurationFrame, 36);
    VISIT_FIELD(ConditionParam, SongOfTheSunDurationRandomFrame, 37);
    VISIT_FIELD(ConditionParam, IsEnableSongOfTheStorm, 38);
    VISIT_FIELD(ConditionParam, SongOfTheStormDurationFrame, 39);
    VISIT_FIELD(ConditionParam, IsEnableLightArrow, 40);
    VISIT_FIELD(ConditionParam, LightArrowDurationFrame, 41);
    VISIT_FIELD(ConditionParam, IsPlayer, 42);
    VISIT_FIELD(ConditionParam, IsEntityHitCheckRBDefault, 46);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
