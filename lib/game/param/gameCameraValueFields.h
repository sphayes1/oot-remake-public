#pragma once

#include "pp/ppParamVisitor.h"

namespace game::capture {

class CaptureActor {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getRot();
    sead::SafeString& getAS();
    bool& getIsUseSkeletalAnim();
    float& getASFrame();
    bool& getIsActivateCloth();
    bool& getIsUseDetailSetting();
    bool& getIsUseModelUnitSRTOverride();
};

class CaptureCamera {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::Vector3f& getCameraPos();
    bool& getIsSetCameraAt();
    sead::Vector3f& getCameraAt();
    sead::Vector2f& getCameraRotate();
    bool& getIsRotateAroundCameraAt();
    float& getCameraFovy();
    bool& getIsSetNearFar();
    float& getNear();
    float& getFar();
};

class CaptureExpandParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getAttachBone();
    float& getToTop();
    float& getToBottom();
    float& getToLeft();
    float& getToRight();
};

}  // namespace game::capture

namespace game::component {

class PlayerCameraParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getActorName();
    float& getCameraResetFrameKeepLockOn();
    float& getNoCameraCtrlJudgeFrame();
    float& getChaseLatLimitOverBackParam();
    float& getChaseLat4AtMoveOffsetMin();
    float& getChaseLat4AtMoveOffsetMax();
    float& getStickSensitivityLat2LngRatio();
    float& getStickExponent();
    float& getMoveSpeedRateReflectLight();
    float& getMoveSpeedRateReflectBeamNear();
    float& getMoveSpeedRateReflectBeamCenter();
    float& getMoveSpeedRateReflectBeamFar();
    float& getMoveSpeedRateNearDist();
    float& getMoveSpeedRateCenterDist();
    float& getMoveSpeedRateFarDist();
    float& getPhysColAlphaOutDistMargin();
    float& getGfxColAlphaOutDepthMargin();
    float& getPlayerGfxCollisionDist();
    float& getPlayerGfxCollisionDistChild();
    float& getPlayerGfxCollisionDistForEvent();
    float& getPlayerGfxCollisionDistTalkNear();
    float& getPlyGfxColDistSwimInWater();
    float& getPlyGfxColDistSwimInWaterChild();
    float& getPlyGfxCollDistPermitNear();
    float& getPlyGfxCollDistPermitNearChild();
    float& getPlayerAlphaFadeDist();
    float& getPlayerAlphaFadeDistForEvent();
    float& getPlayerAlphaFadeDistForClimb();
    float& getPlayerAlphaFadeDistForBow();
    float& getPlayerAlphaFadeDistForTalkNear();
    float& getPlyFadeLatMinSwimInWater();
    float& getPlyFadeLatMaxSwimInWater();
    float& getPlyFadeLatLerpDistSwimInWater();
    float& getPlayerAlphaOutDist();
    float& getGfxColFadeNearestThresholdDist();
    float& getGfxColFadeDepthCoeff();
    float& getGfxColFadeDepthOffset();
    float& getPhysColFadeThreshold();
    float& getPhysColHideThreshold();
    float& getGfxColFadeActorDepthCoeff0();
    float& getGfxColFadeActorDepthOffset0();
    float& getGfxColFadeActorDepthCoeff1();
    float& getGfxColFadeActorDepthOffset1();
    float& getGfxColFadeActorDepthCoeff2();
    float& getGfxColFadeActorDepthOffset2();
    float& getGfxColFadeHideThreshold();
    float& getGfxColFadeHideThresholdFPRate();
    float& getGfxColAlphaFadeEventMemberRate();
    float& getGfxColAlphaHideEventMemberRate();
    float& getPhysColAlphaHideEventMemberOfs();
    float& getGfxColFadePhysOffsetCoeff();
    float& getGfxColFadePhysOffsetOffset();
    float& getDistanceMaxForTgtDistRatio();
    float& getBowChargeZoomInCount();
    float& getLockOnVDiffFollowability();
    float& getClimbRadiusDeltaAllowanceMin();
    float& getClimbRadiusDeltaAllowanceMax();
    float& getClimbRadiusDeltaAllowanceAccel();
    float& getClimbRadiusDeltaAllowanceDecel();
    bool& getIsInvalidChangeAvoidPosInTalk();
    float& getChangeInterpolationFrame();
};

}  // namespace game::component
