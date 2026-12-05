#pragma once

#include "game/player/gameParameterVisitors.h"
#include "pp/ppParamVisitor.h"

namespace game::enemy {

class BubbleBullet : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFirstRadius();
    float& getLifeFrame();
    pp::Curve& getRadiusRateCurve();
};

class DungeonBossGanonShockSquirt : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getSignFrame();
    float& getScaleFrame();
    float& getMaxFrame();
    float& getMaxLength();
    float& getMinLength();
    float& getChildShootStartFrame();
    float& getChildShootIntervalFrame();
    float& getChildShootIntervalDist();
};

class EnemyLifeVariationParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsWeatherReaction();
    bool& getIsColdRainReaction();
    float& getColdRainTemputure();
    float& getColdRainPer();
};

class FlareDancerFireDanceBall : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getMoveSpeed();
    float& getMoveElecationAngle();
    float& getAppearShootKeepTime();
    float& getTurnShootKeepTime();
};

class GhostPicturePerformerParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getSnapshotCameraDistance();
    sead::Vector3f& getSnapshotCameraPosOffset();
    sead::Vector3f& getSnapshotCameraAtOffset();
    sead::SafeString& getMovableBoxCorrectPosASCommnad();
    sead::SafeString& getMovableBoxAllCorrectASCommnad();
};

class OctarockStoneVacuumParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getReferenceBoneKey();
    float& getVacuumRange();
    float& getVacuumEndThreshold();
    float& getAddLinearVelocityInterval();
    float& getSpitoutOffset();
};

class PhantomGanonHorseParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getRideJumpCurve();
    pp::Curve& getRideJumpCurveXZ();
    float& getJumpAttackAnimTimingRate();
    int& getDisappearFromDamageFadeOutFrame();
};

class PhantomGanonHorsePerformer : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getTheWayThereSpeedCurve();
    pp::Curve& getTheWayBackSpeedCurve();
    pp::Curve& getImitationTheWayThereSpeedCurve();
    pp::Curve& getImitationTheWayBackSpeedCurve();
};

class PhantomGanonPerformer : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getSnapShotCameraPosOffset();
    sead::Vector3f& getSnapShotCameraAtPosOffset();
    float& getStartDisappearStartPosRate();
};

class PoeAlphaParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Curve& getAlphaCurve();
    bool& getIsNotUseAlphaParam();
    float& getDictionaryAlpha();
    float& getModelAlphaZeroDistFromCamera();
    float& getBaseAlpha();
    bool& getIsUseAddtionalModelAlphaZero();
    float& getAddModelAlphaZeroDistFromCamera();
};

class PoeSistersMegParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getPhaseMaxNum();
    pp::Curve& getDodgeAllowPosMoveStartCurve();
    pp::Curve& getDodgeAllowPosMoveEndCurve();
    float& getDodgeMoveMaxDist();
    float& getDummyAggregationFrame();
    float& getSateliteMoveTotalTime();
    float& getBasicAttackBeforeInterval();
    float& getEventBootFrame();
    pp::Curve& getSateliteMoveDirRotSpeedCurve();
};

class PoeSpiritHyruleFieldCommon : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getMoveSpeedXZ();
    float& getMoveSpeedY();
    float& getConsiderTargetLinearVecFrame();
    float& getConsiderTargetLinearVecRate();
    float& getTimeOutFrame();
    float& getReachedToTargetDistXZ();
    float& getDecelerationStartDistXZ();
    float& getDecelerationStartHeight();
};

class ScrubForestStageElderParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getAnimeDrivenStartRotDiffAngle();
    float& getAnimeDrivenRotDiffAngleOnDo();
    float& getStartRotDiffAngle();
    float& getRotDiffAngleOnDo();
    sead::SafeString& getTerrorMessageID();
    float& getTerrorMessageFrame();
};

class ScrubMadParam : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getStartAttackRange();
    float& getHideDelayTimeInLandBattle();
    float& getDisappearRangeTargetRiding();
    float& getAppearRangeTargetRiding();
};

}  // namespace game::enemy
