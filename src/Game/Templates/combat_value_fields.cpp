#include "game/param/gameCombatValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::attention {

namespace [[gnu::visibility("hidden")]] CheckLineKeys {
inline constexpr char kRadius[] = "Radius";
inline constexpr char kIsIgnoreTransparentCollision[] = "IsIgnoreTransparentCollision";
inline constexpr char kIsConsiderAllNormal[] = "IsConsiderAllNormal";
inline constexpr char kIsIgnoreAirWall[] = "IsIgnoreAirWall";
inline constexpr char kIsIgnoreObject[] = "IsIgnoreObject";
inline constexpr char kIsIgnorePlayer[] = "IsIgnorePlayer";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kIsIgnoreLockOnSkip[] = "IsIgnoreLockOnSkip";
inline constexpr char kIsCheckFromCamera[] = "IsCheckFromCamera";
inline constexpr char kIsCheckByClientLayer[] = "IsCheckByClientLayer";
}  // namespace CheckLineKeys

pp::VisitResult CheckLine::visitValues(pp::ValueVisitor& visitor) {
    using Self = CheckLine;
    namespace keys = CheckLineKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRadius>{keys::kRadius},
        pp::ValueField<&Self::getIsIgnoreTransparentCollision>{keys::kIsIgnoreTransparentCollision},
        pp::ValueField<&Self::getIsConsiderAllNormal>{keys::kIsConsiderAllNormal},
        pp::ValueField<&Self::getIsIgnoreAirWall>{keys::kIsIgnoreAirWall},
        pp::ValueField<&Self::getIsIgnoreObject>{keys::kIsIgnoreObject},
        pp::ValueField<&Self::getIsIgnorePlayer>{keys::kIsIgnorePlayer},
        pp::ValueField<&Self::getOffset>{keys::kOffset},
        pp::ValueField<&Self::getIsIgnoreLockOnSkip>{keys::kIsIgnoreLockOnSkip},
        pp::ValueField<&Self::getIsCheckFromCamera>{keys::kIsCheckFromCamera},
        pp::ValueField<&Self::getIsCheckByClientLayer>{keys::kIsCheckByClientLayer});
}

namespace [[gnu::visibility("hidden")]] CheckTerrorKeys {
inline constexpr char kIsAcceptTerror[] = "IsAcceptTerror";
inline constexpr char kTerrorLevelThreshold[] = "TerrorLevelThreshold";
inline constexpr char kEnableAIScheduleFlagIsThreatend[] = "EnableAIScheduleFlagIsThreatend";
inline constexpr char kIsReverseCondition[] = "IsReverseCondition";
}  // namespace CheckTerrorKeys

pp::VisitResult CheckTerror::visitValues(pp::ValueVisitor& visitor) {
    using Self = CheckTerror;
    namespace keys = CheckTerrorKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsAcceptTerror>{keys::kIsAcceptTerror},
        pp::ValueField<&Self::getTerrorLevelThreshold>{keys::kTerrorLevelThreshold},
        pp::ValueField<&Self::getEnableAIScheduleFlagIsThreatend>{keys::kEnableAIScheduleFlagIsThreatend},
        pp::ValueField<&Self::getIsReverseCondition>{keys::kIsReverseCondition});
}

namespace [[gnu::visibility("hidden")]] CheckTypeAreaBaseKeys {
inline constexpr char kModelBoneName[] = "ModelBoneName";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kRotation[] = "Rotation";
inline constexpr char kIsEnableYRotation[] = "IsEnableYRotation";
inline constexpr char kIsAreaExpandFromPlayer[] = "IsAreaExpandFromPlayer";
inline constexpr char kIsUseBoneAreaExpandFromPlayer[] = "IsUseBoneAreaExpandFromPlayer";
inline constexpr char kUseBoneNameAreaExpandFromPlayer[] = "UseBoneNameAreaExpandFromPlayer";
inline constexpr char kOffsetUseBoneAreaExpandPlayer[] = "OffsetUseBoneAreaExpandPlayer";
inline constexpr char kRotateUseBoneAreaExpandPlayer[] = "RotateUseBoneAreaExpandPlayer";
inline constexpr char kIsIgnoreClientSize[] = "IsIgnoreClientSize";
}  // namespace CheckTypeAreaBaseKeys

