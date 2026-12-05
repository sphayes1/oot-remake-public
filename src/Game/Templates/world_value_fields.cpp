#include "game/param/gameWorldValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::actor {

namespace [[gnu::visibility("hidden")]] ExpansionMaxNumActorKeys {
inline constexpr char kActorFullOnlyIfIsGetWhenGetBag[] = "ActorFullOnlyIfIsGetWhenGetBag";
inline constexpr char kMaxNum[] = "MaxNum";
inline constexpr char kGameData[] = "GameData";
inline constexpr char kIsItemStockMax[] = "IsItemStockMax";
}  // namespace ExpansionMaxNumActorKeys

pp::VisitResult ExpansionMaxNumActor::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ExpansionMaxNumActor;
    namespace keys = ExpansionMaxNumActorKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getActorFullOnlyIfIsGetWhenGetBag>{keys::kActorFullOnlyIfIsGetWhenGetBag},
        pp::ValueField<&Self::getMaxNum>{keys::kMaxNum},
        pp::ValueField<&Self::getGameData>{keys::kGameData},
        pp::ValueField<&Self::getIsItemStockMax>{keys::kIsItemStockMax});
}

namespace [[gnu::visibility("hidden")]] MoveSpeedCurveParamKeys {
inline constexpr char kMoveSpeedXZCurveParam[] = "MoveSpeedXZCurveParam";
inline constexpr char kMoveSpeedYCurveParam[] = "MoveSpeedYCurveParam";
inline constexpr char kTotalFrame[] = "TotalFrame";
}  // namespace MoveSpeedCurveParamKeys

pp::VisitResult MoveSpeedCurveParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = MoveSpeedCurveParam;
    namespace keys = MoveSpeedCurveParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMoveSpeedXZCurveParam>{keys::kMoveSpeedXZCurveParam},
        pp::ValueField<&Self::getMoveSpeedYCurveParam>{keys::kMoveSpeedYCurveParam},
        pp::ValueField<&Self::getTotalFrame>{keys::kTotalFrame});
}

}  // namespace game::actor

namespace game::component {

namespace [[gnu::visibility("hidden")]] PosVibrateCheckerRefKeys {
inline constexpr char kBufferSize[] = "BufferSize";
inline constexpr char kRecordInterval[] = "RecordInterval";
inline constexpr char kFrame[] = "Frame";
inline constexpr char kStopCheckXZLength[] = "StopCheckXZLength";
inline constexpr char kStopCheckYLength[] = "StopCheckYLength";
}  // namespace PosVibrateCheckerRefKeys

pp::VisitResult PosVibrateCheckerRef::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::component::ComponentParamBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PosVibrateCheckerRef;
    namespace keys = PosVibrateCheckerRefKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBufferSize>{keys::kBufferSize},
        pp::ValueField<&Self::getRecordInterval>{keys::kRecordInterval},
        pp::ValueField<&Self::getFrame>{keys::kFrame},
        pp::ValueField<&Self::getStopCheckXZLength>{keys::kStopCheckXZLength},
        pp::ValueField<&Self::getStopCheckYLength>{keys::kStopCheckYLength});
}

}  // namespace game::component

namespace game::drop {

namespace [[gnu::visibility("hidden")]] DropBoundParamKeys {
inline constexpr char kDropBoundY[] = "DropBoundY";
inline constexpr char kIsFlutteringDown[] = "IsFlutteringDown";
inline constexpr char kDropFlutteringXY[] = "DropFlutteringXY";
inline constexpr char kFlutteringRateTime[] = "FlutteringRateTime";
inline constexpr char kSecondDropBoundY[] = "SecondDropBoundY";
inline constexpr char kInWaterSpeedRate[] = "InWaterSpeedRate";
inline constexpr char kBaseDropInitVelocity[] = "BaseDropInitVelocity";
inline constexpr char kRandDropVelocity[] = "RandDropVelocity";
inline constexpr char kAddFlutter[] = "AddFlutter";
inline constexpr char kInWaterCurveScale[] = "InWaterCurveScale";
inline constexpr char kInWaterCurveTimerScale[] = "InWaterCurveTimerScale";
inline constexpr char kCliffHeight[] = "CliffHeight";
}  // namespace DropBoundParamKeys

pp::VisitResult DropBoundParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DropBoundParam;
    namespace keys = DropBoundParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getDropBoundY>{keys::kDropBoundY},
        pp::ValueField<&Self::getIsFlutteringDown>{keys::kIsFlutteringDown},
        pp::ValueField<&Self::getDropFlutteringXY>{keys::kDropFlutteringXY},
        pp::ValueField<&Self::getFlutteringRateTime>{keys::kFlutteringRateTime},
        pp::ValueField<&Self::getSecondDropBoundY>{keys::kSecondDropBoundY},
        pp::ValueField<&Self::getInWaterSpeedRate>{keys::kInWaterSpeedRate},
        pp::ValueField<&Self::getBaseDropInitVelocity>{keys::kBaseDropInitVelocity},
        pp::ValueField<&Self::getRandDropVelocity>{keys::kRandDropVelocity},
        pp::ValueField<&Self::getAddFlutter>{keys::kAddFlutter},
        pp::ValueField<&Self::getInWaterCurveScale>{keys::kInWaterCurveScale},
        pp::ValueField<&Self::getInWaterCurveTimerScale>{keys::kInWaterCurveTimerScale},
        pp::ValueField<&Self::getCliffHeight>{keys::kCliffHeight});
}

}  // namespace game::drop

