#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckLine {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getRadius();
    bool& getIsIgnoreTransparentCollision();
    bool& getIsConsiderAllNormal();
    bool& getIsIgnoreAirWall();
    bool& getIsIgnoreObject();
    bool& getIsIgnorePlayer();
    sead::Vector3f& getOffset();
    bool& getIsIgnoreLockOnSkip();
    bool& getIsCheckFromCamera();
    bool& getIsCheckByClientLayer();
};

class CheckTerror {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsAcceptTerror();
    float& getTerrorLevelThreshold();
    bool& getEnableAIScheduleFlagIsThreatend();
    bool& getIsReverseCondition();
};

class CheckTypeAreaBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModelBoneName();
    sead::Vector3f& getOffset();
    sead::Vector3f& getRotation();
    bool& getIsEnableYRotation();
    bool& getIsAreaExpandFromPlayer();
    bool& getIsUseBoneAreaExpandFromPlayer();
    sead::SafeString& getUseBoneNameAreaExpandFromPlayer();
    sead::Vector3f& getOffsetUseBoneAreaExpandPlayer();
    sead::Vector3f& getRotateUseBoneAreaExpandPlayer();
    bool& getIsIgnoreClientSize();
};

class CheckTypeAreaEachOther {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getAttentionRadius();
    float& getAttentionTop();
    float& getAttentionBottom();
    bool& getForceEditModeArea();
    float& getModelRadius();
    float& getModelTop();
    float& getModelBottom();
    bool& getForceEditMargin();
    float& getMarginRadius();
    float& getMarginTop();
    float& getMarginBottom();
    float& getReceiverOffsetTop();
    float& getReceiverOffsetBottom();
};

}  // namespace game::attention

namespace game::bsa {

class ActionVerbContainer {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getRandomWeight();
    float& getAddWeightOnNotPicked();
    bool& getIsNoChain();
    int& getChainPermissionNum();
    bool& getIsFirstPick();
};

}  // namespace game::bsa

namespace game::enemy {

class BongoBongoAttackListElement {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getLife();
    bool& getAttackPunch();
    bool& getCrush();
    bool& getSwipe();
    bool& getNigiNigi();
    bool& getClap();
};

class DungeonBossDodongoSpawnBabyParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getHPRate();
    int& getVacuumSpawnNum();
    int& getRollingAfterSpawnNum();
    int& getRollingHitWallSpawnNum();
    int& getRollingHitWallSafeAreaSpawnNum();
};

class GuayFlockMoveParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsUseRandRadius();
    float& getCircleMoveRadius();
    bool& getIsUseRandCenterPosOffset();
    sead::Vector3f& getCircleMoveCenterPosOffset();
    bool& getIsRightMove();
    float& getDefaultMoveSpeed();
    float& getFlapMoveSpeed();
};

class KotakeKoumeConfusionAnimeChangeParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getLife();
    bool& getIsFakeAnime();
    float& getAttackerProvokeStartFrame();
    float& getFollowerProvokeEndFrame();
};

class KotakeKoumeMoveAnimeSerectParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getBaseWeight();
    float& getAddWeight();
    int& getMaxChainNum();
    int& getMaxSkipNum();
};

}  // namespace game::enemy

namespace game::gamebalance {

class AttackInterval {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getShortIntervalMin();
    float& getShortIntervalMax();
    float& getMediumIntervalMin();
    float& getMediumIntervalMax();
    float& getLongIntervalMin();
    float& getLongIntervalMax();
};

class BattleInfoMgrParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFarTensionCoefficient();
    float& getNearTensionCoefficient();
    float& getEnemyNearbyDistance();
    float& getLifeGaugeLimitDistance();
    float& getBattleStatusDistanceBattle();
};

class DifficultyRangeParameter {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getNearHorizontalDist();
    float& getNearVerticalDist();
    float& getFarHorizontalDist();
    float& getFarVerticalDist();
};

class GameBalanceGlobalParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getMaxNumAttackerCameraOutside();
    float& getMinAtkIntervalFramesOnForbid();
    float& getMinAtkIntervalFramesPlay();
    float& getFramesConsiderNotAttackedRecent();
    float& getForbidAfterCliffClimbedTime();
    float& getMainEventGlobalIntarval();
};

}  // namespace game::gamebalance

namespace game::life {

class FallDamageParameters {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFallDamageStartHeight();
    int& getFallDamageMin();
    float& getFallDamagePerMeter();
    float& getFallDamageHighStart();
    float& getFallDamageHighPerMeter();
    float& getFallDamageInstaKillHeight();
};

class ImpulseDamageParameters {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsImpulseDamageEnabled();
    bool& getIsUsePercentageDamage();
    int& getIntensityWeakDamage();
    int& getIntensityModerateDamage();
    int& getIntensityStrongDamage();
    int& getIntensitySmashDamage();
    int& getIntensitySuperDamage();
};

}  // namespace game::life

namespace game::liftable {

class AdditionalLiftablePositions {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsChaseRotateOffset();
    bool& getIsNeedUpdateBindMtxInLifting();
    sead::SafeString& getOffsetBaseBoneName();
    sead::Vector3f& getRotateCenterPosOffset();
    sead::Vector3f& getLiftPosOffset();
    sead::Vector3f& getLiftRotateOffset();
    sead::Vector3f& getPutPosOffset();
    sead::Vector3f& getPutRotateOffset();
};

}  // namespace game::liftable

namespace game::player {

class DinFireParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFirstFireScale();
    float& getFirstExpandFrame();
    float& getStopFrame();
    float& getSecondAddScale();
    float& getSecondExpnadFrame();
};

}  // namespace game::player

namespace game::weakpoint {

class WeakPointActorDataElement {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorPath();
    sead::SafeString& getAttachBone();
    sead::Vector3f& getTransOffset();
    sead::Vector3f& getRotOffset();
    bool& getIsDefaultEnable();
    bool& getIsEditModelBindSetting();
    bool& getIsSetupModelBind();
    unsigned int& getModelBindType();
};

}  // namespace game::weakpoint
