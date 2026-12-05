#include "game/param/gameCharacterValueAccess.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "game/player/combatParameterTypes.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerb>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::armor {

namespace [[gnu::visibility("hidden")]] MaskParamValueAccess {
pp::VisitResult visitBase(MaskParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kUV[] = "UV";
inline constexpr char kScale[] = "Scale";
inline constexpr char kUVForAdult[] = "UVForAdult";
inline constexpr char kScaleForAdult[] = "ScaleForAdult";
inline constexpr char kHandIKOffsetForChild[] = "HandIKOffsetForChild";
inline constexpr char kHandIKOffsetForAdult[] = "HandIKOffsetForAdult";

sead::Vector2f& getUV(MaskParam& owner);
sead::Vector2f& getScale(MaskParam& owner);
sead::Vector2f& getUVForAdult(MaskParam& owner);
sead::Vector2f& getScaleForAdult(MaskParam& owner);
sead::Vector3f& getHandIKOffsetForChild(MaskParam& owner);
sead::Vector3f& getHandIKOffsetForAdult(MaskParam& owner);
}  // namespace MaskParamValueAccess

pp::VisitResult visitValues(MaskParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MaskParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getUV>{fields::kUV},
        pp::AccessorValueField<&fields::getScale>{fields::kScale},
        pp::AccessorValueField<&fields::getUVForAdult>{fields::kUVForAdult},
        pp::AccessorValueField<&fields::getScaleForAdult>{fields::kScaleForAdult},
        pp::AccessorValueField<&fields::getHandIKOffsetForChild>{fields::kHandIKOffsetForChild},
        pp::AccessorValueField<&fields::getHandIKOffsetForAdult>{fields::kHandIKOffsetForAdult});
}

}  // namespace game::armor

namespace game::attention {

namespace [[gnu::visibility("hidden")]] CheckActionVerbAllSlotValueAccess {
inline constexpr char kTargetActionVerbMain[] = "TargetActionVerb_Main";
inline constexpr char kTargetActionVerbSub[] = "TargetActionVerb_Sub";
inline constexpr char kTargetActionVerbSp[] = "TargetActionVerb_Sp";
inline constexpr char kIsReverse[] = "IsReverse";

game::bsa::ActionVerb& getTargetActionVerbMain(CheckActionVerbAllSlot& owner);
game::bsa::ActionVerb& getTargetActionVerbSub(CheckActionVerbAllSlot& owner);
game::bsa::ActionVerb& getTargetActionVerbSp(CheckActionVerbAllSlot& owner);
bool& getIsReverse(CheckActionVerbAllSlot& owner);
}  // namespace CheckActionVerbAllSlotValueAccess

pp::VisitResult visitValues(CheckActionVerbAllSlot& owner, pp::ValueVisitor& visitor) {
    namespace fields = CheckActionVerbAllSlotValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTargetActionVerbMain>{fields::kTargetActionVerbMain},
        pp::AccessorValueField<&fields::getTargetActionVerbSub>{fields::kTargetActionVerbSub},
        pp::AccessorValueField<&fields::getTargetActionVerbSp>{fields::kTargetActionVerbSp},
        pp::AccessorValueField<&fields::getIsReverse>{fields::kIsReverse});
}

}  // namespace game::attention

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] DungeonBossBarinadeBeamParamValueAccess {
pp::VisitResult visitBase(DungeonBossBarinadeBeamParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kEBodyRadius[] = "EBodyRadius";
inline constexpr char kEBodySpeed[] = "EBodySpeed";
inline constexpr char kEBodyPh4Radius[] = "EBodyPh4Radius";
inline constexpr char kEBodyPh4Speed[] = "EBodyPh4Speed";

float& getEBodyRadius(DungeonBossBarinadeBeamParam& owner);
float& getEBodySpeed(DungeonBossBarinadeBeamParam& owner);
float& getEBodyPh4Radius(DungeonBossBarinadeBeamParam& owner);
float& getEBodyPh4Speed(DungeonBossBarinadeBeamParam& owner);
}  // namespace DungeonBossBarinadeBeamParamValueAccess

pp::VisitResult visitValues(DungeonBossBarinadeBeamParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossBarinadeBeamParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getEBodyRadius>{fields::kEBodyRadius},
        pp::AccessorValueField<&fields::getEBodySpeed>{fields::kEBodySpeed},
        pp::AccessorValueField<&fields::getEBodyPh4Radius>{fields::kEBodyPh4Radius},
        pp::AccessorValueField<&fields::getEBodyPh4Speed>{fields::kEBodyPh4Speed});
}

