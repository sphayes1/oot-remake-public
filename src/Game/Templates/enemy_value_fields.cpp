#include "game/enemy/gameEnemyValueFields.h"
#include "pp/ppValueFields.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace [[gnu::visibility("hidden")]] BubbleBulletKeys {
inline constexpr char kFirstRadius[] = "FirstRadius";
inline constexpr char kLifeFrame[] = "LifeFrame";
inline constexpr char kRadiusRateCurve[] = "RadiusRateCurve";
}  // namespace BubbleBulletKeys

pp::VisitResult BubbleBullet::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = BubbleBullet;
    namespace keys = BubbleBulletKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getFirstRadius>{keys::kFirstRadius},
        pp::ValueField<&Self::getLifeFrame>{keys::kLifeFrame},
        pp::ValueField<&Self::getRadiusRateCurve>{keys::kRadiusRateCurve});
}

namespace [[gnu::visibility("hidden")]] DungeonBossGanonShockSquirtKeys {
inline constexpr char kSignFrame[] = "SignFrame";
inline constexpr char kScaleFrame[] = "ScaleFrame";
inline constexpr char kMaxFrame[] = "MaxFrame";
inline constexpr char kMaxLength[] = "MaxLength";
inline constexpr char kMinLength[] = "MinLength";
inline constexpr char kChildShootStartFrame[] = "ChildShootStartFrame";
inline constexpr char kChildShootIntervalFrame[] = "ChildShootIntervalFrame";
inline constexpr char kChildShootIntervalDist[] = "ChildShootIntervalDist";
}  // namespace DungeonBossGanonShockSquirtKeys

pp::VisitResult DungeonBossGanonShockSquirt::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = DungeonBossGanonShockSquirt;
    namespace keys = DungeonBossGanonShockSquirtKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSignFrame>{keys::kSignFrame},
        pp::ValueField<&Self::getScaleFrame>{keys::kScaleFrame},
        pp::ValueField<&Self::getMaxFrame>{keys::kMaxFrame},
        pp::ValueField<&Self::getMaxLength>{keys::kMaxLength},
        pp::ValueField<&Self::getMinLength>{keys::kMinLength},
        pp::ValueField<&Self::getChildShootStartFrame>{keys::kChildShootStartFrame},
        pp::ValueField<&Self::getChildShootIntervalFrame>{keys::kChildShootIntervalFrame},
        pp::ValueField<&Self::getChildShootIntervalDist>{keys::kChildShootIntervalDist});
}

namespace [[gnu::visibility("hidden")]] EnemyLifeVariationParamKeys {
inline constexpr char kIsWeatherReaction[] = "IsWeatherReaction";
inline constexpr char kIsColdRainReaction[] = "IsColdRainReaction";
inline constexpr char kColdRainTemputure[] = "ColdRainTemputure";
inline constexpr char kColdRainPer[] = "ColdRainPer";
}  // namespace EnemyLifeVariationParamKeys

pp::VisitResult EnemyLifeVariationParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = EnemyLifeVariationParam;
    namespace keys = EnemyLifeVariationParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsWeatherReaction>{keys::kIsWeatherReaction},
        pp::ValueField<&Self::getIsColdRainReaction>{keys::kIsColdRainReaction},
        pp::ValueField<&Self::getColdRainTemputure>{keys::kColdRainTemputure},
        pp::ValueField<&Self::getColdRainPer>{keys::kColdRainPer});
}

namespace [[gnu::visibility("hidden")]] FlareDancerFireDanceBallKeys {
inline constexpr char kMoveSpeed[] = "MoveSpeed";
inline constexpr char kMoveElecationAngle[] = "MoveElecationAngle";
inline constexpr char kAppearShootKeepTime[] = "AppearShootKeepTime";
inline constexpr char kTurnShootKeepTime[] = "TurnShootKeepTime";
}  // namespace FlareDancerFireDanceBallKeys

pp::VisitResult FlareDancerFireDanceBall::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = FlareDancerFireDanceBall;
    namespace keys = FlareDancerFireDanceBallKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMoveSpeed>{keys::kMoveSpeed},
        pp::ValueField<&Self::getMoveElecationAngle>{keys::kMoveElecationAngle},
        pp::ValueField<&Self::getAppearShootKeepTime>{keys::kAppearShootKeepTime},
        pp::ValueField<&Self::getTurnShootKeepTime>{keys::kTurnShootKeepTime});
}

