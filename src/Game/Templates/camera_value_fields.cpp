#include "game/param/gameCameraValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::capture {

namespace [[gnu::visibility("hidden")]] CaptureActorKeys {
inline constexpr char kRot[] = "Rot";
inline constexpr char kAS[] = "AS";
inline constexpr char kIsUseSkeletalAnim[] = "IsUseSkeletalAnim";
inline constexpr char kASFrame[] = "ASFrame";
inline constexpr char kIsActivateCloth[] = "IsActivateCloth";
inline constexpr char kIsUseDetailSetting[] = "IsUseDetailSetting";
inline constexpr char kIsUseModelUnitSRTOverride[] = "IsUseModelUnitSRTOverride";
}  // namespace CaptureActorKeys

pp::VisitResult CaptureActor::visitValues(pp::ValueVisitor& visitor) {
    using Self = CaptureActor;
    namespace keys = CaptureActorKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRot>{keys::kRot},
        pp::ValueField<&Self::getAS>{keys::kAS},
        pp::ValueField<&Self::getIsUseSkeletalAnim>{keys::kIsUseSkeletalAnim},
        pp::ValueField<&Self::getASFrame>{keys::kASFrame},
        pp::ValueField<&Self::getIsActivateCloth>{keys::kIsActivateCloth},
        pp::ValueField<&Self::getIsUseDetailSetting>{keys::kIsUseDetailSetting},
        pp::ValueField<&Self::getIsUseModelUnitSRTOverride>{keys::kIsUseModelUnitSRTOverride});
}

namespace [[gnu::visibility("hidden")]] CaptureCameraKeys {
inline constexpr char kCameraPos[] = "CameraPos";
inline constexpr char kIsSetCameraAt[] = "IsSetCameraAt";
inline constexpr char kCameraAt[] = "CameraAt";
inline constexpr char kCameraRotate[] = "CameraRotate";
inline constexpr char kIsRotateAroundCameraAt[] = "IsRotateAroundCameraAt";
inline constexpr char kCameraFovy[] = "CameraFovy";
inline constexpr char kIsSetNearFar[] = "IsSetNearFar";
inline constexpr char kNear[] = "Near";
inline constexpr char kFar[] = "Far";
}  // namespace CaptureCameraKeys

pp::VisitResult CaptureCamera::visitValues(pp::ValueVisitor& visitor) {
    using Self = CaptureCamera;
    namespace keys = CaptureCameraKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getCameraPos>{keys::kCameraPos},
        pp::ValueField<&Self::getIsSetCameraAt>{keys::kIsSetCameraAt},
        pp::ValueField<&Self::getCameraAt>{keys::kCameraAt},
        pp::ValueField<&Self::getCameraRotate>{keys::kCameraRotate},
        pp::ValueField<&Self::getIsRotateAroundCameraAt>{keys::kIsRotateAroundCameraAt},
        pp::ValueField<&Self::getCameraFovy>{keys::kCameraFovy},
        pp::ValueField<&Self::getIsSetNearFar>{keys::kIsSetNearFar},
        pp::ValueField<&Self::getNear>{keys::kNear},
        pp::ValueField<&Self::getFar>{keys::kFar});
}

namespace [[gnu::visibility("hidden")]] CaptureExpandParamKeys {
inline constexpr char kAttachBone[] = "AttachBone";
inline constexpr char kToTop[] = "ToTop";
inline constexpr char kToBottom[] = "ToBottom";
inline constexpr char kToLeft[] = "ToLeft";
inline constexpr char kToRight[] = "ToRight";
}  // namespace CaptureExpandParamKeys

pp::VisitResult CaptureExpandParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = CaptureExpandParam;
    namespace keys = CaptureExpandParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getAttachBone>{keys::kAttachBone},
        pp::ValueField<&Self::getToTop>{keys::kToTop},
        pp::ValueField<&Self::getToBottom>{keys::kToBottom},
        pp::ValueField<&Self::getToLeft>{keys::kToLeft},
        pp::ValueField<&Self::getToRight>{keys::kToRight});
}

}  // namespace game::capture