pp::VisitResult CheckTypeAreaBase::visitValues(pp::ValueVisitor& visitor) {
    using Self = CheckTypeAreaBase;
    namespace keys = CheckTypeAreaBaseKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getModelBoneName>{keys::kModelBoneName},
        pp::ValueField<&Self::getOffset>{keys::kOffset},
        pp::ValueField<&Self::getRotation>{keys::kRotation},
        pp::ValueField<&Self::getIsEnableYRotation>{keys::kIsEnableYRotation},
        pp::ValueField<&Self::getIsAreaExpandFromPlayer>{keys::kIsAreaExpandFromPlayer},
        pp::ValueField<&Self::getIsUseBoneAreaExpandFromPlayer>{keys::kIsUseBoneAreaExpandFromPlayer},
        pp::ValueField<&Self::getUseBoneNameAreaExpandFromPlayer>{keys::kUseBoneNameAreaExpandFromPlayer},
        pp::ValueField<&Self::getOffsetUseBoneAreaExpandPlayer>{keys::kOffsetUseBoneAreaExpandPlayer},
        pp::ValueField<&Self::getRotateUseBoneAreaExpandPlayer>{keys::kRotateUseBoneAreaExpandPlayer},
        pp::ValueField<&Self::getIsIgnoreClientSize>{keys::kIsIgnoreClientSize});
}

namespace [[gnu::visibility("hidden")]] CheckTypeAreaEachOtherKeys {
inline constexpr char kAttentionRadius[] = "AttentionRadius";
inline constexpr char kAttentionTop[] = "AttentionTop";
inline constexpr char kAttentionBottom[] = "AttentionBottom";
inline constexpr char kForceEditModeArea[] = "ForceEditModeArea";
inline constexpr char kModelRadius[] = "ModelRadius";
inline constexpr char kModelTop[] = "ModelTop";
inline constexpr char kModelBottom[] = "ModelBottom";
inline constexpr char kForceEditMargin[] = "ForceEditMargin";
inline constexpr char kMarginRadius[] = "MarginRadius";
inline constexpr char kMarginTop[] = "MarginTop";
inline constexpr char kMarginBottom[] = "MarginBottom";
inline constexpr char kReceiverOffsetTop[] = "ReceiverOffsetTop";
inline constexpr char kReceiverOffsetBottom[] = "ReceiverOffsetBottom";
}  // namespace CheckTypeAreaEachOtherKeys

pp::VisitResult CheckTypeAreaEachOther::visitValues(pp::ValueVisitor& visitor) {
    using Self = CheckTypeAreaEachOther;
    namespace keys = CheckTypeAreaEachOtherKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAttentionRadius>{keys::kAttentionRadius},
        pp::ValueField<&Self::getAttentionTop>{keys::kAttentionTop},
        pp::ValueField<&Self::getAttentionBottom>{keys::kAttentionBottom},
        pp::ValueField<&Self::getForceEditModeArea>{keys::kForceEditModeArea},
        pp::ValueField<&Self::getModelRadius>{keys::kModelRadius},
        pp::ValueField<&Self::getModelTop>{keys::kModelTop},
        pp::ValueField<&Self::getModelBottom>{keys::kModelBottom},
        pp::ValueField<&Self::getForceEditMargin>{keys::kForceEditMargin},
        pp::ValueField<&Self::getMarginRadius>{keys::kMarginRadius},
        pp::ValueField<&Self::getMarginTop>{keys::kMarginTop},
        pp::ValueField<&Self::getMarginBottom>{keys::kMarginBottom},
        pp::ValueField<&Self::getReceiverOffsetTop>{keys::kReceiverOffsetTop},
        pp::ValueField<&Self::getReceiverOffsetBottom>{keys::kReceiverOffsetBottom});
}

}  // namespace game::attention