namespace [[gnu::visibility("hidden")]] DungeonBossGanondorfThunderShockwaveValueAccess {
pp::VisitResult visitBase(DungeonBossGanondorfThunderShockwave& owner, pp::ValueVisitor& visitor);

inline constexpr char kAttackSignEffectFrame[] = "AttackSignEffectFrame";
inline constexpr char kAttackSignEffectMaxLength[] = "AttackSignEffectMaxLength";
inline constexpr char kAttackEffectProgressFrame[] = "AttackEffectProgressFrame";

float& getAttackSignEffectFrame(DungeonBossGanondorfThunderShockwave& owner);
float& getAttackSignEffectMaxLength(DungeonBossGanondorfThunderShockwave& owner);
float& getAttackEffectProgressFrame(DungeonBossGanondorfThunderShockwave& owner);
}  // namespace DungeonBossGanondorfThunderShockwaveValueAccess

pp::VisitResult visitValues(DungeonBossGanondorfThunderShockwave& owner, pp::ValueVisitor& visitor) {
    namespace fields = DungeonBossGanondorfThunderShockwaveValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAttackSignEffectFrame>{fields::kAttackSignEffectFrame},
        pp::AccessorValueField<&fields::getAttackSignEffectMaxLength>{fields::kAttackSignEffectMaxLength},
        pp::AccessorValueField<&fields::getAttackEffectProgressFrame>{fields::kAttackEffectProgressFrame});
}

namespace [[gnu::visibility("hidden")]] EnemyGlobalParamValueAccess {
pp::VisitResult visitBase(EnemyGlobalParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDeathExtendDownTimeSmall[] = "DeathExtendDownTimeSmall";
inline constexpr char kDeathExtendDownTimeMiddle[] = "DeathExtendDownTimeMiddle";
inline constexpr char kDeathExtendDownTimeLarge[] = "DeathExtendDownTimeLarge";
inline constexpr char kPetrifiedTimeSmall[] = "PetrifiedTimeSmall";
inline constexpr char kPetrifiedTimeMiddle[] = "PetrifiedTimeMiddle";
inline constexpr char kPetrifiedTimeLarge[] = "PetrifiedTimeLarge";

float& getDeathExtendDownTimeSmall(EnemyGlobalParam& owner);
float& getDeathExtendDownTimeMiddle(EnemyGlobalParam& owner);
float& getDeathExtendDownTimeLarge(EnemyGlobalParam& owner);
float& getPetrifiedTimeSmall(EnemyGlobalParam& owner);
float& getPetrifiedTimeMiddle(EnemyGlobalParam& owner);
float& getPetrifiedTimeLarge(EnemyGlobalParam& owner);
}  // namespace EnemyGlobalParamValueAccess

pp::VisitResult visitValues(EnemyGlobalParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = EnemyGlobalParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDeathExtendDownTimeSmall>{fields::kDeathExtendDownTimeSmall},
        pp::AccessorValueField<&fields::getDeathExtendDownTimeMiddle>{fields::kDeathExtendDownTimeMiddle},
        pp::AccessorValueField<&fields::getDeathExtendDownTimeLarge>{fields::kDeathExtendDownTimeLarge},
        pp::AccessorValueField<&fields::getPetrifiedTimeSmall>{fields::kPetrifiedTimeSmall},
        pp::AccessorValueField<&fields::getPetrifiedTimeMiddle>{fields::kPetrifiedTimeMiddle},
        pp::AccessorValueField<&fields::getPetrifiedTimeLarge>{fields::kPetrifiedTimeLarge});
}

