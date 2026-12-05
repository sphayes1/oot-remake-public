#include "game/param/component/ConditionParam.h"

namespace pp {
extern template class TypedParam<game::component::ConditionParamUniqueExtensionTypesValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ConditionParamKeys {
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

pp::VisitResult ConditionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionParamKeys::UniqueExtensionTypes, getUniqueExtensionTypes())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::ResetIfEventMember, getResetIfEventMember()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsUseMatlEntityDamageInterval, getIsUseMatlEntityDamageInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableBurn, getIsEnableBurn()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::BurnDurationFrame, getBurnDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::BurnDamageInterval, getBurnDamageInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableFrozen, getIsEnableFrozen()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::FrozenDurationFrame, getFrozenDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::FrozenDamageInterval, getFrozenDamageInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableElectricShock, getIsEnableElectricShock()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::ElectricShockDurationFrame, getElectricShockDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableSleepParalysis, getIsEnableSleepParalysis()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::SleepParalysisDurationFrame, getSleepParalysisDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::SleepParalysisInvincibleFrame, getSleepParalysisInvincibleFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableRestraint, getIsEnableRestraint()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableScorchingEnvironment, getIsEnableScorchingEnvironment()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::ScorchingEnvDamageInterval, getScorchingEnvDamageInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::ScorchingEnvStartDelayFrame, getScorchingEnvStartDelayFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableLightShock, getIsEnableLightShock()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::LightShockDurationFrame, getLightShockDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::LightShockDurationRandomFrame, getLightShockDurationRandomFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableBoomerang, getIsEnableBoomerang()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::BoomerangDurationFrame, getBoomerangDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableHookshot, getIsEnableHookshot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::HookshotDurationFrame, getHookshotDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableHammer, getIsEnableHammer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::HammerDurationFrame, getHammerDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableLavaDamage, getIsEnableLavaDamage()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::LavaDamage_DeepDepth, getLavaDamage_DeepDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::LavaInvincibleFrame, getLavaInvincibleFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnablePoisonBog, getIsEnablePoisonBog()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::PoisonBogInvincibleFrame, getPoisonBogInvincibleFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableUnderWaterDamage, getIsEnableUnderWaterDamage()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::UnderWaterDamageInterval, getUnderWaterDamageInterval()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::UnderWaterStartDelayFrame, getUnderWaterStartDelayFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableSongOfTheSun, getIsEnableSongOfTheSun()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::SongOfTheSunDurationFrame, getSongOfTheSunDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::SongOfTheSunDurationRandomFrame, getSongOfTheSunDurationRandomFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableSongOfTheStorm, getIsEnableSongOfTheStorm()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::SongOfTheStormDurationFrame, getSongOfTheStormDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEnableLightArrow, getIsEnableLightArrow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::LightArrowDurationFrame, getLightArrowDurationFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsPlayer, getIsPlayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionParamKeys::IsEntityHitCheckRBDefault, getIsEntityHitCheckRBDefault()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