namespace game::bsa {

namespace [[gnu::visibility("hidden")]] ActionVerbContainerKeys {
inline constexpr char kRandomWeight[] = "RandomWeight";
inline constexpr char kAddWeightOnNotPicked[] = "AddWeightOnNotPicked";
inline constexpr char kIsNoChain[] = "IsNoChain";
inline constexpr char kChainPermissionNum[] = "ChainPermissionNum";
inline constexpr char kIsFirstPick[] = "IsFirstPick";
}  // namespace ActionVerbContainerKeys

pp::VisitResult ActionVerbContainer::visitValues(pp::ValueVisitor& visitor) {
    using Self = ActionVerbContainer;
    namespace keys = ActionVerbContainerKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRandomWeight>{keys::kRandomWeight},
        pp::ValueField<&Self::getAddWeightOnNotPicked>{keys::kAddWeightOnNotPicked},
        pp::ValueField<&Self::getIsNoChain>{keys::kIsNoChain},
        pp::ValueField<&Self::getChainPermissionNum>{keys::kChainPermissionNum},
        pp::ValueField<&Self::getIsFirstPick>{keys::kIsFirstPick});
}

}  // namespace game::bsa

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] BongoBongoAttackListElementKeys {
inline constexpr char kLife[] = "Life";
inline constexpr char kAttackPunch[] = "AttackPunch";
inline constexpr char kCrush[] = "Crush";
inline constexpr char kSwipe[] = "Swipe";
inline constexpr char kNigiNigi[] = "NigiNigi";
inline constexpr char kClap[] = "Clap";
}  // namespace BongoBongoAttackListElementKeys

pp::VisitResult BongoBongoAttackListElement::visitValues(pp::ValueVisitor& visitor) {
    using Self = BongoBongoAttackListElement;
    namespace keys = BongoBongoAttackListElementKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getLife>{keys::kLife},
        pp::ValueField<&Self::getAttackPunch>{keys::kAttackPunch},
        pp::ValueField<&Self::getCrush>{keys::kCrush},
        pp::ValueField<&Self::getSwipe>{keys::kSwipe},
        pp::ValueField<&Self::getNigiNigi>{keys::kNigiNigi},
        pp::ValueField<&Self::getClap>{keys::kClap});
}

namespace [[gnu::visibility("hidden")]] DungeonBossDodongoSpawnBabyParamKeys {
inline constexpr char kHPRate[] = "HPRate";
inline constexpr char kVacuumSpawnNum[] = "VacuumSpawnNum";
inline constexpr char kRollingAfterSpawnNum[] = "RollingAfterSpawnNum";
inline constexpr char kRollingHitWallSpawnNum[] = "RollingHitWallSpawnNum";
inline constexpr char kRollingHitWallSafeAreaSpawnNum[] = "RollingHitWallSafeAreaSpawnNum";
}  // namespace DungeonBossDodongoSpawnBabyParamKeys

pp::VisitResult DungeonBossDodongoSpawnBabyParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = DungeonBossDodongoSpawnBabyParam;
    namespace keys = DungeonBossDodongoSpawnBabyParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getHPRate>{keys::kHPRate},
        pp::ValueField<&Self::getVacuumSpawnNum>{keys::kVacuumSpawnNum},
        pp::ValueField<&Self::getRollingAfterSpawnNum>{keys::kRollingAfterSpawnNum},
        pp::ValueField<&Self::getRollingHitWallSpawnNum>{keys::kRollingHitWallSpawnNum},
        pp::ValueField<&Self::getRollingHitWallSafeAreaSpawnNum>{keys::kRollingHitWallSafeAreaSpawnNum});
}

namespace [[gnu::visibility("hidden")]] GuayFlockMoveParamKeys {
inline constexpr char kIsUseRandRadius[] = "IsUseRandRadius";
inline constexpr char kCircleMoveRadius[] = "CircleMoveRadius";
inline constexpr char kIsUseRandCenterPosOffset[] = "IsUseRandCenterPosOffset";
inline constexpr char kCircleMoveCenterPosOffset[] = "CircleMoveCenterPosOffset";
inline constexpr char kIsRightMove[] = "IsRightMove";
inline constexpr char kDefaultMoveSpeed[] = "DefaultMoveSpeed";
inline constexpr char kFlapMoveSpeed[] = "FlapMoveSpeed";
}  // namespace GuayFlockMoveParamKeys