namespace [[gnu::visibility("hidden")]] GanondorfChargeLightBallParamValueAccess {
pp::VisitResult visitBase(GanondorfChargeLightBallParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kFollowMoveFrame[] = "FollowMoveFrame";
inline constexpr char kPreRushSignMoveFrame[] = "PreRushSignMoveFrame";
inline constexpr char kPreRushSignMoveMaxSpeed[] = "PreRushSignMoveMaxSpeed";
inline constexpr char kPreRushSignFrame[] = "PreRushSignFrame";
inline constexpr char kRushMoveSpeed[] = "RushMoveSpeed";
inline constexpr char kReflectSpeedSuccess[] = "ReflectSpeedSuccess";
inline constexpr char kReflectSpeedFail[] = "ReflectSpeedFail";

float& getFollowMoveFrame(GanondorfChargeLightBallParam& owner);
float& getPreRushSignMoveFrame(GanondorfChargeLightBallParam& owner);
float& getPreRushSignMoveMaxSpeed(GanondorfChargeLightBallParam& owner);
float& getPreRushSignFrame(GanondorfChargeLightBallParam& owner);
float& getRushMoveSpeed(GanondorfChargeLightBallParam& owner);
float& getReflectSpeedSuccess(GanondorfChargeLightBallParam& owner);
float& getReflectSpeedFail(GanondorfChargeLightBallParam& owner);
}  // namespace GanondorfChargeLightBallParamValueAccess

pp::VisitResult visitValues(GanondorfChargeLightBallParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = GanondorfChargeLightBallParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getFollowMoveFrame>{fields::kFollowMoveFrame},
        pp::AccessorValueField<&fields::getPreRushSignMoveFrame>{fields::kPreRushSignMoveFrame},
        pp::AccessorValueField<&fields::getPreRushSignMoveMaxSpeed>{fields::kPreRushSignMoveMaxSpeed},
        pp::AccessorValueField<&fields::getPreRushSignFrame>{fields::kPreRushSignFrame},
        pp::AccessorValueField<&fields::getRushMoveSpeed>{fields::kRushMoveSpeed},
        pp::AccessorValueField<&fields::getReflectSpeedSuccess>{fields::kReflectSpeedSuccess},
        pp::AccessorValueField<&fields::getReflectSpeedFail>{fields::kReflectSpeedFail});
}

namespace [[gnu::visibility("hidden")]] KotakeKoumeBattleManagerParamValueAccess {
pp::VisitResult visitBase(KotakeKoumeBattleManagerParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIntervalFrame[] = "IntervalFrame";
inline constexpr char kMinDirRotAngle[] = "MinDirRotAngle";
inline constexpr char kMinRange[] = "MinRange";
inline constexpr char kMaxRange[] = "MaxRange";
inline constexpr char kChangeAttackStateAngleDiff[] = "ChangeAttackStateAngleDiff";
inline constexpr char kIsKotakeFirstRotateLeft[] = "IsKotakeFirstRotateLeft";

float& getIntervalFrame(KotakeKoumeBattleManagerParam& owner);
float& getMinDirRotAngle(KotakeKoumeBattleManagerParam& owner);
float& getMinRange(KotakeKoumeBattleManagerParam& owner);
float& getMaxRange(KotakeKoumeBattleManagerParam& owner);
float& getChangeAttackStateAngleDiff(KotakeKoumeBattleManagerParam& owner);
bool& getIsKotakeFirstRotateLeft(KotakeKoumeBattleManagerParam& owner);
}  // namespace KotakeKoumeBattleManagerParamValueAccess

pp::VisitResult visitValues(KotakeKoumeBattleManagerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = KotakeKoumeBattleManagerParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIntervalFrame>{fields::kIntervalFrame},
        pp::AccessorValueField<&fields::getMinDirRotAngle>{fields::kMinDirRotAngle},
        pp::AccessorValueField<&fields::getMinRange>{fields::kMinRange},
        pp::AccessorValueField<&fields::getMaxRange>{fields::kMaxRange},
        pp::AccessorValueField<&fields::getChangeAttackStateAngleDiff>{fields::kChangeAttackStateAngleDiff},
        pp::AccessorValueField<&fields::getIsKotakeFirstRotateLeft>{fields::kIsKotakeFirstRotateLeft});
}

namespace [[gnu::visibility("hidden")]] ScrubDekuManagerParamValueAccess {
pp::VisitResult visitBase(ScrubDekuManagerParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kAppearInterval[] = "AppearInterval";
inline constexpr char kDisappearInterval[] = "DisappearInterval";
inline constexpr char kReappearanceInterval[] = "ReappearanceInterval";
inline constexpr char kAttackInterval[] = "AttackInterval";

float& getAppearInterval(ScrubDekuManagerParam& owner);
float& getDisappearInterval(ScrubDekuManagerParam& owner);
float& getReappearanceInterval(ScrubDekuManagerParam& owner);
float& getAttackInterval(ScrubDekuManagerParam& owner);
}  // namespace ScrubDekuManagerParamValueAccess

pp::VisitResult visitValues(ScrubDekuManagerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = ScrubDekuManagerParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAppearInterval>{fields::kAppearInterval},
        pp::AccessorValueField<&fields::getDisappearInterval>{fields::kDisappearInterval},
        pp::AccessorValueField<&fields::getReappearanceInterval>{fields::kReappearanceInterval},
        pp::AccessorValueField<&fields::getAttackInterval>{fields::kAttackInterval});
}

}  // namespace game::enemy

