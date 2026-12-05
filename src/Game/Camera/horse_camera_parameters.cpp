#include "game/camera/horseCameraParameters.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamHorseKeys {
inline constexpr char LatSlow[] = "LatSlow";
inline constexpr char LatFast[] = "LatFast";
inline constexpr char LatApproachRatio[] = "LatApproachRatio";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char LngCusSlow[] = "LngCusSlow";
inline constexpr char LngCusFast[] = "LngCusFast";
inline constexpr char LngCusParallel[] = "LngCusParallel";
inline constexpr char LngCusVertical[] = "LngCusVertical";
inline constexpr char RadiusSlow[] = "RadiusSlow";
inline constexpr char RadiusFast[] = "RadiusFast";
inline constexpr char RadiusCus[] = "RadiusCus";
inline constexpr char SideOffsetSlow[] = "SideOffsetSlow";
inline constexpr char SideOffsetFast[] = "SideOffsetFast";
inline constexpr char SideOffsetCus[] = "SideOffsetCus";
inline constexpr char OffsetYMin[] = "OffsetYMin";
inline constexpr char OffsetYMax[] = "OffsetYMax";
inline constexpr char AtHCus[] = "AtHCus";
inline constexpr char AtVCus[] = "AtVCus";
inline constexpr char AtHCusSlow[] = "AtHCusSlow";
inline constexpr char AtHCusFast[] = "AtHCusFast";
inline constexpr char AtVCusSlow[] = "AtVCusSlow";
inline constexpr char AtVCusFast[] = "AtVCusFast";
inline constexpr char AtForwardOfsStop[] = "AtForwardOfsStop";
inline constexpr char AtForwardOfsFast[] = "AtForwardOfsFast";
inline constexpr char AtForwardApproachRatio[] = "AtForwardApproachRatio";
inline constexpr char FovySlow[] = "FovySlow";
inline constexpr char FovyFast[] = "FovyFast";
inline constexpr char FovyCus[] = "FovyCus";
inline constexpr char StartCusFrame[] = "StartCusFrame";
inline constexpr char StartCus[] = "StartCus";
inline constexpr char SpeedMinMps[] = "SpeedMinMps";
inline constexpr char SpeedMaxMps[] = "SpeedMaxMps";
inline constexpr char HandlingRateCoefficient[] = "HandlingRateCoefficient";
inline constexpr char HandlingRateReturnSpeed[] = "HandlingRateReturnSpeed";
inline constexpr char SideOffsetCusNoInput[] = "SideOffsetCusNoInput";
}  // namespace PlayerCameraParamHorseKeys

pp::VisitResult PlayerCameraParamHorse::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamHorseKeys;
    if (PlayerCameraParamCommon::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::LatSlow, getLatSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatFast, getLatFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatApproachRatio, getLatApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngCusSlow, getLngCusSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngCusFast, getLngCusFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngCusParallel, getLngCusParallel()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngCusVertical, getLngCusVertical()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusSlow, getRadiusSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusFast, getRadiusFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusCus, getRadiusCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SideOffsetSlow, getSideOffsetSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SideOffsetFast, getSideOffsetFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SideOffsetCus, getSideOffsetCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetYMin, getOffsetYMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OffsetYMax, getOffsetYMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtHCus, getAtHCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtVCus, getAtVCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtHCusSlow, getAtHCusSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtHCusFast, getAtHCusFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtVCusSlow, getAtVCusSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtVCusFast, getAtVCusFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtForwardOfsStop, getAtForwardOfsStop()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtForwardOfsFast, getAtForwardOfsFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtForwardApproachRatio, getAtForwardApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovySlow, getFovySlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyFast, getFovyFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyCus, getFovyCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartCusFrame, getStartCusFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartCus, getStartCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SpeedMinMps, getSpeedMinMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SpeedMaxMps, getSpeedMaxMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HandlingRateCoefficient, getHandlingRateCoefficient()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HandlingRateReturnSpeed, getHandlingRateReturnSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SideOffsetCusNoInput, getSideOffsetCusNoInput()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamHorseLockOnEmptyKeys {
inline constexpr char LatSlow[] = "LatSlow";
inline constexpr char LatFast[] = "LatFast";
inline constexpr char LatControlRangeUp[] = "LatControlRangeUp";
inline constexpr char LatControlRangeDown[] = "LatControlRangeDown";
inline constexpr char LatCus[] = "LatCus";
inline constexpr char LngControlRange[] = "LngControlRange";
inline constexpr char LngCus[] = "LngCus";
inline constexpr char RadiusSlow[] = "RadiusSlow";
inline constexpr char RadiusFast[] = "RadiusFast";
inline constexpr char RadiusCus[] = "RadiusCus";
inline constexpr char WorldBaseOffset[] = "WorldBaseOffset";
inline constexpr char PlayerBaseOffset[] = "PlayerBaseOffset";
inline constexpr char AtHCus[] = "AtHCus";
inline constexpr char AtVCus[] = "AtVCus";
inline constexpr char FovySlow[] = "FovySlow";
inline constexpr char FovyFast[] = "FovyFast";
inline constexpr char FovyCus[] = "FovyCus";
inline constexpr char StartCus[] = "StartCus";
inline constexpr char SpeedMin[] = "SpeedMin";
inline constexpr char SpeedMax[] = "SpeedMax";
}  // namespace PlayerCameraParamHorseLockOnEmptyKeys

pp::VisitResult PlayerCameraParamHorseLockOnEmpty::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamHorseLockOnEmptyKeys;
    if (PlayerCameraParamCommon::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::LatSlow, getLatSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatFast, getLatFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatControlRangeUp, getLatControlRangeUp()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatControlRangeDown, getLatControlRangeDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatCus, getLatCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngControlRange, getLngControlRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngCus, getLngCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusSlow, getRadiusSlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusFast, getRadiusFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusCus, getRadiusCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WorldBaseOffset, getWorldBaseOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PlayerBaseOffset, getPlayerBaseOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtHCus, getAtHCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtVCus, getAtVCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovySlow, getFovySlow()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyFast, getFovyFast()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyCus, getFovyCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartCus, getStartCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SpeedMin, getSpeedMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SpeedMax, getSpeedMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