namespace game::event {

namespace [[gnu::visibility("hidden")]] GameEventEffectSettingKeys {
inline constexpr char kUselessEffectDisable[] = "UselessEffectDisable";
inline constexpr char kEffectCalcEnable[] = "EffectCalcEnable";
inline constexpr char kEnableNaviAttention[] = "EnableNaviAttention";
inline constexpr char kEnableLockOn[] = "EnableLockOn";
inline constexpr char kDestructionInvisible[] = "DestructionInvisible";
inline constexpr char kXluIndirectBufferFullResolution[] = "XluIndirectBufferFullResolution";
}  // namespace GameEventEffectSettingKeys

pp::VisitResult GameEventEffectSetting::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::event::EventEffectSetting::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = GameEventEffectSetting;
    namespace keys = GameEventEffectSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getUselessEffectDisable>{keys::kUselessEffectDisable},
        pp::ValueField<&Self::getEffectCalcEnable>{keys::kEffectCalcEnable},
        pp::ValueField<&Self::getEnableNaviAttention>{keys::kEnableNaviAttention},
        pp::ValueField<&Self::getEnableLockOn>{keys::kEnableLockOn},
        pp::ValueField<&Self::getDestructionInvisible>{keys::kDestructionInvisible},
        pp::ValueField<&Self::getXluIndirectBufferFullResolution>{keys::kXluIndirectBufferFullResolution});
}

}  // namespace game::event

namespace game::fieldobject {

namespace [[gnu::visibility("hidden")]] LightSwitchParameterKeys {
inline constexpr char kChargingFrame[] = "ChargingFrame";
inline constexpr char kFullChargeFrame[] = "FullChargeFrame";
inline constexpr char kDischargeFrame[] = "DischargeFrame";
inline constexpr char kIsOneTime[] = "IsOneTime";
inline constexpr char kRequiredLightNum[] = "RequiredLightNum";
}  // namespace LightSwitchParameterKeys

pp::VisitResult LightSwitchParameter::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = LightSwitchParameter;
    namespace keys = LightSwitchParameterKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getChargingFrame>{keys::kChargingFrame},
        pp::ValueField<&Self::getFullChargeFrame>{keys::kFullChargeFrame},
        pp::ValueField<&Self::getDischargeFrame>{keys::kDischargeFrame},
        pp::ValueField<&Self::getIsOneTime>{keys::kIsOneTime},
        pp::ValueField<&Self::getRequiredLightNum>{keys::kRequiredLightNum});
}

}  // namespace game::fieldobject

namespace game::life {

namespace [[gnu::visibility("hidden")]] KnockBackParamKeys {
inline constexpr char kExtraSmashRateSmallWeapon[] = "ExtraSmashRateSmallWeapon";
inline constexpr char kExtraSmashRateLargeWeapon[] = "ExtraSmashRateLargeWeapon";
inline constexpr char kExtraSmashRateThrustWeapon[] = "ExtraSmashRateThrustWeapon";
inline constexpr char kExtraSmashRateSmallWeaponPl[] = "ExtraSmashRateSmallWeaponPl";
inline constexpr char kExtraSmashRateLargeWeaponPl[] = "ExtraSmashRateLargeWeaponPl";
inline constexpr char kExtraSmashRateThrustWeaponPl[] = "ExtraSmashRateThrustWeaponPl";
}  // namespace KnockBackParamKeys

pp::VisitResult KnockBackParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = KnockBackParam;
    namespace keys = KnockBackParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getExtraSmashRateSmallWeapon>{keys::kExtraSmashRateSmallWeapon},
        pp::ValueField<&Self::getExtraSmashRateLargeWeapon>{keys::kExtraSmashRateLargeWeapon},
        pp::ValueField<&Self::getExtraSmashRateThrustWeapon>{keys::kExtraSmashRateThrustWeapon},
        pp::ValueField<&Self::getExtraSmashRateSmallWeaponPl>{keys::kExtraSmashRateSmallWeaponPl},
        pp::ValueField<&Self::getExtraSmashRateLargeWeaponPl>{keys::kExtraSmashRateLargeWeaponPl},
        pp::ValueField<&Self::getExtraSmashRateThrustWeaponPl>{keys::kExtraSmashRateThrustWeaponPl});
}

}  // namespace game::life