namespace game::fish {

namespace [[gnu::visibility("hidden")]] FishSituationParamWanderValueAccess {
inline constexpr char kWanderMoveAction[] = "WanderMoveAction";
inline constexpr char kWanderWaitBaseTime[] = "WanderWaitBaseTime";
inline constexpr char kWanderWaitRandomOfsTime[] = "WanderWaitRandomOfsTime";
inline constexpr char kWanderMoveBaseTime[] = "WanderMoveBaseTime";
inline constexpr char kWanderMoveRandomOfsTime[] = "WanderMoveRandomOfsTime";
inline constexpr char kWanderMoveUpRangeRadius[] = "WanderMoveUpRangeRadius";

game::bsa::ActionVerb& getWanderMoveAction(FishSituationParamWander& owner);
float& getWanderWaitBaseTime(FishSituationParamWander& owner);
float& getWanderWaitRandomOfsTime(FishSituationParamWander& owner);
float& getWanderMoveBaseTime(FishSituationParamWander& owner);
float& getWanderMoveRandomOfsTime(FishSituationParamWander& owner);
float& getWanderMoveUpRangeRadius(FishSituationParamWander& owner);
}  // namespace FishSituationParamWanderValueAccess

pp::VisitResult visitValues(FishSituationParamWander& owner, pp::ValueVisitor& visitor) {
    namespace fields = FishSituationParamWanderValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getWanderMoveAction>{fields::kWanderMoveAction},
        pp::AccessorValueField<&fields::getWanderWaitBaseTime>{fields::kWanderWaitBaseTime},
        pp::AccessorValueField<&fields::getWanderWaitRandomOfsTime>{fields::kWanderWaitRandomOfsTime},
        pp::AccessorValueField<&fields::getWanderMoveBaseTime>{fields::kWanderMoveBaseTime},
        pp::AccessorValueField<&fields::getWanderMoveRandomOfsTime>{fields::kWanderMoveRandomOfsTime},
        pp::AccessorValueField<&fields::getWanderMoveUpRangeRadius>{fields::kWanderMoveUpRangeRadius});
}

}  // namespace game::fish