namespace [[gnu::visibility("hidden")]] GhostPicturePerformerParamKeys {
inline constexpr char kSnapshotCameraDistance[] = "SnapshotCameraDistance";
inline constexpr char kSnapshotCameraPosOffset[] = "SnapshotCameraPosOffset";
inline constexpr char kSnapshotCameraAtOffset[] = "SnapshotCameraAtOffset";
inline constexpr char kMovableBoxCorrectPosASCommnad[] = "MovableBoxCorrectPosASCommnad";
inline constexpr char kMovableBoxAllCorrectASCommnad[] = "MovableBoxAllCorrectASCommnad";
}  // namespace GhostPicturePerformerParamKeys

pp::VisitResult GhostPicturePerformerParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = GhostPicturePerformerParam;
    namespace keys = GhostPicturePerformerParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSnapshotCameraDistance>{keys::kSnapshotCameraDistance},
        pp::ValueField<&Self::getSnapshotCameraPosOffset>{keys::kSnapshotCameraPosOffset},
        pp::ValueField<&Self::getSnapshotCameraAtOffset>{keys::kSnapshotCameraAtOffset},
        pp::ValueField<&Self::getMovableBoxCorrectPosASCommnad>{keys::kMovableBoxCorrectPosASCommnad},
        pp::ValueField<&Self::getMovableBoxAllCorrectASCommnad>{keys::kMovableBoxAllCorrectASCommnad});
}

namespace [[gnu::visibility("hidden")]] OctarockStoneVacuumParamKeys {
inline constexpr char kReferenceBoneKey[] = "ReferenceBoneKey";
inline constexpr char kVacuumRange[] = "VacuumRange";
inline constexpr char kVacuumEndThreshold[] = "VacuumEndThreshold";
inline constexpr char kAddLinearVelocityInterval[] = "AddLinearVelocityInterval";
inline constexpr char kSpitoutOffset[] = "SpitoutOffset";
}  // namespace OctarockStoneVacuumParamKeys

pp::VisitResult OctarockStoneVacuumParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = OctarockStoneVacuumParam;
    namespace keys = OctarockStoneVacuumParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getReferenceBoneKey>{keys::kReferenceBoneKey},
        pp::ValueField<&Self::getVacuumRange>{keys::kVacuumRange},
        pp::ValueField<&Self::getVacuumEndThreshold>{keys::kVacuumEndThreshold},
        pp::ValueField<&Self::getAddLinearVelocityInterval>{keys::kAddLinearVelocityInterval},
        pp::ValueField<&Self::getSpitoutOffset>{keys::kSpitoutOffset});
}

namespace [[gnu::visibility("hidden")]] PhantomGanonHorseParamKeys {
inline constexpr char kRideJumpCurve[] = "RideJumpCurve";
inline constexpr char kRideJumpCurveXZ[] = "RideJumpCurveXZ";
inline constexpr char kJumpAttackAnimTimingRate[] = "JumpAttackAnimTimingRate";
inline constexpr char kDisappearFromDamageFadeOutFrame[] = "DisappearFromDamageFadeOutFrame";
}  // namespace PhantomGanonHorseParamKeys

pp::VisitResult PhantomGanonHorseParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PhantomGanonHorseParam;
    namespace keys = PhantomGanonHorseParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRideJumpCurve>{keys::kRideJumpCurve},
        pp::ValueField<&Self::getRideJumpCurveXZ>{keys::kRideJumpCurveXZ},
        pp::ValueField<&Self::getJumpAttackAnimTimingRate>{keys::kJumpAttackAnimTimingRate},
        pp::ValueField<&Self::getDisappearFromDamageFadeOutFrame>{keys::kDisappearFromDamageFadeOutFrame});
}

namespace [[gnu::visibility("hidden")]] PhantomGanonHorsePerformerKeys {
inline constexpr char kTheWayThereSpeedCurve[] = "TheWayThereSpeedCurve";
inline constexpr char kTheWayBackSpeedCurve[] = "TheWayBackSpeedCurve";
inline constexpr char kImitationTheWayThereSpeedCurve[] = "ImitationTheWayThereSpeedCurve";
inline constexpr char kImitationTheWayBackSpeedCurve[] = "ImitationTheWayBackSpeedCurve";
}  // namespace PhantomGanonHorsePerformerKeys

pp::VisitResult PhantomGanonHorsePerformer::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PhantomGanonHorsePerformer;
    namespace keys = PhantomGanonHorsePerformerKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getTheWayThereSpeedCurve>{keys::kTheWayThereSpeedCurve},
        pp::ValueField<&Self::getTheWayBackSpeedCurve>{keys::kTheWayBackSpeedCurve},
        pp::ValueField<&Self::getImitationTheWayThereSpeedCurve>{keys::kImitationTheWayThereSpeedCurve},
        pp::ValueField<&Self::getImitationTheWayBackSpeedCurve>{keys::kImitationTheWayBackSpeedCurve});
}