namespace game::player {

namespace [[gnu::visibility("hidden")]] BottleHealKeys {
inline constexpr char kRedPotion[] = "RedPotion";
inline constexpr char kBluePotion[] = "BluePotion";
inline constexpr char kPoeHeal[] = "PoeHeal";
inline constexpr char kPoeDamageSmall[] = "PoeDamageSmall";
inline constexpr char kPoeDamageBig[] = "PoeDamageBig";
inline constexpr char kFairy[] = "Fairy";
inline constexpr char kRevivalFairy[] = "RevivalFairy";
inline constexpr char kMilk[] = "Milk";
}  // namespace BottleHealKeys

pp::VisitResult BottleHeal::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = BottleHeal;
    namespace keys = BottleHealKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRedPotion>{keys::kRedPotion},
        pp::ValueField<&Self::getBluePotion>{keys::kBluePotion},
        pp::ValueField<&Self::getPoeHeal>{keys::kPoeHeal},
        pp::ValueField<&Self::getPoeDamageSmall>{keys::kPoeDamageSmall},
        pp::ValueField<&Self::getPoeDamageBig>{keys::kPoeDamageBig},
        pp::ValueField<&Self::getFairy>{keys::kFairy},
        pp::ValueField<&Self::getRevivalFairy>{keys::kRevivalFairy},
        pp::ValueField<&Self::getMilk>{keys::kMilk});
}

}  // namespace game::player

namespace game::pouchcontent {

namespace [[gnu::visibility("hidden")]] ChemicalExpandParamKeys {
inline constexpr char kExpandSize[] = "ExpandSize";
inline constexpr char kExpandActorFire[] = "ExpandActorFire";
inline constexpr char kExpandActorElectric[] = "ExpandActorElectric";
inline constexpr char kExpandActorElectricWater[] = "ExpandActorElectricWater";
inline constexpr char kExpandActorIce[] = "ExpandActorIce";
inline constexpr char kExpandActorWater[] = "ExpandActorWater";
inline constexpr char kIsExpandElectricWaterBoth[] = "IsExpandElectricWaterBoth";
}  // namespace ChemicalExpandParamKeys

pp::VisitResult ChemicalExpandParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ChemicalExpandParam;
    namespace keys = ChemicalExpandParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getExpandSize>{keys::kExpandSize},
        pp::ValueField<&Self::getExpandActorFire>{keys::kExpandActorFire},
        pp::ValueField<&Self::getExpandActorElectric>{keys::kExpandActorElectric},
        pp::ValueField<&Self::getExpandActorElectricWater>{keys::kExpandActorElectricWater},
        pp::ValueField<&Self::getExpandActorIce>{keys::kExpandActorIce},
        pp::ValueField<&Self::getExpandActorWater>{keys::kExpandActorWater},
        pp::ValueField<&Self::getIsExpandElectricWaterBoth>{keys::kIsExpandElectricWaterBoth});
}

}  // namespace game::pouchcontent

namespace game::shop {

namespace [[gnu::visibility("hidden")]] ItemPutInPouchParamKeys {
inline constexpr char kHeight[] = "Height";
inline constexpr char kScale[] = "Scale";
inline constexpr char kAlpha[] = "Alpha";
inline constexpr char kFrontDistance[] = "FrontDistance";
}  // namespace ItemPutInPouchParamKeys

pp::VisitResult ItemPutInPouchParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ItemPutInPouchParam;
    namespace keys = ItemPutInPouchParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHeight>{keys::kHeight},
        pp::ValueField<&Self::getScale>{keys::kScale},
        pp::ValueField<&Self::getAlpha>{keys::kAlpha},
        pp::ValueField<&Self::getFrontDistance>{keys::kFrontDistance});
}

}  // namespace game::shop

