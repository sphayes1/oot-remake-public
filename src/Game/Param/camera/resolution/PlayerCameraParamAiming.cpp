#include "game/param/camera/PlayerCameraParamAiming.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamAimingKeys {
inline constexpr char IsInvalidResetManualModeOnLeave[] = "IsInvalidResetManualModeOnLeave";
inline constexpr char LatStickScale[] = "LatStickScale";
inline constexpr char LngStickScale[] = "LngStickScale";
inline constexpr char Gyro[] = "Gyro";
inline constexpr char LatGyroScale[] = "LatGyroScale";
inline constexpr char LngGyroScale[] = "LngGyroScale";
inline constexpr char ConnectType[] = "ConnectType";
inline constexpr char Connect[] = "Connect";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char SetupLatOffset[] = "SetupLatOffset";
inline constexpr char SetupLatOffsetForAuto[] = "SetupLatOffsetForAuto";
inline constexpr char IsEnableSetupLatForAutoDirect[] = "IsEnableSetupLatForAutoDirect";
inline constexpr char SetupLatForAuto[] = "SetupLatForAuto";
inline constexpr char IsReturnToLastLatIfNotMoved[] = "IsReturnToLastLatIfNotMoved";
inline constexpr char RadiusMin[] = "RadiusMin";
inline constexpr char RadiusMax[] = "RadiusMax";
inline constexpr char RadiusMinLat[] = "RadiusMinLat";
inline constexpr char RadiusMaxLat[] = "RadiusMaxLat";
inline constexpr char LatRatioPowExponent[] = "LatRatioPowExponent";
inline constexpr char RadiusCus[] = "RadiusCus";
inline constexpr char SideOffset[] = "SideOffset";
inline constexpr char SideOffsetExMinLat[] = "SideOffsetExMinLat";
inline constexpr char OffsetZ[] = "OffsetZ";
inline constexpr char OffsetZMin[] = "OffsetZMin";
inline constexpr char OffsetZMax[] = "OffsetZMax";
inline constexpr char AtCus[] = "AtCus";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char FovyOffsetExMinLat[] = "FovyOffsetExMinLat";
inline constexpr char Near[] = "Near";
inline constexpr char IsControllShieldAimDir[] = "IsControllShieldAimDir";
}  // namespace PlayerCameraParamAimingKeys

pp::VisitResult PlayerCameraParamAiming::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerCameraParamAimingKeys::IsInvalidResetManualModeOnLeave, getIsInvalidResetManualModeOnLeave())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::LatStickScale, getLatStickScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::LngStickScale, getLngStickScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::Gyro, getGyro()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::LatGyroScale, getLatGyroScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::LngGyroScale, getLngGyroScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::ConnectType, getConnectType()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::Connect, getConnect()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::SetupLatOffset, getSetupLatOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::SetupLatOffsetForAuto, getSetupLatOffsetForAuto()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::IsEnableSetupLatForAutoDirect, getIsEnableSetupLatForAutoDirect()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::SetupLatForAuto, getSetupLatForAuto()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::IsReturnToLastLatIfNotMoved, getIsReturnToLastLatIfNotMoved()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::RadiusMin, getRadiusMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::RadiusMax, getRadiusMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::RadiusMinLat, getRadiusMinLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::RadiusMaxLat, getRadiusMaxLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::LatRatioPowExponent, getLatRatioPowExponent()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::RadiusCus, getRadiusCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::SideOffset, getSideOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::SideOffsetExMinLat, getSideOffsetExMinLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::OffsetZ, getOffsetZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::OffsetZMin, getOffsetZMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::OffsetZMax, getOffsetZMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::AtCus, getAtCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::Fovy, getFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::FovyOffsetExMinLat, getFovyOffsetExMinLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::Near, getNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamAimingKeys::IsControllShieldAimDir, getIsControllShieldAimDir()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