namespace [[gnu::visibility("hidden")]] PhantomGanonPerformerKeys {
inline constexpr char kSnapShotCameraPosOffset[] = "SnapShotCameraPosOffset";
inline constexpr char kSnapShotCameraAtPosOffset[] = "SnapShotCameraAtPosOffset";
inline constexpr char kStartDisappearStartPosRate[] = "StartDisappearStartPosRate";
}  // namespace PhantomGanonPerformerKeys

pp::VisitResult PhantomGanonPerformer::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PhantomGanonPerformer;
    namespace keys = PhantomGanonPerformerKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getSnapShotCameraPosOffset>{keys::kSnapShotCameraPosOffset},
        pp::ValueField<&Self::getSnapShotCameraAtPosOffset>{keys::kSnapShotCameraAtPosOffset},
        pp::ValueField<&Self::getStartDisappearStartPosRate>{keys::kStartDisappearStartPosRate});
}

namespace [[gnu::visibility("hidden")]] PoeAlphaParamKeys {
inline constexpr char kAlphaCurve[] = "AlphaCurve";
inline constexpr char kIsNotUseAlphaParam[] = "IsNotUseAlphaParam";
inline constexpr char kDictionaryAlpha[] = "DictionaryAlpha";
inline constexpr char kModelAlphaZeroDistFromCamera[] = "ModelAlphaZeroDistFromCamera";
inline constexpr char kBaseAlpha[] = "BaseAlpha";
inline constexpr char kIsUseAddtionalModelAlphaZero[] = "IsUseAddtionalModelAlphaZero";
inline constexpr char kAddModelAlphaZeroDistFromCamera[] = "AddModelAlphaZeroDistFromCamera";
}  // namespace PoeAlphaParamKeys

pp::VisitResult PoeAlphaParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PoeAlphaParam;
    namespace keys = PoeAlphaParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAlphaCurve>{keys::kAlphaCurve},
        pp::ValueField<&Self::getIsNotUseAlphaParam>{keys::kIsNotUseAlphaParam},
        pp::ValueField<&Self::getDictionaryAlpha>{keys::kDictionaryAlpha},
        pp::ValueField<&Self::getModelAlphaZeroDistFromCamera>{keys::kModelAlphaZeroDistFromCamera},
        pp::ValueField<&Self::getBaseAlpha>{keys::kBaseAlpha},
        pp::ValueField<&Self::getIsUseAddtionalModelAlphaZero>{keys::kIsUseAddtionalModelAlphaZero},
        pp::ValueField<&Self::getAddModelAlphaZeroDistFromCamera>{keys::kAddModelAlphaZeroDistFromCamera});
}

namespace [[gnu::visibility("hidden")]] PoeSistersMegParamKeys {
inline constexpr char kPhaseMaxNum[] = "PhaseMaxNum";
inline constexpr char kDodgeAllowPosMoveStartCurve[] = "DodgeAllowPosMoveStartCurve";
inline constexpr char kDodgeAllowPosMoveEndCurve[] = "DodgeAllowPosMoveEndCurve";
inline constexpr char kDodgeMoveMaxDist[] = "DodgeMoveMaxDist";
inline constexpr char kDummyAggregationFrame[] = "DummyAggregationFrame";
inline constexpr char kSateliteMoveTotalTime[] = "SateliteMoveTotalTime";
inline constexpr char kBasicAttackBeforeInterval[] = "BasicAttackBeforeInterval";
inline constexpr char kEventBootFrame[] = "EventBootFrame";
inline constexpr char kSateliteMoveDirRotSpeedCurve[] = "SateliteMoveDirRotSpeedCurve";
}  // namespace PoeSistersMegParamKeys

pp::VisitResult PoeSistersMegParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PoeSistersMegParam;
    namespace keys = PoeSistersMegParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getPhaseMaxNum>{keys::kPhaseMaxNum},
        pp::ValueField<&Self::getDodgeAllowPosMoveStartCurve>{keys::kDodgeAllowPosMoveStartCurve},
        pp::ValueField<&Self::getDodgeAllowPosMoveEndCurve>{keys::kDodgeAllowPosMoveEndCurve},
        pp::ValueField<&Self::getDodgeMoveMaxDist>{keys::kDodgeMoveMaxDist},
        pp::ValueField<&Self::getDummyAggregationFrame>{keys::kDummyAggregationFrame},
        pp::ValueField<&Self::getSateliteMoveTotalTime>{keys::kSateliteMoveTotalTime},
        pp::ValueField<&Self::getBasicAttackBeforeInterval>{keys::kBasicAttackBeforeInterval},
        pp::ValueField<&Self::getEventBootFrame>{keys::kEventBootFrame},
        pp::ValueField<&Self::getSateliteMoveDirRotSpeedCurve>{keys::kSateliteMoveDirRotSpeedCurve});
}