pp::VisitResult GuayFlockMoveParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = GuayFlockMoveParam;
    namespace keys = GuayFlockMoveParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsUseRandRadius>{keys::kIsUseRandRadius},
        pp::ValueField<&Self::getCircleMoveRadius>{keys::kCircleMoveRadius},
        pp::ValueField<&Self::getIsUseRandCenterPosOffset>{keys::kIsUseRandCenterPosOffset},
        pp::ValueField<&Self::getCircleMoveCenterPosOffset>{keys::kCircleMoveCenterPosOffset},
        pp::ValueField<&Self::getIsRightMove>{keys::kIsRightMove},
        pp::ValueField<&Self::getDefaultMoveSpeed>{keys::kDefaultMoveSpeed},
        pp::ValueField<&Self::getFlapMoveSpeed>{keys::kFlapMoveSpeed});
}

namespace [[gnu::visibility("hidden")]] KotakeKoumeConfusionAnimeChangeParamKeys {
inline constexpr char kLife[] = "Life";
inline constexpr char kIsFakeAnime[] = "IsFakeAnime";
inline constexpr char kAttackerProvokeStartFrame[] = "AttackerProvokeStartFrame";
inline constexpr char kFollowerProvokeEndFrame[] = "FollowerProvokeEndFrame";
}  // namespace KotakeKoumeConfusionAnimeChangeParamKeys

pp::VisitResult KotakeKoumeConfusionAnimeChangeParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = KotakeKoumeConfusionAnimeChangeParam;
    namespace keys = KotakeKoumeConfusionAnimeChangeParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getLife>{keys::kLife},
        pp::ValueField<&Self::getIsFakeAnime>{keys::kIsFakeAnime},
        pp::ValueField<&Self::getAttackerProvokeStartFrame>{keys::kAttackerProvokeStartFrame},
        pp::ValueField<&Self::getFollowerProvokeEndFrame>{keys::kFollowerProvokeEndFrame});
}

namespace [[gnu::visibility("hidden")]] KotakeKoumeMoveAnimeSerectParamKeys {
inline constexpr char kBaseWeight[] = "BaseWeight";
inline constexpr char kAddWeight[] = "AddWeight";
inline constexpr char kMaxChainNum[] = "MaxChainNum";
inline constexpr char kMaxSkipNum[] = "MaxSkipNum";
}  // namespace KotakeKoumeMoveAnimeSerectParamKeys

pp::VisitResult KotakeKoumeMoveAnimeSerectParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = KotakeKoumeMoveAnimeSerectParam;
    namespace keys = KotakeKoumeMoveAnimeSerectParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getBaseWeight>{keys::kBaseWeight},
        pp::ValueField<&Self::getAddWeight>{keys::kAddWeight},
        pp::ValueField<&Self::getMaxChainNum>{keys::kMaxChainNum},
        pp::ValueField<&Self::getMaxSkipNum>{keys::kMaxSkipNum});
}

}  // namespace game::enemy

namespace game::gamebalance {

namespace [[gnu::visibility("hidden")]] AttackIntervalKeys {
inline constexpr char kShortIntervalMin[] = "ShortIntervalMin";
inline constexpr char kShortIntervalMax[] = "ShortIntervalMax";
inline constexpr char kMediumIntervalMin[] = "MediumIntervalMin";
inline constexpr char kMediumIntervalMax[] = "MediumIntervalMax";
inline constexpr char kLongIntervalMin[] = "LongIntervalMin";
inline constexpr char kLongIntervalMax[] = "LongIntervalMax";
}  // namespace AttackIntervalKeys

pp::VisitResult AttackInterval::visitValues(pp::ValueVisitor& visitor) {
    using Self = AttackInterval;
    namespace keys = AttackIntervalKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getShortIntervalMin>{keys::kShortIntervalMin},
        pp::ValueField<&Self::getShortIntervalMax>{keys::kShortIntervalMax},
        pp::ValueField<&Self::getMediumIntervalMin>{keys::kMediumIntervalMin},
        pp::ValueField<&Self::getMediumIntervalMax>{keys::kMediumIntervalMax},
        pp::ValueField<&Self::getLongIntervalMin>{keys::kLongIntervalMin},
        pp::ValueField<&Self::getLongIntervalMax>{keys::kLongIntervalMax});
}