namespace game::sound {

namespace [[gnu::visibility("hidden")]] BirdKeys {
inline constexpr char kMorning[] = "Morning";
inline constexpr char kNoon[] = "Noon";
inline constexpr char kNight[] = "Night";
inline constexpr char kMorningProbabilityNear[] = "MorningProbabilityNear";
inline constexpr char kNoonProbabilityNear[] = "NoonProbabilityNear";
inline constexpr char kNightProbabilityNear[] = "NightProbabilityNear";
inline constexpr char kMorningProbabilityFar[] = "MorningProbabilityFar";
inline constexpr char kNoonProbabilityFar[] = "NoonProbabilityFar";
inline constexpr char kNightProbabilityFar[] = "NightProbabilityFar";
}  // namespace BirdKeys

pp::VisitResult Bird::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            pp::CombinationDataCellBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = Bird;
    namespace keys = BirdKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMorning>{keys::kMorning},
        pp::ValueField<&Self::getNoon>{keys::kNoon},
        pp::ValueField<&Self::getNight>{keys::kNight},
        pp::ValueField<&Self::getMorningProbabilityNear>{keys::kMorningProbabilityNear},
        pp::ValueField<&Self::getNoonProbabilityNear>{keys::kNoonProbabilityNear},
        pp::ValueField<&Self::getNightProbabilityNear>{keys::kNightProbabilityNear},
        pp::ValueField<&Self::getMorningProbabilityFar>{keys::kMorningProbabilityFar},
        pp::ValueField<&Self::getNoonProbabilityFar>{keys::kNoonProbabilityFar},
        pp::ValueField<&Self::getNightProbabilityFar>{keys::kNightProbabilityFar});
}

}  // namespace game::sound

namespace game::ui {

namespace [[gnu::visibility("hidden")]] BossLifeGaugeParamKeys {
inline constexpr char kIsAutoCloseAndOpen[] = "IsAutoCloseAndOpen";
inline constexpr char kAutoOpenDist[] = "AutoOpenDist";
inline constexpr char kAutoCloseDist[] = "AutoCloseDist";
}  // namespace BossLifeGaugeParamKeys

pp::VisitResult BossLifeGaugeParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = BossLifeGaugeParam;
    namespace keys = BossLifeGaugeParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsAutoCloseAndOpen>{keys::kIsAutoCloseAndOpen},
        pp::ValueField<&Self::getAutoOpenDist>{keys::kAutoOpenDist},
        pp::ValueField<&Self::getAutoCloseDist>{keys::kAutoCloseDist});
}

}  // namespace game::ui

namespace game::weapon {

namespace [[gnu::visibility("hidden")]] FishingRodParameterKeys {
inline constexpr char kHookedReelRotSpeedRatioCurve[] = "HookedReelRotSpeedRatioCurve";
inline constexpr char kHookedReelDegreePerSecondMax[] = "HookedReelDegreePerSecondMax";
inline constexpr char kSwingCurve[] = "SwingCurve";
}  // namespace FishingRodParameterKeys

pp::VisitResult FishingRodParameter::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = FishingRodParameter;
    namespace keys = FishingRodParameterKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHookedReelRotSpeedRatioCurve>{keys::kHookedReelRotSpeedRatioCurve},
        pp::ValueField<&Self::getHookedReelDegreePerSecondMax>{keys::kHookedReelDegreePerSecondMax},
        pp::ValueField<&Self::getSwingCurve>{keys::kSwingCurve});
}

}  // namespace game::weapon

namespace game::wm {

namespace [[gnu::visibility("hidden")]] ResDebugPresetKeys {
inline constexpr char kWorld[] = "World";
inline constexpr char kEnvPalette[] = "EnvPalette";
inline constexpr char kEnvTimeTable[] = "EnvTimeTable";
inline constexpr char kTime[] = "Time";
}  // namespace ResDebugPresetKeys

pp::VisitResult ResDebugPreset::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            pp::CombinationDataCellBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ResDebugPreset;
    namespace keys = ResDebugPresetKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getWorld>{keys::kWorld},
        pp::ValueField<&Self::getEnvPalette>{keys::kEnvPalette},
        pp::ValueField<&Self::getEnvTimeTable>{keys::kEnvTimeTable},
        pp::ValueField<&Self::getTime>{keys::kTime});
}

}  // namespace game::wm