namespace game::horse {

namespace [[gnu::visibility("hidden")]] HorseGlobalParamValueAccess {
pp::VisitResult visitBase(HorseGlobalParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kDamageColor[] = "DamageColor";
inline constexpr char kDamageColorChangeTime[] = "DamageColorChangeTime";
inline constexpr char kMaxDistanceXZForCallDirect[] = "MaxDistanceXZForCallDirect";
inline constexpr char kOwnedHorseCreateSceneForDebug[] = "OwnedHorseCreateSceneForDebug";
inline constexpr char kOwnedHorseCreatePosForDebug[] = "OwnedHorseCreatePosForDebug";

pp::Color4f& getDamageColor(HorseGlobalParam& owner);
float& getDamageColorChangeTime(HorseGlobalParam& owner);
float& getMaxDistanceXZForCallDirect(HorseGlobalParam& owner);
sead::SafeString& getOwnedHorseCreateSceneForDebug(HorseGlobalParam& owner);
sead::Vector3f& getOwnedHorseCreatePosForDebug(HorseGlobalParam& owner);
}  // namespace HorseGlobalParamValueAccess

pp::VisitResult visitValues(HorseGlobalParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HorseGlobalParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDamageColor>{fields::kDamageColor},
        pp::AccessorValueField<&fields::getDamageColorChangeTime>{fields::kDamageColorChangeTime},
        pp::AccessorValueField<&fields::getMaxDistanceXZForCallDirect>{fields::kMaxDistanceXZForCallDirect},
        pp::AccessorValueField<&fields::getOwnedHorseCreateSceneForDebug>{fields::kOwnedHorseCreateSceneForDebug},
        pp::AccessorValueField<&fields::getOwnedHorseCreatePosForDebug>{fields::kOwnedHorseCreatePosForDebug});
}

namespace [[gnu::visibility("hidden")]] LockOnHorseMovementParamValueAccess {
pp::VisitResult visitBase(LockOnHorseMovementParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kHorseTargetNoChase[] = "HorseTargetNoChase";
inline constexpr char kHorseTargetCircularMoveRadius[] = "HorseTargetCircularMoveRadius";
inline constexpr char kHorseTargetAvoidOffset[] = "HorseTargetAvoidOffset";
inline constexpr char kHorseTargetIsCircularMoveAlways[] = "HorseTargetIsCircularMoveAlways";

bool& getHorseTargetNoChase(LockOnHorseMovementParam& owner);
float& getHorseTargetCircularMoveRadius(LockOnHorseMovementParam& owner);
float& getHorseTargetAvoidOffset(LockOnHorseMovementParam& owner);
bool& getHorseTargetIsCircularMoveAlways(LockOnHorseMovementParam& owner);
}  // namespace LockOnHorseMovementParamValueAccess

pp::VisitResult visitValues(LockOnHorseMovementParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LockOnHorseMovementParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getHorseTargetNoChase>{fields::kHorseTargetNoChase},
        pp::AccessorValueField<&fields::getHorseTargetCircularMoveRadius>{fields::kHorseTargetCircularMoveRadius},
        pp::AccessorValueField<&fields::getHorseTargetAvoidOffset>{fields::kHorseTargetAvoidOffset},
        pp::AccessorValueField<&fields::getHorseTargetIsCircularMoveAlways>{fields::kHorseTargetIsCircularMoveAlways});
}

}  // namespace game::horse

namespace game::npc {

namespace [[gnu::visibility("hidden")]] Dampe001ParamValueAccess {
pp::VisitResult visitBase(Dampe001Param& owner, pp::ValueVisitor& visitor);

inline constexpr char kDiggingHoleTourGameData[] = "DiggingHoleTourGameData";
inline constexpr char kDiggingHoleCheckAngle[] = "DiggingHoleCheckAngle";
inline constexpr char kDistanceThresholdPlayerToPoint[] = "DistanceThresholdPlayerToPoint";
inline constexpr char kDiggingHoleStartEventDistance[] = "DiggingHoleStartEventDistance";
inline constexpr char kDiggingHoleEndWaitEventDistance[] = "DiggingHoleEndWaitEventDistance";

sead::SafeString& getDiggingHoleTourGameData(Dampe001Param& owner);
float& getDiggingHoleCheckAngle(Dampe001Param& owner);
float& getDistanceThresholdPlayerToPoint(Dampe001Param& owner);
float& getDiggingHoleStartEventDistance(Dampe001Param& owner);
float& getDiggingHoleEndWaitEventDistance(Dampe001Param& owner);
}  // namespace Dampe001ParamValueAccess

pp::VisitResult visitValues(Dampe001Param& owner, pp::ValueVisitor& visitor) {
    namespace fields = Dampe001ParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDiggingHoleTourGameData>{fields::kDiggingHoleTourGameData},
        pp::AccessorValueField<&fields::getDiggingHoleCheckAngle>{fields::kDiggingHoleCheckAngle},
        pp::AccessorValueField<&fields::getDistanceThresholdPlayerToPoint>{fields::kDistanceThresholdPlayerToPoint},
        pp::AccessorValueField<&fields::getDiggingHoleStartEventDistance>{fields::kDiggingHoleStartEventDistance},
        pp::AccessorValueField<&fields::getDiggingHoleEndWaitEventDistance>{fields::kDiggingHoleEndWaitEventDistance});
}

namespace [[gnu::visibility("hidden")]] Dampe002ParamValueAccess {
pp::VisitResult visitBase(Dampe002Param& owner, pp::ValueVisitor& visitor);

inline constexpr char kFloatVelocity[] = "FloatVelocity";
inline constexpr char kFloatHeight[] = "FloatHeight";
inline constexpr char kDampeRaceGameData[] = "DampeRaceGameData";
inline constexpr char kIsGoalInDampeRace[] = "IsGoalInDampeRace";
inline constexpr char kFireBallZRate[] = "FireBallZRate";
inline constexpr char kDistanceFromRailRatePos[] = "DistanceFromRailRatePos";

float& getFloatVelocity(Dampe002Param& owner);
float& getFloatHeight(Dampe002Param& owner);
sead::SafeString& getDampeRaceGameData(Dampe002Param& owner);
sead::SafeString& getIsGoalInDampeRace(Dampe002Param& owner);
float& getFireBallZRate(Dampe002Param& owner);
float& getDistanceFromRailRatePos(Dampe002Param& owner);
}  // namespace Dampe002ParamValueAccess