namespace [[gnu::visibility("hidden")]] BattleInfoMgrParamKeys {
inline constexpr char kFarTensionCoefficient[] = "FarTensionCoefficient";
inline constexpr char kNearTensionCoefficient[] = "NearTensionCoefficient";
inline constexpr char kEnemyNearbyDistance[] = "EnemyNearbyDistance";
inline constexpr char kLifeGaugeLimitDistance[] = "LifeGaugeLimitDistance";
inline constexpr char kBattleStatusDistanceBattle[] = "BattleStatusDistanceBattle";
}  // namespace BattleInfoMgrParamKeys

pp::VisitResult BattleInfoMgrParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = BattleInfoMgrParam;
    namespace keys = BattleInfoMgrParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFarTensionCoefficient>{keys::kFarTensionCoefficient},
        pp::ValueField<&Self::getNearTensionCoefficient>{keys::kNearTensionCoefficient},
        pp::ValueField<&Self::getEnemyNearbyDistance>{keys::kEnemyNearbyDistance},
        pp::ValueField<&Self::getLifeGaugeLimitDistance>{keys::kLifeGaugeLimitDistance},
        pp::ValueField<&Self::getBattleStatusDistanceBattle>{keys::kBattleStatusDistanceBattle});
}

namespace [[gnu::visibility("hidden")]] DifficultyRangeParameterKeys {
inline constexpr char kNearHorizontalDist[] = "NearHorizontalDist";
inline constexpr char kNearVerticalDist[] = "NearVerticalDist";
inline constexpr char kFarHorizontalDist[] = "FarHorizontalDist";
inline constexpr char kFarVerticalDist[] = "FarVerticalDist";
}  // namespace DifficultyRangeParameterKeys

pp::VisitResult DifficultyRangeParameter::visitValues(pp::ValueVisitor& visitor) {
    using Self = DifficultyRangeParameter;
    namespace keys = DifficultyRangeParameterKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getNearHorizontalDist>{keys::kNearHorizontalDist},
        pp::ValueField<&Self::getNearVerticalDist>{keys::kNearVerticalDist},
        pp::ValueField<&Self::getFarHorizontalDist>{keys::kFarHorizontalDist},
        pp::ValueField<&Self::getFarVerticalDist>{keys::kFarVerticalDist});
}

namespace [[gnu::visibility("hidden")]] GameBalanceGlobalParamKeys {
inline constexpr char kMaxNumAttackerCameraOutside[] = "MaxNumAttackerCameraOutside";
inline constexpr char kMinAtkIntervalFramesOnForbid[] = "MinAtkIntervalFramesOnForbid";
inline constexpr char kMinAtkIntervalFramesPlay[] = "MinAtkIntervalFramesPlay";
inline constexpr char kFramesConsiderNotAttackedRecent[] = "FramesConsiderNotAttackedRecent";
inline constexpr char kForbidAfterCliffClimbedTime[] = "ForbidAfterCliffClimbedTime";
inline constexpr char kMainEventGlobalIntarval[] = "MainEventGlobalIntarval";
}  // namespace GameBalanceGlobalParamKeys

pp::VisitResult GameBalanceGlobalParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = GameBalanceGlobalParam;
    namespace keys = GameBalanceGlobalParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMaxNumAttackerCameraOutside>{keys::kMaxNumAttackerCameraOutside},
        pp::ValueField<&Self::getMinAtkIntervalFramesOnForbid>{keys::kMinAtkIntervalFramesOnForbid},
        pp::ValueField<&Self::getMinAtkIntervalFramesPlay>{keys::kMinAtkIntervalFramesPlay},
        pp::ValueField<&Self::getFramesConsiderNotAttackedRecent>{keys::kFramesConsiderNotAttackedRecent},
        pp::ValueField<&Self::getForbidAfterCliffClimbedTime>{keys::kForbidAfterCliffClimbedTime},
        pp::ValueField<&Self::getMainEventGlobalIntarval>{keys::kMainEventGlobalIntarval});
}

}  // namespace game::gamebalance

