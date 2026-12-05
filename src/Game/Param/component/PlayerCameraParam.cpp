#include "game/param/component/PlayerCameraParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::PlayerCameraParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char CameraResetFrameKeepLockOn[] = "CameraResetFrameKeepLockOn";
inline constexpr char NoCameraCtrlJudgeFrame[] = "NoCameraCtrlJudgeFrame";
inline constexpr char ChaseLatLimitOverBackParam[] = "ChaseLatLimitOverBackParam";
inline constexpr char ChaseLat4AtMoveOffsetMin[] = "ChaseLat4AtMoveOffsetMin";
inline constexpr char ChaseLat4AtMoveOffsetMax[] = "ChaseLat4AtMoveOffsetMax";
inline constexpr char StickSensitivityLat2LngRatio[] = "StickSensitivityLat2LngRatio";
inline constexpr char StickExponent[] = "StickExponent";
inline constexpr char MoveSpeedRateReflectLight[] = "MoveSpeedRateReflectLight";
inline constexpr char MoveSpeedRateReflectBeamNear[] = "MoveSpeedRateReflectBeamNear";
inline constexpr char MoveSpeedRateReflectBeamCenter[] = "MoveSpeedRateReflectBeamCenter";
inline constexpr char MoveSpeedRateReflectBeamFar[] = "MoveSpeedRateReflectBeamFar";
inline constexpr char MoveSpeedRateNearDist[] = "MoveSpeedRateNearDist";
inline constexpr char MoveSpeedRateCenterDist[] = "MoveSpeedRateCenterDist";
inline constexpr char MoveSpeedRateFarDist[] = "MoveSpeedRateFarDist";
inline constexpr char PhysColAlphaOutDistMargin[] = "PhysColAlphaOutDistMargin";
inline constexpr char GfxColAlphaOutDepthMargin[] = "GfxColAlphaOutDepthMargin";
inline constexpr char PlayerGfxCollisionDist[] = "PlayerGfxCollisionDist";
inline constexpr char PlayerGfxCollisionDistChild[] = "PlayerGfxCollisionDistChild";
inline constexpr char PlayerGfxCollisionDistForEvent[] = "PlayerGfxCollisionDistForEvent";
inline constexpr char PlayerGfxCollisionDistTalkNear[] = "PlayerGfxCollisionDistTalkNear";
inline constexpr char PlyGfxColDistSwimInWater[] = "PlyGfxColDistSwimInWater";
inline constexpr char PlyGfxColDistSwimInWaterChild[] = "PlyGfxColDistSwimInWaterChild";
inline constexpr char PlyGfxCollDistPermitNear[] = "PlyGfxCollDistPermitNear";
inline constexpr char PlyGfxCollDistPermitNearChild[] = "PlyGfxCollDistPermitNearChild";
inline constexpr char PlayerAlphaFadeDist[] = "PlayerAlphaFadeDist";
inline constexpr char PlayerAlphaFadeDistForEvent[] = "PlayerAlphaFadeDistForEvent";
inline constexpr char PlayerAlphaFadeDistForClimb[] = "PlayerAlphaFadeDistForClimb";
inline constexpr char PlayerAlphaFadeDistForBow[] = "PlayerAlphaFadeDistForBow";
inline constexpr char PlayerAlphaFadeDistForTalkNear[] = "PlayerAlphaFadeDistForTalkNear";
inline constexpr char PlyFadeLatMinSwimInWater[] = "PlyFadeLatMinSwimInWater";
inline constexpr char PlyFadeLatMaxSwimInWater[] = "PlyFadeLatMaxSwimInWater";
inline constexpr char PlyFadeLatLerpDistSwimInWater[] = "PlyFadeLatLerpDistSwimInWater";
inline constexpr char PlayerAlphaOutDist[] = "PlayerAlphaOutDist";
inline constexpr char GfxColFadeNearestThresholdDist[] = "GfxColFadeNearestThresholdDist";
inline constexpr char GfxColFadeDepthCoeff[] = "GfxColFadeDepthCoeff";
inline constexpr char GfxColFadeDepthOffset[] = "GfxColFadeDepthOffset";
inline constexpr char PhysColFadeThreshold[] = "PhysColFadeThreshold";
inline constexpr char PhysColHideThreshold[] = "PhysColHideThreshold";
inline constexpr char GfxColFadeActorDepthCoeff0[] = "GfxColFadeActorDepthCoeff0";
inline constexpr char GfxColFadeActorDepthOffset0[] = "GfxColFadeActorDepthOffset0";
inline constexpr char GfxColFadeActorDepthCoeff1[] = "GfxColFadeActorDepthCoeff1";
inline constexpr char GfxColFadeActorDepthOffset1[] = "GfxColFadeActorDepthOffset1";
inline constexpr char GfxColFadeActorDepthCoeff2[] = "GfxColFadeActorDepthCoeff2";
inline constexpr char GfxColFadeActorDepthOffset2[] = "GfxColFadeActorDepthOffset2";
inline constexpr char GfxColFadeHideThreshold[] = "GfxColFadeHideThreshold";
inline constexpr char GfxColFadeHideThresholdFPRate[] = "GfxColFadeHideThresholdFPRate";
inline constexpr char GfxColAlphaFadeEventMemberRate[] = "GfxColAlphaFadeEventMemberRate";
inline constexpr char GfxColAlphaHideEventMemberRate[] = "GfxColAlphaHideEventMemberRate";
inline constexpr char PhysColAlphaHideEventMemberOfs[] = "PhysColAlphaHideEventMemberOfs";
inline constexpr char GfxColFadePhysOffsetCoeff[] = "GfxColFadePhysOffsetCoeff";
inline constexpr char GfxColFadePhysOffsetOffset[] = "GfxColFadePhysOffsetOffset";
inline constexpr char DistanceMaxForTgtDistRatio[] = "DistanceMaxForTgtDistRatio";
inline constexpr char BowChargeZoomInCount[] = "BowChargeZoomInCount";
inline constexpr char LockOnVDiffFollowability[] = "LockOnVDiffFollowability";
inline constexpr char ClimbRadiusDeltaAllowanceMin[] = "ClimbRadiusDeltaAllowanceMin";
inline constexpr char ClimbRadiusDeltaAllowanceMax[] = "ClimbRadiusDeltaAllowanceMax";
inline constexpr char ClimbRadiusDeltaAllowanceAccel[] = "ClimbRadiusDeltaAllowanceAccel";
inline constexpr char ClimbRadiusDeltaAllowanceDecel[] = "ClimbRadiusDeltaAllowanceDecel";
inline constexpr char IsInvalidChangeAvoidPosInTalk[] = "IsInvalidChangeAvoidPosInTalk";
inline constexpr char ChangeInterpolationFrame[] = "ChangeInterpolationFrame";
}  // namespace PlayerCameraParamKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamDefaults {
extern const sead::SafeString ActorName;
extern const float CameraResetFrameKeepLockOn;  // retail default: 40.0f (@ 0x83f16908)
extern const float NoCameraCtrlJudgeFrame;  // retail default: 20.0f (@ 0x83f1690c)
extern const float ChaseLatLimitOverBackParam;  // retail default: 0.28f (@ 0x83f16910)
extern const float ChaseLat4AtMoveOffsetMin;  // retail default: -80.0f (@ 0x83f16914)
extern const float ChaseLat4AtMoveOffsetMax;  // retail default: 0.0f (@ 0x83f16918)
extern const float StickSensitivityLat2LngRatio;  // retail default: 1.78f (@ 0x83f1691c)
extern const float StickExponent;  // retail default: 2.0f (@ 0x83f16920)
extern const float MoveSpeedRateReflectLight;  // retail default: 0.4347f (@ 0x83f16924)
extern const float MoveSpeedRateReflectBeamNear;  // retail default: 0.1f (@ 0x83f16928)
extern const float MoveSpeedRateReflectBeamCenter;  // retail default: 0.086f (@ 0x83f1692c)
extern const float MoveSpeedRateReflectBeamFar;  // retail default: 0.07f (@ 0x83f16930)
extern const float MoveSpeedRateNearDist;  // retail default: 7.0f (@ 0x83f16934)
extern const float MoveSpeedRateCenterDist;  // retail default: 27.5f (@ 0x83f16938)
extern const float MoveSpeedRateFarDist;  // retail default: 20.0f (@ 0x83f1693c)
extern const float PhysColAlphaOutDistMargin;  // retail default: 0.08f (@ 0x83f16940)
extern const float GfxColAlphaOutDepthMargin;  // retail default: 0.12f (@ 0x83f16944)
extern const float PlayerGfxCollisionDist;  // retail default: 1.0f (@ 0x83f16948)
extern const float PlayerGfxCollisionDistChild;  // retail default: 0.8f (@ 0x83f1694c)
extern const float PlayerGfxCollisionDistForEvent;  // retail default: 0.4f (@ 0x83f16950)
extern const float PlayerGfxCollisionDistTalkNear;  // retail default: 0.4f (@ 0x83f16954)
extern const float PlyGfxColDistSwimInWater;  // retail default: 1.3f (@ 0x83f16958)
extern const float PlyGfxColDistSwimInWaterChild;  // retail default: 0.9f (@ 0x83f1695c)
extern const float PlyGfxCollDistPermitNear;  // retail default: 0.6f (@ 0x83f16960)
extern const float PlyGfxCollDistPermitNearChild;  // retail default: 0.5f (@ 0x83f16964)
extern const float PlayerAlphaFadeDist;  // retail default: 0.5f (@ 0x83f16968)
extern const float PlayerAlphaFadeDistForEvent;  // retail default: 0.3f (@ 0x83f1696c)
extern const float PlayerAlphaFadeDistForClimb;  // retail default: 0.7f (@ 0x83f16970)
extern const float PlayerAlphaFadeDistForBow;  // retail default: 1.8f (@ 0x83f16974)
extern const float PlayerAlphaFadeDistForTalkNear;  // retail default: 0.3f (@ 0x83f16978)
extern const float PlyFadeLatMinSwimInWater;  // retail default: -20.0f (@ 0x83f1697c)
extern const float PlyFadeLatMaxSwimInWater;  // retail default: -42.0f (@ 0x83f16980)
extern const float PlyFadeLatLerpDistSwimInWater;  // retail default: 2.5f (@ 0x83f16984)
extern const float PlayerAlphaOutDist;  // retail default: 0.25f (@ 0x83f16988)
extern const float GfxColFadeNearestThresholdDist;  // retail default: 0.13f (@ 0x83f1698c)
extern const float GfxColFadeDepthCoeff;  // retail default: 0.005f (@ 0x83f16990)
extern const float GfxColFadeDepthOffset;  // retail default: 0.0f (@ 0x83f16994)
extern const float PhysColFadeThreshold;  // retail default: 0.25f (@ 0x83f16998)
extern const float PhysColHideThreshold;  // retail default: 0.0f (@ 0x83f1699c)
extern const float GfxColFadeActorDepthCoeff0;  // retail default: 0.02f (@ 0x83f169a0)
extern const float GfxColFadeActorDepthOffset0;  // retail default: 0.0f (@ 0x83f169a4)
extern const float GfxColFadeActorDepthCoeff1;  // retail default: 0.01f (@ 0x83f169a8)
extern const float GfxColFadeActorDepthOffset1;  // retail default: 0.0f (@ 0x83f169ac)
extern const float GfxColFadeActorDepthCoeff2;  // retail default: 0.012f (@ 0x83f169b0)
extern const float GfxColFadeActorDepthOffset2;  // retail default: 0.0f (@ 0x83f169b4)
extern const float GfxColFadeHideThreshold;  // retail default: 0.25f (@ 0x83f169b8)
extern const float GfxColFadeHideThresholdFPRate;  // retail default: 0.52f (@ 0x83f169bc)
extern const float GfxColAlphaFadeEventMemberRate;  // retail default: 0.52f (@ 0x83f169c0)
extern const float GfxColAlphaHideEventMemberRate;  // retail default: 0.52f (@ 0x83f169c4)
extern const float PhysColAlphaHideEventMemberOfs;  // retail default: -0.2f (@ 0x83f169c8)
extern const float GfxColFadePhysOffsetCoeff;  // retail default: 0.07f (@ 0x83f169cc)
extern const float GfxColFadePhysOffsetOffset;  // retail default: 0.0f (@ 0x83f169d0)
extern const float DistanceMaxForTgtDistRatio;  // retail default: 1.3f (@ 0x83f169d4)
extern const float BowChargeZoomInCount;  // retail default: 50.0f (@ 0x83f169d8)
extern const float LockOnVDiffFollowability;  // retail default: 0.1f (@ 0x83f169dc)
extern const float ClimbRadiusDeltaAllowanceMin;  // retail default: 0.08f (@ 0x83f169e0)
extern const float ClimbRadiusDeltaAllowanceMax;  // retail default: 0.2f (@ 0x83f169e4)
extern const float ClimbRadiusDeltaAllowanceAccel;  // retail default: 0.1f (@ 0x83f169e8)
extern const float ClimbRadiusDeltaAllowanceDecel;  // retail default: 0.6f (@ 0x83f169ec)
extern const bool IsInvalidChangeAvoidPosInTalk;  // retail default: false (@ 0x83f169f0)
extern const float ChangeInterpolationFrame;  // retail default: 0.0f (@ 0x83f169f4)
}  // namespace PlayerCameraParamDefaults