pp::VisitResult visitValues(Dampe002Param& owner, pp::ValueVisitor& visitor) {
    namespace fields = Dampe002ParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getFloatVelocity>{fields::kFloatVelocity},
        pp::AccessorValueField<&fields::getFloatHeight>{fields::kFloatHeight},
        pp::AccessorValueField<&fields::getDampeRaceGameData>{fields::kDampeRaceGameData},
        pp::AccessorValueField<&fields::getIsGoalInDampeRace>{fields::kIsGoalInDampeRace},
        pp::AccessorValueField<&fields::getFireBallZRate>{fields::kFireBallZRate},
        pp::AccessorValueField<&fields::getDistanceFromRailRatePos>{fields::kDistanceFromRailRatePos});
}

namespace [[gnu::visibility("hidden")]] NpcKokiri006ChildParamValueAccess {
inline constexpr char kDistanceFromHomePosTurnToPlayer[] = "DistanceFromHomePosTurnToPlayer";
inline constexpr char kWatchOverAS[] = "WatchOverAS";
inline constexpr char kTrainingInterruptionDistance[] = "TrainingInterruptionDistance";
inline constexpr char kTrainingActionBeforeMenu[] = "TrainingActionBeforeMenu";

float& getDistanceFromHomePosTurnToPlayer(NpcKokiri006ChildParam& owner);
sead::SafeString& getWatchOverAS(NpcKokiri006ChildParam& owner);
float& getTrainingInterruptionDistance(NpcKokiri006ChildParam& owner);
game::bsa::ActionVerb& getTrainingActionBeforeMenu(NpcKokiri006ChildParam& owner);
}  // namespace NpcKokiri006ChildParamValueAccess

pp::VisitResult visitValues(NpcKokiri006ChildParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = NpcKokiri006ChildParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getDistanceFromHomePosTurnToPlayer>{fields::kDistanceFromHomePosTurnToPlayer},
        pp::AccessorValueField<&fields::getWatchOverAS>{fields::kWatchOverAS},
        pp::AccessorValueField<&fields::getTrainingInterruptionDistance>{fields::kTrainingInterruptionDistance},
        pp::AccessorValueField<&fields::getTrainingActionBeforeMenu>{fields::kTrainingActionBeforeMenu});
}

namespace [[gnu::visibility("hidden")]] PierreCallOcarinaParamValueAccess {
pp::VisitResult visitBase(PierreCallOcarinaParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kTurnToPlayerDistanceAtLoadGame[] = "TurnToPlayerDistanceAtLoadGame";
inline constexpr char kTurnToDistance[] = "TurnToDistance";
inline constexpr char kTurnToAngle[] = "TurnToAngle";
inline constexpr char kTurnToSpeed[] = "TurnToSpeed";
inline constexpr char kRotateSpeed[] = "RotateSpeed";
inline constexpr char kNearBalloonDistance[] = "NearBalloonDistance";
inline constexpr char kFarDistanceResetBalloon[] = "FarDistanceResetBalloon";

float& getTurnToPlayerDistanceAtLoadGame(PierreCallOcarinaParam& owner);
float& getTurnToDistance(PierreCallOcarinaParam& owner);
float& getTurnToAngle(PierreCallOcarinaParam& owner);
float& getTurnToSpeed(PierreCallOcarinaParam& owner);
float& getRotateSpeed(PierreCallOcarinaParam& owner);
float& getNearBalloonDistance(PierreCallOcarinaParam& owner);
float& getFarDistanceResetBalloon(PierreCallOcarinaParam& owner);
}  // namespace PierreCallOcarinaParamValueAccess

pp::VisitResult visitValues(PierreCallOcarinaParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PierreCallOcarinaParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getTurnToPlayerDistanceAtLoadGame>{fields::kTurnToPlayerDistanceAtLoadGame},
        pp::AccessorValueField<&fields::getTurnToDistance>{fields::kTurnToDistance},
        pp::AccessorValueField<&fields::getTurnToAngle>{fields::kTurnToAngle},
        pp::AccessorValueField<&fields::getTurnToSpeed>{fields::kTurnToSpeed},
        pp::AccessorValueField<&fields::getRotateSpeed>{fields::kRotateSpeed},
        pp::AccessorValueField<&fields::getNearBalloonDistance>{fields::kNearBalloonDistance},
        pp::AccessorValueField<&fields::getFarDistanceResetBalloon>{fields::kFarDistanceResetBalloon});
}

