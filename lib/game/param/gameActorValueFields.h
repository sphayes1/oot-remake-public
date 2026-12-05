#pragma once

#include "pp/ppParamVisitor.h"

namespace game {

class GameSafetySetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsDisableSave();
    bool& getIsDisableWarp();
    bool& getIsCheckSafetyArea();
    sead::SafeString& getNoEscapeRangeAreaName();
    sead::SafeString& getNoEscapeRangeAnchorName();
    unsigned int& getNameHash();
    sead::SafeString& getCustomEventName();
    bool& getIsDisableAutoPlacement();
    bool& getIsDisableOpenTreasureBox();
    bool& getIsDisableGrab();
    bool& getDoSaveWhenEnd();
    bool& getIsDisableBoot();
    bool& getIsDisableTimeProgress();
};

}  // namespace game

namespace game::actor {

class AgonyStoneLengthParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getNearDistance();
    float& getFarDistance();
    float& getHeightLimit();
    float& getFarHeightLimit();
};

}  // namespace game::actor

namespace game::actorholder {

class ActorHoldModelBindElement {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBoneName();
    sead::Vector3f& getTransOffset();
    sead::Vector3f& getRotOffset();
    unsigned int& getModelBindType();
};

}  // namespace game::actorholder

namespace game::autoplace {

class PlaceObj {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorParamPath();
    sead::SafeString& getPrefabPath();
    sead::SafeString& getPrefabName();
    float& getPlaceRadius();
};

}  // namespace game::autoplace

namespace game::bake {

class SceneExtraSubareaInfo {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getX();
    int& getZ();
    sead::SafeString& getName();
    float& getLoadDistance();
};

}  // namespace game::bake

namespace game::component {

class RepresentedByHeightMapRegisteredActorParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorName();
    sead::SafeString& getTextureName();
    float& getHeightScale();
    float& getBaseWidth();
};

}  // namespace game::component

namespace game::event {

class RecordedCameraInfoInAdvance {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFrame();
    sead::Vector3f& getCameraPos();
    sead::Vector3f& getCameraAt();
    sead::Vector3f& getCameraUp();
};

class RecordedProfileInfoInAdvanceFrame {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getCPULoad();
    float& getGPULoad();
    float& getFrame();
    bool& getIsCutChange();
};

}  // namespace game::event

namespace game::fish {

class FishSituationParamBattleMissFinishTime {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getMissFinishTimeApproachRatio();
    float& getMissFinishTimeNormal();
    float& getMissFinishTimeSuccessDirStick();
    float& getMissFinishTimeNegativeDirSitck();
    float& getMissFinishTimeOnlyMovingReel();
    float& getMissFinishTimeNotMoving();
};

class FishSituationParamInterestAfterBite {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getBiteLureFrame();
    float& getBiteLureFrameRndMargin();
    float& getBiteLureFrameBig();
    float& getBiteLureFrameRndMarginBig();
    float& getLureReleaseAndGoFrame();
    float& getLureReleaseAndGoFrameRndMargin();
};

}  // namespace game::fish

namespace game::insect {

class ObjFairyParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getHeightMaxChild();
    float& getHeightMinChild();
    float& getHeightMaxAdult();
    float& getHeightMinAdult();
};

}  // namespace game::insect

namespace game::npc {

class DampeRaceBalloonParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDistance();
    sead::SafeString& getMstxt();
    sead::SafeString& getLabel();
    int& getShowBalloonTime();
    int& getWaitForRequestShowBalloonTime();
};

class GambleRaceOpponentControlGearParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getConditionGameDataPath();
    float& getStartAccelDistance();
    float& getEndAccelDistance();
    float& getMaxRandomEndAccelDistance();
    float& getMinKeepAccelTime();
    float& getMaxKeepAccelTime();
    float& getAccelCooldownTime();
    float& getForbidAccelTimeFromStart();
};

class OffScreenWarpWhenSpecifiedCondition {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getConditionGDName();
    sead::SafeString& getUpdateGDName();
    bool& getIsDirectInputTargetPos();
    sead::Vector3f& getTargetPos();
};

}  // namespace game::npc

namespace game::ride {

class TowingHookParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getRigidBodyAlias();
    sead::SafeString& getHookBoneName();
    sead::Vector3f& getHookOffset();
    unsigned int& getNameHash();
};

}  // namespace game::ride

namespace game::sweepout {

class RigidBodyInfo {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsUseMainRigidBody();
    sead::SafeString& getEntityRbControllerName();
    sead::SafeString& getEntityRbName();
    bool& getIsUseRopeRigidBody();
};

}  // namespace game::sweepout

namespace game::ui {

class AmiiboDropActorInfo {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorNameShort();
    int& getProbability();
    float& getBoostProbabilityRatio();
    float& getDropHeight();
    bool& getDeleteExistingSameItem();
};

class PouchTable {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getEquipCameraMoveSpeed();
    float& getImportantActorApproachRatio();
    float& getImportantRotateFrameOffset();
    sead::Vector3f& getImportantStoneOnlyCameraPos();
    sead::Vector3f& getImportantStoneOnlyCameraAt();
    float& getImportantStoneOnlyFovy();
    sead::Vector3f& getImportantInOutPos();
    float& getImportantInCameraSpeed();
    float& getImportantOutCameraSpeed();
    float& getAutoRotateDegree();
    float& getAutoRotateStartFrame();
    float& getFitSEStartFrameOffset();
};

}  // namespace game::ui

namespace game::xlink {

class ArrangeParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getAssetName();
    int& getVariation();
    float& getVolume();
    float& getPitch();
    float& getLpf();
    float& getFadeIn();
};

}  // namespace game::xlink