namespace game::life {

namespace [[gnu::visibility("hidden")]] FallDamageParametersKeys {
inline constexpr char kFallDamageStartHeight[] = "FallDamageStartHeight";
inline constexpr char kFallDamageMin[] = "FallDamageMin";
inline constexpr char kFallDamagePerMeter[] = "FallDamagePerMeter";
inline constexpr char kFallDamageHighStart[] = "FallDamageHighStart";
inline constexpr char kFallDamageHighPerMeter[] = "FallDamageHighPerMeter";
inline constexpr char kFallDamageInstaKillHeight[] = "FallDamageInstaKillHeight";
}  // namespace FallDamageParametersKeys

pp::VisitResult FallDamageParameters::visitValues(pp::ValueVisitor& visitor) {
    using Self = FallDamageParameters;
    namespace keys = FallDamageParametersKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFallDamageStartHeight>{keys::kFallDamageStartHeight},
        pp::ValueField<&Self::getFallDamageMin>{keys::kFallDamageMin},
        pp::ValueField<&Self::getFallDamagePerMeter>{keys::kFallDamagePerMeter},
        pp::ValueField<&Self::getFallDamageHighStart>{keys::kFallDamageHighStart},
        pp::ValueField<&Self::getFallDamageHighPerMeter>{keys::kFallDamageHighPerMeter},
        pp::ValueField<&Self::getFallDamageInstaKillHeight>{keys::kFallDamageInstaKillHeight});
}

namespace [[gnu::visibility("hidden")]] ImpulseDamageParametersKeys {
inline constexpr char kIsImpulseDamageEnabled[] = "IsImpulseDamageEnabled";
inline constexpr char kIsUsePercentageDamage[] = "IsUsePercentageDamage";
inline constexpr char kIntensityWeakDamage[] = "IntensityWeakDamage";
inline constexpr char kIntensityModerateDamage[] = "IntensityModerateDamage";
inline constexpr char kIntensityStrongDamage[] = "IntensityStrongDamage";
inline constexpr char kIntensitySmashDamage[] = "IntensitySmashDamage";
inline constexpr char kIntensitySuperDamage[] = "IntensitySuperDamage";
}  // namespace ImpulseDamageParametersKeys

pp::VisitResult ImpulseDamageParameters::visitValues(pp::ValueVisitor& visitor) {
    using Self = ImpulseDamageParameters;
    namespace keys = ImpulseDamageParametersKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsImpulseDamageEnabled>{keys::kIsImpulseDamageEnabled},
        pp::ValueField<&Self::getIsUsePercentageDamage>{keys::kIsUsePercentageDamage},
        pp::ValueField<&Self::getIntensityWeakDamage>{keys::kIntensityWeakDamage},
        pp::ValueField<&Self::getIntensityModerateDamage>{keys::kIntensityModerateDamage},
        pp::ValueField<&Self::getIntensityStrongDamage>{keys::kIntensityStrongDamage},
        pp::ValueField<&Self::getIntensitySmashDamage>{keys::kIntensitySmashDamage},
        pp::ValueField<&Self::getIntensitySuperDamage>{keys::kIntensitySuperDamage});
}

}  // namespace game::life