namespace [[gnu::visibility("hidden")]] SecurityGuardActionParamValueAccess {
inline constexpr char kASCommand[] = "ASCommand";
inline constexpr char kPlayActionTime[] = "PlayActionTime";
inline constexpr char kEnableRandomAddPlayActionTime[] = "EnableRandomAddPlayActionTime";
inline constexpr char kRandomAddPlayActionTime[] = "RandomAddPlayActionTime";

sead::SafeString& getASCommand(SecurityGuardActionParam& owner);
float& getPlayActionTime(SecurityGuardActionParam& owner);
bool& getEnableRandomAddPlayActionTime(SecurityGuardActionParam& owner);
float& getRandomAddPlayActionTime(SecurityGuardActionParam& owner);
}  // namespace SecurityGuardActionParamValueAccess

pp::VisitResult visitValues(SecurityGuardActionParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SecurityGuardActionParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getASCommand>{fields::kASCommand},
        pp::AccessorValueField<&fields::getPlayActionTime>{fields::kPlayActionTime},
        pp::AccessorValueField<&fields::getEnableRandomAddPlayActionTime>{fields::kEnableRandomAddPlayActionTime},
        pp::AccessorValueField<&fields::getRandomAddPlayActionTime>{fields::kRandomAddPlayActionTime});
}

namespace [[gnu::visibility("hidden")]] SecurityGuardCustomLOSParamValueAccess {
inline constexpr char kHorizontalDistance[] = "HorizontalDistance";
inline constexpr char kVerticalMinDistance[] = "VerticalMinDistance";
inline constexpr char kVerticalMaxDistance[] = "VerticalMaxDistance";
inline constexpr char kAngleInFront[] = "AngleInFront";

float& getHorizontalDistance(SecurityGuardCustomLOSParam& owner);
float& getVerticalMinDistance(SecurityGuardCustomLOSParam& owner);
float& getVerticalMaxDistance(SecurityGuardCustomLOSParam& owner);
float& getAngleInFront(SecurityGuardCustomLOSParam& owner);
}  // namespace SecurityGuardCustomLOSParamValueAccess

pp::VisitResult visitValues(SecurityGuardCustomLOSParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SecurityGuardCustomLOSParamValueAccess;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getHorizontalDistance>{fields::kHorizontalDistance},
        pp::AccessorValueField<&fields::getVerticalMinDistance>{fields::kVerticalMinDistance},
        pp::AccessorValueField<&fields::getVerticalMaxDistance>{fields::kVerticalMaxDistance},
        pp::AccessorValueField<&fields::getAngleInFront>{fields::kAngleInFront});
}

}  // namespace game::npc

