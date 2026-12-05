#include "game/camera/playerCameraModeParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamCameraFinderKeys {
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char LatOffset[] = "LatOffset";
inline constexpr char Radius[] = "Radius";
inline constexpr char OffsetY[] = "OffsetY";
inline constexpr char OffsetZ[] = "OffsetZ";
inline constexpr char AtCus[] = "AtCus";
inline constexpr char FovyMin[] = "FovyMin";
inline constexpr char FovyMax[] = "FovyMax";
inline constexpr char FovyCus[] = "FovyCus";
inline constexpr char GyroScaleWithFovyMin[] = "GyroScaleWithFovyMin";
inline constexpr char GyroScaleWithFovyMax[] = "GyroScaleWithFovyMax";
}  // namespace PlayerCameraParamCameraFinderKeys

pp::VisitResult PlayerCameraParamCameraFinder::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamCameraFinderKeys;
    if (PlayerCameraParamCommon::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatOffset, getLatOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetY, getOffsetY()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetZ, getOffsetZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtCus, getAtCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyMin, getFovyMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyMax, getFovyMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyCus, getFovyCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::GyroScaleWithFovyMin, getGyroScaleWithFovyMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::GyroScaleWithFovyMax, getGyroScaleWithFovyMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamKeepKeys {
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char Radius[] = "Radius";
inline constexpr char RadiusDolly[] = "RadiusDolly";
inline constexpr char OffsetYMin[] = "OffsetYMin";
inline constexpr char OffsetYMax[] = "OffsetYMax";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char DstAngle[] = "DstAngle";
inline constexpr char PanSpeedParam[] = "PanSpeedParam";
inline constexpr char StartInterpolateParam[] = "StartInterpolateParam";
inline constexpr char ResetInterpolateParam[] = "ResetInterpolateParam";
inline constexpr char TargetSpeedMax[] = "TargetSpeedMax";
}  // namespace PlayerCameraParamKeepKeys

pp::VisitResult PlayerCameraParamKeep::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamKeepKeys;
    if (PlayerCameraParamCommon::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusDolly, getRadiusDolly()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetYMin, getOffsetYMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetYMax, getOffsetYMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Fovy, getFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DstAngle, getDstAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PanSpeedParam, getPanSpeedParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartInterpolateParam, getStartInterpolateParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ResetInterpolateParam, getResetInterpolateParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetSpeedMax, getTargetSpeedMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamLockOnAimingAtKeys {
inline constexpr char FirstInterpolateFrame[] = "FirstInterpolateFrame";
inline constexpr char InputRangeNearDist[] = "InputRangeNearDist";
inline constexpr char LatInputRange[] = "LatInputRange";
inline constexpr char LngInputRange[] = "LngInputRange";
inline constexpr char InputRangeFarDist[] = "InputRangeFarDist";
inline constexpr char LatInputRangeFar[] = "LatInputRangeFar";
inline constexpr char LngInputRangeFar[] = "LngInputRangeFar";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char RadiusMinLat[] = "RadiusMinLat";
inline constexpr char RadiusMaxLat[] = "RadiusMaxLat";
inline constexpr char RadiusMin[] = "RadiusMin";
inline constexpr char RadiusMax[] = "RadiusMax";
inline constexpr char LatRatioPowExponent[] = "LatRatioPowExponent";
inline constexpr char RadiusBaseApproachRatio[] = "RadiusBaseApproachRatio";
inline constexpr char OffsetX[] = "OffsetX";
inline constexpr char OffsetXExMinLat[] = "OffsetXExMinLat";
inline constexpr char OffsetY[] = "OffsetY";
inline constexpr char OffsetZ[] = "OffsetZ";
inline constexpr char OffsetZMin[] = "OffsetZMin";
inline constexpr char OffsetZMax[] = "OffsetZMax";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char FovyOffsetExMinLat[] = "FovyOffsetExMinLat";
inline constexpr char Gyro[] = "Gyro";
}  // namespace PlayerCameraParamLockOnAimingAtKeys

pp::VisitResult PlayerCameraParamLockOnAimingAt::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamLockOnAimingAtKeys;
    if (PlayerCameraParamCommon::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::FirstInterpolateFrame, getFirstInterpolateFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InputRangeNearDist, getInputRangeNearDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatInputRange, getLatInputRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngInputRange, getLngInputRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InputRangeFarDist, getInputRangeFarDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatInputRangeFar, getLatInputRangeFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngInputRangeFar, getLngInputRangeFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusMinLat, getRadiusMinLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusMaxLat, getRadiusMaxLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusMin, getRadiusMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusMax, getRadiusMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatRatioPowExponent, getLatRatioPowExponent()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusBaseApproachRatio, getRadiusBaseApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetX, getOffsetX()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetXExMinLat, getOffsetXExMinLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetY, getOffsetY()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetZ, getOffsetZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetZMin, getOffsetZMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetZMax, getOffsetZMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Fovy, getFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyOffsetExMinLat, getFovyOffsetExMinLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Gyro, getGyro()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamZoomTargetKeys {
inline constexpr char InvalidManualMode[] = "InvalidManualMode";
inline constexpr char SwitchingCushionTime[] = "SwitchingCushionTime";
inline constexpr char TargetPosApproachRateH[] = "TargetPosApproachRateH";
inline constexpr char TargetPosApproachRateV[] = "TargetPosApproachRateV";
inline constexpr char TargetPosApproachRateHLureShoot[] = "TargetPosApproachRateHLureShoot";
inline constexpr char TargetPosApproachRateVLureShoot[] = "TargetPosApproachRateVLureShoot";
inline constexpr char TargetPosApproachRateHLureRet[] = "TargetPosApproachRateHLureRet";
inline constexpr char TargetPosApproachRateVLureRet[] = "TargetPosApproachRateVLureRet";
inline constexpr char TargetPosApproachRateHBattle[] = "TargetPosApproachRateHBattle";
inline constexpr char TargetPosApproachRateVBattle[] = "TargetPosApproachRateVBattle";
inline constexpr char AtDistFromPlayerZoomOut[] = "AtDistFromPlayerZoomOut";
inline constexpr char StartZoomOutAtDist[] = "StartZoomOutAtDist";
inline constexpr char LureShootAtVerticalOfsMax[] = "LureShootAtVerticalOfsMax";
inline constexpr char AtForwardOfsZoomIn[] = "AtForwardOfsZoomIn";
inline constexpr char PosHOfsZoomIn[] = "PosHOfsZoomIn";
inline constexpr char PosVOfsZoomIn[] = "PosVOfsZoomIn";
inline constexpr char PosHOfsZoomOut[] = "PosHOfsZoomOut";
inline constexpr char PosVOfsZoomOut[] = "PosVOfsZoomOut";
inline constexpr char PosSideOfsZoomOut[] = "PosSideOfsZoomOut";
inline constexpr char PosHOfsZoomOutLureBackCast[] = "PosHOfsZoomOutLureBackCast";
inline constexpr char PosVOfsZoomOutLureBackCast[] = "PosVOfsZoomOutLureBackCast";
inline constexpr char PosHOfsZoomOutLureRet[] = "PosHOfsZoomOutLureRet";
inline constexpr char PosVOfsZoomOutLureRet[] = "PosVOfsZoomOutLureRet";
inline constexpr char PosVOfsFromAtInWaterDeep[] = "PosVOfsFromAtInWaterDeep";
inline constexpr char FovyZoomIn[] = "FovyZoomIn";
inline constexpr char FovyZoomOut[] = "FovyZoomOut";
inline constexpr char FovyZoomOutLureBackCast[] = "FovyZoomOutLureBackCast";
inline constexpr char FovyApproachRatio[] = "FovyApproachRatio";
inline constexpr char FovyApproachRatioLureBackCast[] = "FovyApproachRatioLureBackCast";
inline constexpr char FovyApproachRatioLureShoot[] = "FovyApproachRatioLureShoot";
}  // namespace PlayerCameraParamZoomTargetKeys

pp::VisitResult PlayerCameraParamZoomTarget::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamZoomTargetKeys;
    if (PlayerCameraParamCommon::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::InvalidManualMode, getInvalidManualMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SwitchingCushionTime, getSwitchingCushionTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRateH, getTargetPosApproachRateH()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRateV, getTargetPosApproachRateV()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRateHLureShoot, getTargetPosApproachRateHLureShoot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRateVLureShoot, getTargetPosApproachRateVLureShoot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRateHLureRet, getTargetPosApproachRateHLureRet()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRateVLureRet, getTargetPosApproachRateVLureRet()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRateHBattle, getTargetPosApproachRateHBattle()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRateVBattle, getTargetPosApproachRateVBattle()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtDistFromPlayerZoomOut, getAtDistFromPlayerZoomOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartZoomOutAtDist, getStartZoomOutAtDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LureShootAtVerticalOfsMax, getLureShootAtVerticalOfsMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtForwardOfsZoomIn, getAtForwardOfsZoomIn()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosHOfsZoomIn, getPosHOfsZoomIn()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosVOfsZoomIn, getPosVOfsZoomIn()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosHOfsZoomOut, getPosHOfsZoomOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosVOfsZoomOut, getPosVOfsZoomOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosSideOfsZoomOut, getPosSideOfsZoomOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosHOfsZoomOutLureBackCast, getPosHOfsZoomOutLureBackCast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosVOfsZoomOutLureBackCast, getPosVOfsZoomOutLureBackCast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosHOfsZoomOutLureRet, getPosHOfsZoomOutLureRet()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosVOfsZoomOutLureRet, getPosVOfsZoomOutLureRet()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosVOfsFromAtInWaterDeep, getPosVOfsFromAtInWaterDeep()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyZoomIn, getFovyZoomIn()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyZoomOut, getFovyZoomOut()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyZoomOutLureBackCast, getFovyZoomOutLureBackCast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyApproachRatio, getFovyApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyApproachRatioLureBackCast, getFovyApproachRatioLureBackCast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyApproachRatioLureShoot, getFovyApproachRatioLureShoot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