pp::VisitResult PlayerCameraParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index) - 1, visitor.field<Owner>(this, PlayerCameraParamKeys::Key, m##Key, &PlayerCameraParam::m##Key##Override, \
                             Index, PlayerCameraParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParam, ActorName, 1);
    VISIT_FIELD(PlayerCameraParam, CameraResetFrameKeepLockOn, 3);
    VISIT_FIELD(PlayerCameraParam, NoCameraCtrlJudgeFrame, 4);
    VISIT_FIELD(PlayerCameraParam, ChaseLatLimitOverBackParam, 5);
    VISIT_FIELD(PlayerCameraParam, ChaseLat4AtMoveOffsetMin, 6);
    VISIT_FIELD(PlayerCameraParam, ChaseLat4AtMoveOffsetMax, 7);
    VISIT_FIELD(PlayerCameraParam, StickSensitivityLat2LngRatio, 9);
    VISIT_FIELD(PlayerCameraParam, StickExponent, 10);
    VISIT_FIELD(PlayerCameraParam, MoveSpeedRateReflectLight, 11);
    VISIT_FIELD(PlayerCameraParam, MoveSpeedRateReflectBeamNear, 12);
    VISIT_FIELD(PlayerCameraParam, MoveSpeedRateReflectBeamCenter, 13);
    VISIT_FIELD(PlayerCameraParam, MoveSpeedRateReflectBeamFar, 14);
    VISIT_FIELD(PlayerCameraParam, MoveSpeedRateNearDist, 15);
    VISIT_FIELD(PlayerCameraParam, MoveSpeedRateCenterDist, 16);
    VISIT_FIELD(PlayerCameraParam, MoveSpeedRateFarDist, 17);
    VISIT_FIELD(PlayerCameraParam, PhysColAlphaOutDistMargin, 18);
    VISIT_FIELD(PlayerCameraParam, GfxColAlphaOutDepthMargin, 19);
    VISIT_FIELD(PlayerCameraParam, PlayerGfxCollisionDist, 20);
    VISIT_FIELD(PlayerCameraParam, PlayerGfxCollisionDistChild, 21);
    VISIT_FIELD(PlayerCameraParam, PlayerGfxCollisionDistForEvent, 22);
    VISIT_FIELD(PlayerCameraParam, PlayerGfxCollisionDistTalkNear, 23);
    VISIT_FIELD(PlayerCameraParam, PlyGfxColDistSwimInWater, 24);
    VISIT_FIELD(PlayerCameraParam, PlyGfxColDistSwimInWaterChild, 25);
    VISIT_FIELD(PlayerCameraParam, PlyGfxCollDistPermitNear, 26);
    VISIT_FIELD(PlayerCameraParam, PlyGfxCollDistPermitNearChild, 27);
    VISIT_FIELD(PlayerCameraParam, PlayerAlphaFadeDist, 28);
    VISIT_FIELD(PlayerCameraParam, PlayerAlphaFadeDistForEvent, 29);
    VISIT_FIELD(PlayerCameraParam, PlayerAlphaFadeDistForClimb, 30);
    VISIT_FIELD(PlayerCameraParam, PlayerAlphaFadeDistForBow, 31);
    VISIT_FIELD(PlayerCameraParam, PlayerAlphaFadeDistForTalkNear, 32);
    VISIT_FIELD(PlayerCameraParam, PlyFadeLatMinSwimInWater, 33);
    VISIT_FIELD(PlayerCameraParam, PlyFadeLatMaxSwimInWater, 34);
    VISIT_FIELD(PlayerCameraParam, PlyFadeLatLerpDistSwimInWater, 35);
    VISIT_FIELD(PlayerCameraParam, PlayerAlphaOutDist, 36);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeNearestThresholdDist, 37);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeDepthCoeff, 38);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeDepthOffset, 39);
    VISIT_FIELD(PlayerCameraParam, PhysColFadeThreshold, 40);
    VISIT_FIELD(PlayerCameraParam, PhysColHideThreshold, 41);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeActorDepthCoeff0, 42);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeActorDepthOffset0, 43);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeActorDepthCoeff1, 44);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeActorDepthOffset1, 45);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeActorDepthCoeff2, 46);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeActorDepthOffset2, 47);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeHideThreshold, 48);
    VISIT_FIELD(PlayerCameraParam, GfxColFadeHideThresholdFPRate, 49);
    VISIT_FIELD(PlayerCameraParam, GfxColAlphaFadeEventMemberRate, 50);
    VISIT_FIELD(PlayerCameraParam, GfxColAlphaHideEventMemberRate, 51);
    VISIT_FIELD(PlayerCameraParam, PhysColAlphaHideEventMemberOfs, 52);
    VISIT_FIELD(PlayerCameraParam, GfxColFadePhysOffsetCoeff, 53);
    VISIT_FIELD(PlayerCameraParam, GfxColFadePhysOffsetOffset, 54);
    VISIT_FIELD(PlayerCameraParam, DistanceMaxForTgtDistRatio, 55);
    VISIT_FIELD(PlayerCameraParam, BowChargeZoomInCount, 56);
    VISIT_FIELD(PlayerCameraParam, LockOnVDiffFollowability, 57);
    VISIT_FIELD(PlayerCameraParam, ClimbRadiusDeltaAllowanceMin, 58);
    VISIT_FIELD(PlayerCameraParam, ClimbRadiusDeltaAllowanceMax, 59);
    VISIT_FIELD(PlayerCameraParam, ClimbRadiusDeltaAllowanceAccel, 60);
    VISIT_FIELD(PlayerCameraParam, ClimbRadiusDeltaAllowanceDecel, 61);
    VISIT_FIELD(PlayerCameraParam, IsInvalidChangeAvoidPosInTalk, 62);
    VISIT_FIELD(PlayerCameraParam, ChangeInterpolationFrame, 64);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