namespace game::liftable {

namespace [[gnu::visibility("hidden")]] AdditionalLiftablePositionsKeys {
inline constexpr char kIsChaseRotateOffset[] = "IsChaseRotateOffset";
inline constexpr char kIsNeedUpdateBindMtxInLifting[] = "IsNeedUpdateBindMtxInLifting";
inline constexpr char kOffsetBaseBoneName[] = "OffsetBaseBoneName";
inline constexpr char kRotateCenterPosOffset[] = "RotateCenterPosOffset";
inline constexpr char kLiftPosOffset[] = "LiftPosOffset";
inline constexpr char kLiftRotateOffset[] = "LiftRotateOffset";
inline constexpr char kPutPosOffset[] = "PutPosOffset";
inline constexpr char kPutRotateOffset[] = "PutRotateOffset";
}  // namespace AdditionalLiftablePositionsKeys

pp::VisitResult AdditionalLiftablePositions::visitValues(pp::ValueVisitor& visitor) {
    using Self = AdditionalLiftablePositions;
    namespace keys = AdditionalLiftablePositionsKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsChaseRotateOffset>{keys::kIsChaseRotateOffset},
        pp::ValueField<&Self::getIsNeedUpdateBindMtxInLifting>{keys::kIsNeedUpdateBindMtxInLifting},
        pp::ValueField<&Self::getOffsetBaseBoneName>{keys::kOffsetBaseBoneName},
        pp::ValueField<&Self::getRotateCenterPosOffset>{keys::kRotateCenterPosOffset},
        pp::ValueField<&Self::getLiftPosOffset>{keys::kLiftPosOffset},
        pp::ValueField<&Self::getLiftRotateOffset>{keys::kLiftRotateOffset},
        pp::ValueField<&Self::getPutPosOffset>{keys::kPutPosOffset},
        pp::ValueField<&Self::getPutRotateOffset>{keys::kPutRotateOffset});
}

}  // namespace game::liftable

namespace game::player {

namespace [[gnu::visibility("hidden")]] DinFireParamKeys {
inline constexpr char kFirstFireScale[] = "FirstFireScale";
inline constexpr char kFirstExpandFrame[] = "FirstExpandFrame";
inline constexpr char kStopFrame[] = "StopFrame";
inline constexpr char kSecondAddScale[] = "SecondAddScale";
inline constexpr char kSecondExpnadFrame[] = "SecondExpnadFrame";
}  // namespace DinFireParamKeys

pp::VisitResult DinFireParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = DinFireParam;
    namespace keys = DinFireParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFirstFireScale>{keys::kFirstFireScale},
        pp::ValueField<&Self::getFirstExpandFrame>{keys::kFirstExpandFrame},
        pp::ValueField<&Self::getStopFrame>{keys::kStopFrame},
        pp::ValueField<&Self::getSecondAddScale>{keys::kSecondAddScale},
        pp::ValueField<&Self::getSecondExpnadFrame>{keys::kSecondExpnadFrame});
}

}  // namespace game::player

namespace game::weakpoint {

namespace [[gnu::visibility("hidden")]] WeakPointActorDataElementKeys {
inline constexpr char kActorPath[] = "ActorPath";
inline constexpr char kAttachBone[] = "AttachBone";
inline constexpr char kTransOffset[] = "TransOffset";
inline constexpr char kRotOffset[] = "RotOffset";
inline constexpr char kIsDefaultEnable[] = "IsDefaultEnable";
inline constexpr char kIsEditModelBindSetting[] = "IsEditModelBindSetting";
inline constexpr char kIsSetupModelBind[] = "IsSetupModelBind";
inline constexpr char kModelBindType[] = "ModelBindType";
}  // namespace WeakPointActorDataElementKeys

pp::VisitResult WeakPointActorDataElement::visitValues(pp::ValueVisitor& visitor) {
    using Self = WeakPointActorDataElement;
    namespace keys = WeakPointActorDataElementKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getActorPath>{keys::kActorPath},
        pp::ValueField<&Self::getAttachBone>{keys::kAttachBone},
        pp::ValueField<&Self::getTransOffset>{keys::kTransOffset},
        pp::ValueField<&Self::getRotOffset>{keys::kRotOffset},
        pp::ValueField<&Self::getIsDefaultEnable>{keys::kIsDefaultEnable},
        pp::ValueField<&Self::getIsEditModelBindSetting>{keys::kIsEditModelBindSetting},
        pp::ValueField<&Self::getIsSetupModelBind>{keys::kIsSetupModelBind},
        pp::ValueField<&Self::getModelBindType>{keys::kModelBindType});
}

}  // namespace game::weakpoint