namespace game::player {

namespace [[gnu::visibility("hidden")]] BombchuParamValueAccess {
pp::VisitResult visitBase(BombchuParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kCctHeightStep[] = "CctHeightStep";
inline constexpr char kCctRadius[] = "CctRadius";
inline constexpr char kMaxSpeedMps[] = "MaxSpeedMps";
inline constexpr char kRotateChaseRatio[] = "RotateChaseRatio";
inline constexpr char kWaterHeightLimit[] = "WaterHeightLimit";

float& getCctHeightStep(BombchuParam& owner);
float& getCctRadius(BombchuParam& owner);
float& getMaxSpeedMps(BombchuParam& owner);
float& getRotateChaseRatio(BombchuParam& owner);
float& getWaterHeightLimit(BombchuParam& owner);
}  // namespace BombchuParamValueAccess

pp::VisitResult visitValues(BombchuParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = BombchuParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCctHeightStep>{fields::kCctHeightStep},
        pp::AccessorValueField<&fields::getCctRadius>{fields::kCctRadius},
        pp::AccessorValueField<&fields::getMaxSpeedMps>{fields::kMaxSpeedMps},
        pp::AccessorValueField<&fields::getRotateChaseRatio>{fields::kRotateChaseRatio},
        pp::AccessorValueField<&fields::getWaterHeightLimit>{fields::kWaterHeightLimit});
}

namespace [[gnu::visibility("hidden")]] MirrorShieldParamValueAccess {
pp::VisitResult visitBase(MirrorShieldParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kAbsorbBeamPrepareTime[] = "AbsorbBeamPrepareTime";
inline constexpr char kAbsorbBeamShootTime[] = "AbsorbBeamShootTime";
inline constexpr char kAbsorbBeamShootReducingTime[] = "AbsorbBeamShootReducingTime";
inline constexpr char kAbsorbBeamHitMaxPowerTime[] = "AbsorbBeamHitMaxPowerTime";
inline constexpr char kAbsorbBeamHitReducingTime[] = "AbsorbBeamHitReducingTime";

float& getAbsorbBeamPrepareTime(MirrorShieldParam& owner);
float& getAbsorbBeamShootTime(MirrorShieldParam& owner);
float& getAbsorbBeamShootReducingTime(MirrorShieldParam& owner);
float& getAbsorbBeamHitMaxPowerTime(MirrorShieldParam& owner);
float& getAbsorbBeamHitReducingTime(MirrorShieldParam& owner);
}  // namespace MirrorShieldParamValueAccess

pp::VisitResult visitValues(MirrorShieldParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = MirrorShieldParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getAbsorbBeamPrepareTime>{fields::kAbsorbBeamPrepareTime},
        pp::AccessorValueField<&fields::getAbsorbBeamShootTime>{fields::kAbsorbBeamShootTime},
        pp::AccessorValueField<&fields::getAbsorbBeamShootReducingTime>{fields::kAbsorbBeamShootReducingTime},
        pp::AccessorValueField<&fields::getAbsorbBeamHitMaxPowerTime>{fields::kAbsorbBeamHitMaxPowerTime},
        pp::AccessorValueField<&fields::getAbsorbBeamHitReducingTime>{fields::kAbsorbBeamHitReducingTime});
}

}  // namespace game::player

namespace game::reaction {

namespace [[gnu::visibility("hidden")]] HitSettingParamValueAccess {
pp::VisitResult visitBase(HitSettingParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kIsExternalEmitReaction[] = "IsExternalEmitReaction";
inline constexpr char kIsSupressShootableActorRequest[] = "IsSupressShootableActorRequest";
inline constexpr char kIgnoreGuardResult[] = "IgnoreGuardResult";
inline constexpr char kIsFollowAffiliation[] = "IsFollowAffiliation";
inline constexpr char kHitReactionUserNameEffect[] = "HitReactionUserNameEffect";
inline constexpr char kHitReactionUserNameSound[] = "HitReactionUserNameSound";
inline constexpr char kIsFollowAffiliationNpc[] = "IsFollowAffiliationNpc";

bool& getIsExternalEmitReaction(HitSettingParam& owner);
bool& getIsSupressShootableActorRequest(HitSettingParam& owner);
bool& getIgnoreGuardResult(HitSettingParam& owner);
bool& getIsFollowAffiliation(HitSettingParam& owner);
sead::SafeString& getHitReactionUserNameEffect(HitSettingParam& owner);
sead::SafeString& getHitReactionUserNameSound(HitSettingParam& owner);
bool& getIsFollowAffiliationNpc(HitSettingParam& owner);
}  // namespace HitSettingParamValueAccess

pp::VisitResult visitValues(HitSettingParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HitSettingParamValueAccess;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getIsExternalEmitReaction>{fields::kIsExternalEmitReaction},
        pp::AccessorValueField<&fields::getIsSupressShootableActorRequest>{fields::kIsSupressShootableActorRequest},
        pp::AccessorValueField<&fields::getIgnoreGuardResult>{fields::kIgnoreGuardResult},
        pp::AccessorValueField<&fields::getIsFollowAffiliation>{fields::kIsFollowAffiliation},
        pp::AccessorValueField<&fields::getHitReactionUserNameEffect>{fields::kHitReactionUserNameEffect},
        pp::AccessorValueField<&fields::getHitReactionUserNameSound>{fields::kHitReactionUserNameSound},
        pp::AccessorValueField<&fields::getIsFollowAffiliationNpc>{fields::kIsFollowAffiliationNpc});
}

}  // namespace game::reaction
