#pragma once

#include "game/param/gameCombatValueFields.h"
#include "game/player/gameParameterVisitors.h"
#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorCheckParamGroundBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class DetectorForwardAroundCornerCheckParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class DetectorParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class DetectorParamCliffBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class DetectorWallCheckParamBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace game::pa

namespace game::sweepout {

class PosInfoBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

class SweepOutCheckBase {
protected:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);
};

}  // namespace game::sweepout

namespace game::attention {

class CheckTypeAreaSphere : public CheckTypeAreaBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getAttentionRadius();
    bool& getForceEditModeArea();
    float& getModelRadius();
    bool& getForceEditMargin();
    float& getMarginRadius();
    float& getAutoMarginDefault();
    float& getAutoMarginLockOn();
    float& getAutoMarginBoot();
    float& getAutoMarginPickup();
};

}  // namespace game::attention

namespace game::pa {

class DetectorCheckParamGroundRayCast : public DetectorCheckParamGroundBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getGroundCheckLength();
    sead::Vector3f& getRayCastStartOffset();
    sead::Vector3f& getRayCastEndOffset();
};

class DetectorForwardAroundCornerCheckParamCastShapeSphere : public DetectorForwardAroundCornerCheckParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getCastSphereUnderHeightOfsY();
    float& getCastSphereRadius();
    float& getCastSphereRotAngleDeg();
    float& getHeightMarginOfs();
};

class DetectorForwardAroundCornerCheckParamDividedCastShapeSphere : public DetectorForwardAroundCornerCheckParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getCastSphereUnderHeightOfsY();
    float& getCastSphereRadius();
    float& getCastSphereRotAngleDeg();
    float& getHeightMarginOfs();
    int& getDivideNum();
};

class DetectorParamBackCliffHoldJudgeType : public DetectorParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getRelatedWallAndUpperEdgeKey();
    float& getHeightCheckLength();
    float& getPermitGroundAngleDegree();
};

class DetectorParamCliffRayCast : public DetectorParamCliffBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getForwardLength();
    sead::Vector3f& getStartPosOffset();
    int& getForwardCheckSlice();
    float& getHeight();
    int& getHeightCheckSlice();
};

class DetectorParamPCAWallAngle : public DetectorParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getCastSphereRadius();
    int& getCastNum();
    float& getWalkableGroundAngleDegree();
    float& getClimbUpEndOffsetY();
    float& getDownCliffForwardPermitDist();
    float& getForwardGroundNormalApproachRate();
};

class DetectorParamWallCliffMove : public DetectorParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getFrontLenagth();
    float& getSideLength();
    float& getCliffHight();
};

class DetectorWallCheckParamCylinderCastBaseDir : public DetectorWallCheckParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getRadiusScale();
    bool& getIsUseOfsFromDetectBasePosY();
    float& getWallCheckHeightOfsTop();
    float& getWallCheckHeightOfsBottom();
    float& getCheckLength();
};

class DetectorWallCheckParamCylinderShapeCastZero : public DetectorWallCheckParamBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getWallCheckRadiusOfs();
    float& getSecondCheckRadiusScale();
    bool& getIsUseOfsFromDetectBasePosY();
    float& getWallCheckHeightOfsTop();
    float& getWallCheckHeightOfsBottom();
};

}  // namespace game::pa

namespace game::perception {

class GlobalSetting : public engine::actor::GameParameterBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getSightMistRatioParam();
    float& getSightThunderRatioParam();
    float& getSightThunderRainRatioParam();
    float& getSightSandStormRatioParam();
    float& getSightCaveRatioParam();
    float& getSightSkyRatioParam();
    float& getSightUnderGroundRatioParam();
    float& getSightNoSightGrassHeight();
    float& getSightGrassIgnoreUpAngle();
    float& getHearingRainyNoiseParam();
    float& getHearingRainyNoiseRatio();
    float& getHearingCaveScaleRatio();
    float& getHearingThunderRatioParam();
    float& getHearingThunderRainRatioParam();
    float& getHearingMistRatioParam();
    float& getHearingSandStormRatioParam();
    float& getHearingCaveRatioParam();
    float& getHearingSkyRatioParam();
    float& getHearingUnderGroundRatioParam();
    float& getEmitTerrorSpeed();
    float& getEmitTerrorSpeedSpecialPower();
    float& getStopTerrorSpeed();
    float& getEmitTerrorKeepTime();
    sead::SafeString& getTerrorFilterTable();
    float& getTerrorLevelCheckRadius();
    float& getTerrorLevelHuge();
    float& getTerrorLevelWeapon();
};

}  // namespace game::perception

namespace game::sweepout {

class PosInfoOffsetFromActorPos : public PosInfoBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsCalcByWorld();
    sead::Vector3f& getPosOffset();
    sead::Vector3f& getRotOffset();
};

class SweepOutCheckBoneToBoneCapsule : public SweepOutCheckBase {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBoneName0();
    sead::Vector3f& getLocalOfs0();
    sead::SafeString& getBoneName1();
    sead::Vector3f& getLocalOfs1();
    float& getCapsuleRadius();
};

}  // namespace game::sweepout