namespace [[gnu::visibility("hidden")]] PoeSpiritHyruleFieldCommonKeys {
inline constexpr char kMoveSpeedXZ[] = "MoveSpeedXZ";
inline constexpr char kMoveSpeedY[] = "MoveSpeedY";
inline constexpr char kConsiderTargetLinearVecFrame[] = "ConsiderTargetLinearVecFrame";
inline constexpr char kConsiderTargetLinearVecRate[] = "ConsiderTargetLinearVecRate";
inline constexpr char kTimeOutFrame[] = "TimeOutFrame";
inline constexpr char kReachedToTargetDistXZ[] = "ReachedToTargetDistXZ";
inline constexpr char kDecelerationStartDistXZ[] = "DecelerationStartDistXZ";
inline constexpr char kDecelerationStartHeight[] = "DecelerationStartHeight";
}  // namespace PoeSpiritHyruleFieldCommonKeys

pp::VisitResult PoeSpiritHyruleFieldCommon::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = PoeSpiritHyruleFieldCommon;
    namespace keys = PoeSpiritHyruleFieldCommonKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getMoveSpeedXZ>{keys::kMoveSpeedXZ},
        pp::ValueField<&Self::getMoveSpeedY>{keys::kMoveSpeedY},
        pp::ValueField<&Self::getConsiderTargetLinearVecFrame>{keys::kConsiderTargetLinearVecFrame},
        pp::ValueField<&Self::getConsiderTargetLinearVecRate>{keys::kConsiderTargetLinearVecRate},
        pp::ValueField<&Self::getTimeOutFrame>{keys::kTimeOutFrame},
        pp::ValueField<&Self::getReachedToTargetDistXZ>{keys::kReachedToTargetDistXZ},
        pp::ValueField<&Self::getDecelerationStartDistXZ>{keys::kDecelerationStartDistXZ},
        pp::ValueField<&Self::getDecelerationStartHeight>{keys::kDecelerationStartHeight});
}

namespace [[gnu::visibility("hidden")]] ScrubForestStageElderParamKeys {
inline constexpr char kAnimeDrivenStartRotDiffAngle[] = "AnimeDrivenStartRotDiffAngle";
inline constexpr char kAnimeDrivenRotDiffAngleOnDo[] = "AnimeDrivenRotDiffAngleOnDo";
inline constexpr char kStartRotDiffAngle[] = "StartRotDiffAngle";
inline constexpr char kRotDiffAngleOnDo[] = "RotDiffAngleOnDo";
inline constexpr char kTerrorMessageID[] = "TerrorMessageID";
inline constexpr char kTerrorMessageFrame[] = "TerrorMessageFrame";
}  // namespace ScrubForestStageElderParamKeys

pp::VisitResult ScrubForestStageElderParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ScrubForestStageElderParam;
    namespace keys = ScrubForestStageElderParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAnimeDrivenStartRotDiffAngle>{keys::kAnimeDrivenStartRotDiffAngle},
        pp::ValueField<&Self::getAnimeDrivenRotDiffAngleOnDo>{keys::kAnimeDrivenRotDiffAngleOnDo},
        pp::ValueField<&Self::getStartRotDiffAngle>{keys::kStartRotDiffAngle},
        pp::ValueField<&Self::getRotDiffAngleOnDo>{keys::kRotDiffAngleOnDo},
        pp::ValueField<&Self::getTerrorMessageID>{keys::kTerrorMessageID},
        pp::ValueField<&Self::getTerrorMessageFrame>{keys::kTerrorMessageFrame});
}

namespace [[gnu::visibility("hidden")]] ScrubMadParamKeys {
inline constexpr char kStartAttackRange[] = "StartAttackRange";
inline constexpr char kHideDelayTimeInLandBattle[] = "HideDelayTimeInLandBattle";
inline constexpr char kDisappearRangeTargetRiding[] = "DisappearRangeTargetRiding";
inline constexpr char kAppearRangeTargetRiding[] = "AppearRangeTargetRiding";
}  // namespace ScrubMadParamKeys

pp::VisitResult ScrubMadParam::visitValues(pp::ValueVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(
            engine::actor::GameParameterBase::visitValues(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    using Self = ScrubMadParam;
    namespace keys = ScrubMadParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getStartAttackRange>{keys::kStartAttackRange},
        pp::ValueField<&Self::getHideDelayTimeInLandBattle>{keys::kHideDelayTimeInLandBattle},
        pp::ValueField<&Self::getDisappearRangeTargetRiding>{keys::kDisappearRangeTargetRiding},
        pp::ValueField<&Self::getAppearRangeTargetRiding>{keys::kAppearRangeTargetRiding});
}

}  // namespace game::enemy
