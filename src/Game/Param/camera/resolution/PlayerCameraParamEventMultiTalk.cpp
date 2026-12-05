#include "game/param/camera/PlayerCameraParamEventMultiTalk.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class __attribute__((visibility("hidden"))) TypedParam<sead::Vector2f>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventMultiTalkKeys {
inline constexpr char IsOverShoulder[] = "IsOverShoulder";
inline constexpr char LngStickScale[] = "LngStickScale";
inline constexpr char LatStickScale[] = "LatStickScale";
inline constexpr char InvalidForecast[] = "InvalidForecast";
inline constexpr char ConnectFrameRate[] = "ConnectFrameRate";
inline constexpr char IsUseAtVOfsByTargetHeight[] = "IsUseAtVOfsByTargetHeight";
inline constexpr char TargetHeightAffectToAtVOfsScale[] = "TargetHeightAffectToAtVOfsScale";
inline constexpr char AtVOfsMax[] = "AtVOfsMax";
inline constexpr char AtVOfsMin[] = "AtVOfsMin";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char IsUseFirstResetLat[] = "IsUseFirstResetLat";
inline constexpr char ResetLatOfs[] = "ResetLatOfs";
inline constexpr char ResetLatLimitMin[] = "ResetLatLimitMin";
inline constexpr char ResetLatLimitMax[] = "ResetLatLimitMax";
inline constexpr char IsUseFirstResetLng[] = "IsUseFirstResetLng";
inline constexpr char ResetBaseLngScaleImaginaryLine[] = "ResetBaseLngScaleImaginaryLine";
inline constexpr char ResetLngOfsFirst[] = "ResetLngOfsFirst";
inline constexpr char RadiusOffset[] = "RadiusOffset";
inline constexpr char FramingMinRatio[] = "FramingMinRatio";
inline constexpr char FramingMaxRatio[] = "FramingMaxRatio";
inline constexpr char RadiusMultRateOnLatMax[] = "RadiusMultRateOnLatMax";
inline constexpr char Fovy[] = "Fovy";
}  // namespace PlayerCameraParamEventMultiTalkKeys

pp::VisitResult PlayerCameraParamEventMultiTalk::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::IsOverShoulder, getIsOverShoulder()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::LngStickScale, getLngStickScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::LatStickScale, getLatStickScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::InvalidForecast, getInvalidForecast()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::ConnectFrameRate, getConnectFrameRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::IsUseAtVOfsByTargetHeight, getIsUseAtVOfsByTargetHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::TargetHeightAffectToAtVOfsScale, getTargetHeightAffectToAtVOfsScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::AtVOfsMax, getAtVOfsMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::AtVOfsMin, getAtVOfsMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::IsUseFirstResetLat, getIsUseFirstResetLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::ResetLatOfs, getResetLatOfs()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::ResetLatLimitMin, getResetLatLimitMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::ResetLatLimitMax, getResetLatLimitMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::IsUseFirstResetLng, getIsUseFirstResetLng()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::ResetBaseLngScaleImaginaryLine, getResetBaseLngScaleImaginaryLine()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::ResetLngOfsFirst, getResetLngOfsFirst()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::RadiusOffset, getRadiusOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::FramingMinRatio, getFramingMinRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::FramingMaxRatio, getFramingMaxRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::RadiusMultRateOnLatMax, getRadiusMultRateOnLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventMultiTalkKeys::Fovy, getFovy()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
