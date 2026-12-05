#include "game/param/camera/PlayerCameraParamTarget.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Vector2i>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamTargetKeys {
inline constexpr char IsForceManualStart[] = "IsForceManualStart";
inline constexpr char IsDisableManualControl[] = "IsDisableManualControl";
inline constexpr char TargetHeightMin[] = "TargetHeightMin";
inline constexpr char TargetHeightMax[] = "TargetHeightMax";
inline constexpr char StartCussionFrame[] = "StartCussionFrame";
inline constexpr char IsUseNewMethodForRadius[] = "IsUseNewMethodForRadius";
inline constexpr char DistMin[] = "DistMin";
inline constexpr char DistMax[] = "DistMax";
inline constexpr char AtCus[] = "AtCus";
inline constexpr char AtOffsetVNear[] = "AtOffsetVNear";
inline constexpr char AtOffsetVFar[] = "AtOffsetVFar";
inline constexpr char AtOffsetVNear_High[] = "AtOffsetVNear_High";
inline constexpr char AtOffsetVFar_High[] = "AtOffsetVFar_High";
inline constexpr char AtOffsetCus[] = "AtOffsetCus";
inline constexpr char IsForceResetLat[] = "IsForceResetLat";
inline constexpr char LatVDiffEffect[] = "LatVDiffEffect";
inline constexpr char LatOffsetNear[] = "LatOffsetNear";
inline constexpr char LatOffsetFar[] = "LatOffsetFar";
inline constexpr char LatOffsetNear_High[] = "LatOffsetNear_High";
inline constexpr char LatOffsetFar_High[] = "LatOffsetFar_High";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char LatMinAuto[] = "LatMinAuto";
inline constexpr char LatMaxAuto[] = "LatMaxAuto";
inline constexpr char LatCus[] = "LatCus";
inline constexpr char IsForceAvoidControlLng[] = "IsForceAvoidControlLng";
inline constexpr char PlayerSpeedMpfMin[] = "PlayerSpeedMpfMin";
inline constexpr char PlayerSpeedMpfMax[] = "PlayerSpeedMpfMax";
inline constexpr char LngNear[] = "LngNear";
inline constexpr char LngFar[] = "LngFar";
inline constexpr char InsideLngAngleRatioNear[] = "InsideLngAngleRatioNear";
inline constexpr char InsideLngAngleRatioFar[] = "InsideLngAngleRatioFar";
inline constexpr char InsideApproachRatio[] = "InsideApproachRatio";
inline constexpr char OutsideApproachRatio[] = "OutsideApproachRatio";
inline constexpr char LngMax[] = "LngMax";
inline constexpr char LngMaxSpeedDpf[] = "LngMaxSpeedDpf";
inline constexpr char LngMaxSpeedDpfNear[] = "LngMaxSpeedDpfNear";
inline constexpr char RadiusNear[] = "RadiusNear";
inline constexpr char RadiusFar[] = "RadiusFar";
inline constexpr char RadiusCus[] = "RadiusCus";
inline constexpr char FovyNormal[] = "FovyNormal";
inline constexpr char FovyHigh[] = "FovyHigh";
inline constexpr char FovyNormalRelativeLat[] = "FovyNormalRelativeLat";
inline constexpr char FovyHighRelativeLat[] = "FovyHighRelativeLat";
inline constexpr char FovyNear[] = "FovyNear";
inline constexpr char FovyCus[] = "FovyCus";
inline constexpr char FramingMinRatioNear[] = "FramingMinRatioNear";
inline constexpr char FramingMaxRatioNear[] = "FramingMaxRatioNear";
inline constexpr char FramingMinRatioFar[] = "FramingMinRatioFar";
inline constexpr char FramingMaxRatioFar[] = "FramingMaxRatioFar";
}  // namespace PlayerCameraParamTargetKeys

pp::VisitResult PlayerCameraParamTarget::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerCameraParamTargetKeys::IsForceManualStart, getIsForceManualStart()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::IsDisableManualControl, getIsDisableManualControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::TargetHeightMin, getTargetHeightMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::TargetHeightMax, getTargetHeightMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::StartCussionFrame, getStartCussionFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::IsUseNewMethodForRadius, getIsUseNewMethodForRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::DistMin, getDistMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::DistMax, getDistMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::AtCus, getAtCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::AtOffsetVNear, getAtOffsetVNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::AtOffsetVFar, getAtOffsetVFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::AtOffsetVNear_High, getAtOffsetVNear_High()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::AtOffsetVFar_High, getAtOffsetVFar_High()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::AtOffsetCus, getAtOffsetCus())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::IsForceResetLat, getIsForceResetLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatVDiffEffect, getLatVDiffEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatOffsetNear, getLatOffsetNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatOffsetFar, getLatOffsetFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatOffsetNear_High, getLatOffsetNear_High()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatOffsetFar_High, getLatOffsetFar_High()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatMinAuto, getLatMinAuto()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatMaxAuto, getLatMaxAuto()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LatCus, getLatCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::IsForceAvoidControlLng, getIsForceAvoidControlLng()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::PlayerSpeedMpfMin, getPlayerSpeedMpfMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::PlayerSpeedMpfMax, getPlayerSpeedMpfMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LngNear, getLngNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LngFar, getLngFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::InsideLngAngleRatioNear, getInsideLngAngleRatioNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::InsideLngAngleRatioFar, getInsideLngAngleRatioFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::InsideApproachRatio, getInsideApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::OutsideApproachRatio, getOutsideApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LngMax, getLngMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LngMaxSpeedDpf, getLngMaxSpeedDpf()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::LngMaxSpeedDpfNear, getLngMaxSpeedDpfNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::RadiusNear, getRadiusNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::RadiusFar, getRadiusFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::RadiusCus, getRadiusCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FovyNormal, getFovyNormal()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FovyHigh, getFovyHigh()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FovyNormalRelativeLat, getFovyNormalRelativeLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FovyHighRelativeLat, getFovyHighRelativeLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FovyNear, getFovyNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FovyCus, getFovyCus()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FramingMinRatioNear, getFramingMinRatioNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FramingMaxRatioNear, getFramingMaxRatioNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FramingMinRatioFar, getFramingMinRatioFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamTargetKeys::FramingMaxRatioFar, getFramingMaxRatioFar()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