namespace game::component {

namespace [[gnu::visibility("hidden")]] PlayerCameraParamKeys {
inline constexpr char kActorName[] = "ActorName";
inline constexpr char kCameraResetFrameKeepLockOn[] = "CameraResetFrameKeepLockOn";
inline constexpr char kNoCameraCtrlJudgeFrame[] = "NoCameraCtrlJudgeFrame";
inline constexpr char kChaseLatLimitOverBackParam[] = "ChaseLatLimitOverBackParam";
inline constexpr char kChaseLat4AtMoveOffsetMin[] = "ChaseLat4AtMoveOffsetMin";
inline constexpr char kChaseLat4AtMoveOffsetMax[] = "ChaseLat4AtMoveOffsetMax";
inline constexpr char kStickSensitivityLat2LngRatio[] = "StickSensitivityLat2LngRatio";
inline constexpr char kStickExponent[] = "StickExponent";
inline constexpr char kMoveSpeedRateReflectLight[] = "MoveSpeedRateReflectLight";
inline constexpr char kMoveSpeedRateReflectBeamNear[] = "MoveSpeedRateReflectBeamNear";
inline constexpr char kMoveSpeedRateReflectBeamCenter[] = "MoveSpeedRateReflectBeamCenter";
inline constexpr char kMoveSpeedRateReflectBeamFar[] = "MoveSpeedRateReflectBeamFar";
inline constexpr char kMoveSpeedRateNearDist[] = "MoveSpeedRateNearDist";
inline constexpr char kMoveSpeedRateCenterDist[] = "MoveSpeedRateCenterDist";
inline constexpr char kMoveSpeedRateFarDist[] = "MoveSpeedRateFarDist";
inline constexpr char kPhysColAlphaOutDistMargin[] = "PhysColAlphaOutDistMargin";
inline constexpr char kGfxColAlphaOutDepthMargin[] = "GfxColAlphaOutDepthMargin";
inline constexpr char kPlayerGfxCollisionDist[] = "PlayerGfxCollisionDist";
inline constexpr char kPlayerGfxCollisionDistChild[] = "PlayerGfxCollisionDistChild";
inline constexpr char kPlayerGfxCollisionDistForEvent[] = "PlayerGfxCollisionDistForEvent";
inline constexpr char kPlayerGfxCollisionDistTalkNear[] = "PlayerGfxCollisionDistTalkNear";
inline constexpr char kPlyGfxColDistSwimInWater[] = "PlyGfxColDistSwimInWater";
inline constexpr char kPlyGfxColDistSwimInWaterChild[] = "PlyGfxColDistSwimInWaterChild";
inline constexpr char kPlyGfxCollDistPermitNear[] = "PlyGfxCollDistPermitNear";
inline constexpr char kPlyGfxCollDistPermitNearChild[] = "PlyGfxCollDistPermitNearChild";
inline constexpr char kPlayerAlphaFadeDist[] = "PlayerAlphaFadeDist";
inline constexpr char kPlayerAlphaFadeDistForEvent[] = "PlayerAlphaFadeDistForEvent";
inline constexpr char kPlayerAlphaFadeDistForClimb[] = "PlayerAlphaFadeDistForClimb";
inline constexpr char kPlayerAlphaFadeDistForBow[] = "PlayerAlphaFadeDistForBow";
inline constexpr char kPlayerAlphaFadeDistForTalkNear[] = "PlayerAlphaFadeDistForTalkNear";
inline constexpr char kPlyFadeLatMinSwimInWater[] = "PlyFadeLatMinSwimInWater";
inline constexpr char kPlyFadeLatMaxSwimInWater[] = "PlyFadeLatMaxSwimInWater";
inline constexpr char kPlyFadeLatLerpDistSwimInWater[] = "PlyFadeLatLerpDistSwimInWater";
inline constexpr char kPlayerAlphaOutDist[] = "PlayerAlphaOutDist";
inline constexpr char kGfxColFadeNearestThresholdDist[] = "GfxColFadeNearestThresholdDist";
inline constexpr char kGfxColFadeDepthCoeff[] = "GfxColFadeDepthCoeff";
inline constexpr char kGfxColFadeDepthOffset[] = "GfxColFadeDepthOffset";
inline constexpr char kPhysColFadeThreshold[] = "PhysColFadeThreshold";
inline constexpr char kPhysColHideThreshold[] = "PhysColHideThreshold";
inline constexpr char kGfxColFadeActorDepthCoeff0[] = "GfxColFadeActorDepthCoeff0";
inline constexpr char kGfxColFadeActorDepthOffset0[] = "GfxColFadeActorDepthOffset0";
inline constexpr char kGfxColFadeActorDepthCoeff1[] = "GfxColFadeActorDepthCoeff1";
inline constexpr char kGfxColFadeActorDepthOffset1[] = "GfxColFadeActorDepthOffset1";
inline constexpr char kGfxColFadeActorDepthCoeff2[] = "GfxColFadeActorDepthCoeff2";
inline constexpr char kGfxColFadeActorDepthOffset2[] = "GfxColFadeActorDepthOffset2";
inline constexpr char kGfxColFadeHideThreshold[] = "GfxColFadeHideThreshold";
inline constexpr char kGfxColFadeHideThresholdFPRate[] = "GfxColFadeHideThresholdFPRate";
inline constexpr char kGfxColAlphaFadeEventMemberRate[] = "GfxColAlphaFadeEventMemberRate";
inline constexpr char kGfxColAlphaHideEventMemberRate[] = "GfxColAlphaHideEventMemberRate";
inline constexpr char kPhysColAlphaHideEventMemberOfs[] = "PhysColAlphaHideEventMemberOfs";
inline constexpr char kGfxColFadePhysOffsetCoeff[] = "GfxColFadePhysOffsetCoeff";
inline constexpr char kGfxColFadePhysOffsetOffset[] = "GfxColFadePhysOffsetOffset";
inline constexpr char kDistanceMaxForTgtDistRatio[] = "DistanceMaxForTgtDistRatio";
inline constexpr char kBowChargeZoomInCount[] = "BowChargeZoomInCount";
inline constexpr char kLockOnVDiffFollowability[] = "LockOnVDiffFollowability";
inline constexpr char kClimbRadiusDeltaAllowanceMin[] = "ClimbRadiusDeltaAllowanceMin";
inline constexpr char kClimbRadiusDeltaAllowanceMax[] = "ClimbRadiusDeltaAllowanceMax";
inline constexpr char kClimbRadiusDeltaAllowanceAccel[] = "ClimbRadiusDeltaAllowanceAccel";
inline constexpr char kClimbRadiusDeltaAllowanceDecel[] = "ClimbRadiusDeltaAllowanceDecel";
inline constexpr char kIsInvalidChangeAvoidPosInTalk[] = "IsInvalidChangeAvoidPosInTalk";
inline constexpr char kChangeInterpolationFrame[] = "ChangeInterpolationFrame";
}  // namespace PlayerCameraParamKeys

pp::VisitResult PlayerCameraParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = PlayerCameraParam;
    namespace keys = PlayerCameraParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getActorName>{keys::kActorName},
        pp::ValueField<&Self::getCameraResetFrameKeepLockOn>{keys::kCameraResetFrameKeepLockOn},
        pp::ValueField<&Self::getNoCameraCtrlJudgeFrame>{keys::kNoCameraCtrlJudgeFrame},
        pp::ValueField<&Self::getChaseLatLimitOverBackParam>{keys::kChaseLatLimitOverBackParam},
        pp::ValueField<&Self::getChaseLat4AtMoveOffsetMin>{keys::kChaseLat4AtMoveOffsetMin},
        pp::ValueField<&Self::getChaseLat4AtMoveOffsetMax>{keys::kChaseLat4AtMoveOffsetMax},
        pp::ValueField<&Self::getStickSensitivityLat2LngRatio>{keys::kStickSensitivityLat2LngRatio},
        pp::ValueField<&Self::getStickExponent>{keys::kStickExponent},
        pp::ValueField<&Self::getMoveSpeedRateReflectLight>{keys::kMoveSpeedRateReflectLight},
        pp::ValueField<&Self::getMoveSpeedRateReflectBeamNear>{keys::kMoveSpeedRateReflectBeamNear},
        pp::ValueField<&Self::getMoveSpeedRateReflectBeamCenter>{keys::kMoveSpeedRateReflectBeamCenter},
        pp::ValueField<&Self::getMoveSpeedRateReflectBeamFar>{keys::kMoveSpeedRateReflectBeamFar},
        pp::ValueField<&Self::getMoveSpeedRateNearDist>{keys::kMoveSpeedRateNearDist},
        pp::ValueField<&Self::getMoveSpeedRateCenterDist>{keys::kMoveSpeedRateCenterDist},
        pp::ValueField<&Self::getMoveSpeedRateFarDist>{keys::kMoveSpeedRateFarDist},
        pp::ValueField<&Self::getPhysColAlphaOutDistMargin>{keys::kPhysColAlphaOutDistMargin},
        pp::ValueField<&Self::getGfxColAlphaOutDepthMargin>{keys::kGfxColAlphaOutDepthMargin},
        pp::ValueField<&Self::getPlayerGfxCollisionDist>{keys::kPlayerGfxCollisionDist},
        pp::ValueField<&Self::getPlayerGfxCollisionDistChild>{keys::kPlayerGfxCollisionDistChild},
        pp::ValueField<&Self::getPlayerGfxCollisionDistForEvent>{keys::kPlayerGfxCollisionDistForEvent},
        pp::ValueField<&Self::getPlayerGfxCollisionDistTalkNear>{keys::kPlayerGfxCollisionDistTalkNear},
        pp::ValueField<&Self::getPlyGfxColDistSwimInWater>{keys::kPlyGfxColDistSwimInWater},
        pp::ValueField<&Self::getPlyGfxColDistSwimInWaterChild>{keys::kPlyGfxColDistSwimInWaterChild},
        pp::ValueField<&Self::getPlyGfxCollDistPermitNear>{keys::kPlyGfxCollDistPermitNear},
        pp::ValueField<&Self::getPlyGfxCollDistPermitNearChild>{keys::kPlyGfxCollDistPermitNearChild},
        pp::ValueField<&Self::getPlayerAlphaFadeDist>{keys::kPlayerAlphaFadeDist},
        pp::ValueField<&Self::getPlayerAlphaFadeDistForEvent>{keys::kPlayerAlphaFadeDistForEvent},
        pp::ValueField<&Self::getPlayerAlphaFadeDistForClimb>{keys::kPlayerAlphaFadeDistForClimb},
        pp::ValueField<&Self::getPlayerAlphaFadeDistForBow>{keys::kPlayerAlphaFadeDistForBow},
        pp::ValueField<&Self::getPlayerAlphaFadeDistForTalkNear>{keys::kPlayerAlphaFadeDistForTalkNear},
        pp::ValueField<&Self::getPlyFadeLatMinSwimInWater>{keys::kPlyFadeLatMinSwimInWater},
        pp::ValueField<&Self::getPlyFadeLatMaxSwimInWater>{keys::kPlyFadeLatMaxSwimInWater},
        pp::ValueField<&Self::getPlyFadeLatLerpDistSwimInWater>{keys::kPlyFadeLatLerpDistSwimInWater},
        pp::ValueField<&Self::getPlayerAlphaOutDist>{keys::kPlayerAlphaOutDist},
        pp::ValueField<&Self::getGfxColFadeNearestThresholdDist>{keys::kGfxColFadeNearestThresholdDist},
        pp::ValueField<&Self::getGfxColFadeDepthCoeff>{keys::kGfxColFadeDepthCoeff},
        pp::ValueField<&Self::getGfxColFadeDepthOffset>{keys::kGfxColFadeDepthOffset},
        pp::ValueField<&Self::getPhysColFadeThreshold>{keys::kPhysColFadeThreshold},
        pp::ValueField<&Self::getPhysColHideThreshold>{keys::kPhysColHideThreshold},
        pp::ValueField<&Self::getGfxColFadeActorDepthCoeff0>{keys::kGfxColFadeActorDepthCoeff0},
        pp::ValueField<&Self::getGfxColFadeActorDepthOffset0>{keys::kGfxColFadeActorDepthOffset0},
        pp::ValueField<&Self::getGfxColFadeActorDepthCoeff1>{keys::kGfxColFadeActorDepthCoeff1},
        pp::ValueField<&Self::getGfxColFadeActorDepthOffset1>{keys::kGfxColFadeActorDepthOffset1},
        pp::ValueField<&Self::getGfxColFadeActorDepthCoeff2>{keys::kGfxColFadeActorDepthCoeff2},
        pp::ValueField<&Self::getGfxColFadeActorDepthOffset2>{keys::kGfxColFadeActorDepthOffset2},
        pp::ValueField<&Self::getGfxColFadeHideThreshold>{keys::kGfxColFadeHideThreshold},
        pp::ValueField<&Self::getGfxColFadeHideThresholdFPRate>{keys::kGfxColFadeHideThresholdFPRate},
        pp::ValueField<&Self::getGfxColAlphaFadeEventMemberRate>{keys::kGfxColAlphaFadeEventMemberRate},
        pp::ValueField<&Self::getGfxColAlphaHideEventMemberRate>{keys::kGfxColAlphaHideEventMemberRate},
        pp::ValueField<&Self::getPhysColAlphaHideEventMemberOfs>{keys::kPhysColAlphaHideEventMemberOfs},
        pp::ValueField<&Self::getGfxColFadePhysOffsetCoeff>{keys::kGfxColFadePhysOffsetCoeff},
        pp::ValueField<&Self::getGfxColFadePhysOffsetOffset>{keys::kGfxColFadePhysOffsetOffset},
        pp::ValueField<&Self::getDistanceMaxForTgtDistRatio>{keys::kDistanceMaxForTgtDistRatio},
        pp::ValueField<&Self::getBowChargeZoomInCount>{keys::kBowChargeZoomInCount},
        pp::ValueField<&Self::getLockOnVDiffFollowability>{keys::kLockOnVDiffFollowability},
        pp::ValueField<&Self::getClimbRadiusDeltaAllowanceMin>{keys::kClimbRadiusDeltaAllowanceMin},
        pp::ValueField<&Self::getClimbRadiusDeltaAllowanceMax>{keys::kClimbRadiusDeltaAllowanceMax},
        pp::ValueField<&Self::getClimbRadiusDeltaAllowanceAccel>{keys::kClimbRadiusDeltaAllowanceAccel},
        pp::ValueField<&Self::getClimbRadiusDeltaAllowanceDecel>{keys::kClimbRadiusDeltaAllowanceDecel},
        pp::ValueField<&Self::getIsInvalidChangeAvoidPosInTalk>{keys::kIsInvalidChangeAvoidPosInTalk},
        pp::ValueField<&Self::getChangeInterpolationFrame>{keys::kChangeInterpolationFrame});
}

}  // namespace game::component
