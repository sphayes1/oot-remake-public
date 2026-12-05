#include "game/camera/playerCameraEventParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::camera::PlayerCameraParamEventSingleRotCenterOfsRelateRadiusValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventSingleKeys {
inline constexpr char Connect[] = "Connect";
inline constexpr char IsEnableLngResetToActorFront[] = "IsEnableLngResetToActorFront";
inline constexpr char RotCenterOfsRelateRadius[] = "RotCenterOfsRelateRadius";
inline constexpr char AtOfsY[] = "AtOfsY";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char Radius[] = "Radius";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char IsEnableNoCtrlWraparound[] = "IsEnableNoCtrlWraparound";
inline constexpr char StartWraparoundNoCtrlFrame[] = "StartWraparoundNoCtrlFrame";
inline constexpr char WraparoundTargetLat[] = "WraparoundTargetLat";
inline constexpr char WraparoundTargetLngOfs[] = "WraparoundTargetLngOfs";
inline constexpr char WraparoundApproachRatio[] = "WraparoundApproachRatio";
inline constexpr char WraparoundAngleStepMaxDpf[] = "WraparoundAngleStepMaxDpf";
}  // namespace PlayerCameraParamEventSingleKeys

pp::VisitResult PlayerCameraParamEventSingle::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamEventSingleKeys;
    if (PlayerCameraParamEventBase::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::Connect, getConnect()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEnableLngResetToActorFront, getIsEnableLngResetToActorFront()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RotCenterOfsRelateRadius, getRotCenterOfsRelateRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AtOfsY, getAtOfsY()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Fovy, getFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEnableNoCtrlWraparound, getIsEnableNoCtrlWraparound()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StartWraparoundNoCtrlFrame, getStartWraparoundNoCtrlFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WraparoundTargetLat, getWraparoundTargetLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WraparoundTargetLngOfs, getWraparoundTargetLngOfs()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WraparoundApproachRatio, getWraparoundApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WraparoundAngleStepMaxDpf, getWraparoundAngleStepMaxDpf()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkManualKeys {
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char LatStickScale[] = "LatStickScale";
inline constexpr char LngStickScale[] = "LngStickScale";
inline constexpr char DistanceMin[] = "DistanceMin";
inline constexpr char DistanceMax[] = "DistanceMax";
inline constexpr char RadiusNear[] = "RadiusNear";
inline constexpr char RadiusFar[] = "RadiusFar";
inline constexpr char FovyNear[] = "FovyNear";
inline constexpr char FovyFar[] = "FovyFar";
inline constexpr char Connect[] = "Connect";
inline constexpr char NoConnect[] = "NoConnect";
}  // namespace PlayerCameraParamEventTalkManualKeys

pp::VisitResult PlayerCameraParamEventTalkManual::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamEventTalkManualKeys;
    if (PlayerCameraParamEventTalkManualBase::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatStickScale, getLatStickScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngStickScale, getLngStickScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DistanceMin, getDistanceMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DistanceMax, getDistanceMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusNear, getRadiusNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusFar, getRadiusFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyNear, getFovyNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyFar, getFovyFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Connect, getConnect()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NoConnect, getNoConnect()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkManualRetKeys {
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char LatStickScale[] = "LatStickScale";
inline constexpr char LngStickScale[] = "LngStickScale";
inline constexpr char DistanceMin[] = "DistanceMin";
inline constexpr char DistanceMax[] = "DistanceMax";
inline constexpr char RadiusNear[] = "RadiusNear";
inline constexpr char RadiusFar[] = "RadiusFar";
inline constexpr char FovyNear[] = "FovyNear";
inline constexpr char FovyFar[] = "FovyFar";
inline constexpr char Connect[] = "Connect";
inline constexpr char NoConnect[] = "NoConnect";
inline constexpr char SavePoint[] = "SavePoint";
inline constexpr char Count[] = "Count";
inline constexpr char Return[] = "Return";
}  // namespace PlayerCameraParamEventTalkManualRetKeys

pp::VisitResult PlayerCameraParamEventTalkManualRet::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamEventTalkManualRetKeys;
    if (PlayerCameraParamEventTalkManualBase::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatStickScale, getLatStickScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngStickScale, getLngStickScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DistanceMin, getDistanceMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DistanceMax, getDistanceMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusNear, getRadiusNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusFar, getRadiusFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyNear, getFovyNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FovyFar, getFovyFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Connect, getConnect()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NoConnect, getNoConnect()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SavePoint, getSavePoint()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Count, getCount()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Return, getReturn()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkOverShoulderKeys {
inline constexpr char InScreenThresholdRatioYMax[] = "InScreenThresholdRatioYMax";
inline constexpr char InScreenThresholdRatioYMin[] = "InScreenThresholdRatioYMin";
inline constexpr char NoConnect[] = "NoConnect";
inline constexpr char ConnectFrameRate[] = "ConnectFrameRate";
inline constexpr char FirstPlayerPosInterpolateTime[] = "FirstPlayerPosInterpolateTime";
inline constexpr char TargetPosInterpolateTime[] = "TargetPosInterpolateTime";
inline constexpr char IdealPlyPosApproachRatio[] = "IdealPlyPosApproachRatio";
inline constexpr char IdealPlyPosApproachDeltaMinMps[] = "IdealPlyPosApproachDeltaMinMps";
inline constexpr char IdealPlyPosApproachDeltaMaxMps[] = "IdealPlyPosApproachDeltaMaxMps";
inline constexpr char IdealTgtPosApproachRatio[] = "IdealTgtPosApproachRatio";
inline constexpr char IdealTgtPosApproachDeltaMinMps[] = "IdealTgtPosApproachDeltaMinMps";
inline constexpr char IdealTgtPosApproachDeltaMaxMps[] = "IdealTgtPosApproachDeltaMaxMps";
inline constexpr char TargetPosApproachRate[] = "TargetPosApproachRate";
inline constexpr char LatApproachRatio[] = "LatApproachRatio";
inline constexpr char LatApproachDeltaMinDps[] = "LatApproachDeltaMinDps";
inline constexpr char LatApproachDeltaMaxDps[] = "LatApproachDeltaMaxDps";
inline constexpr char LngApproachRatio[] = "LngApproachRatio";
inline constexpr char LngApproachDeltaMinDps[] = "LngApproachDeltaMinDps";
inline constexpr char LngApproachDeltaMaxDps[] = "LngApproachDeltaMaxDps";
inline constexpr char RadiusApproachRatio[] = "RadiusApproachRatio";
inline constexpr char RadiusApproachDeltaMinMps[] = "RadiusApproachDeltaMinMps";
inline constexpr char RadiusApproachDeltaMaxMps[] = "RadiusApproachDeltaMaxMps";
inline constexpr char ChangeLngOfsWhenOccluded[] = "ChangeLngOfsWhenOccluded";
inline constexpr char RatioMinDistance[] = "RatioMinDistance";
inline constexpr char RatioMaxDistance[] = "RatioMaxDistance";
inline constexpr char RatioMinCharacterHeight[] = "RatioMinCharacterHeight";
inline constexpr char RatioMaxCharacterHeight[] = "RatioMaxCharacterHeight";
inline constexpr char PosOfsForward[] = "PosOfsForward";
inline constexpr char PosOfsForwardFar[] = "PosOfsForwardFar";
inline constexpr char PosOfsSideLengthMin[] = "PosOfsSideLengthMin";
inline constexpr char PosOfsSideLengthMax[] = "PosOfsSideLengthMax";
inline constexpr char RatioMinImaginaryLineLat[] = "RatioMinImaginaryLineLat";
inline constexpr char RatioCenterImaginaryLineLat[] = "RatioCenterImaginaryLineLat";
inline constexpr char RatioMaxImaginaryLineLat[] = "RatioMaxImaginaryLineLat";
inline constexpr char PosOfsYOnRatioMin[] = "PosOfsYOnRatioMin";
inline constexpr char PosOfsYOnRatioCenter[] = "PosOfsYOnRatioCenter";
inline constexpr char PosOfsYOnRatioMax[] = "PosOfsYOnRatioMax";
inline constexpr char RatioMinImaginaryLineLatFar[] = "RatioMinImaginaryLineLatFar";
inline constexpr char RatioCenterImaginaryLineLatFar[] = "RatioCenterImaginaryLineLatFar";
inline constexpr char RatioMaxImaginaryLineLatFar[] = "RatioMaxImaginaryLineLatFar";
inline constexpr char PosOfsYOnRatioMinFar[] = "PosOfsYOnRatioMinFar";
inline constexpr char PosOfsYOnRatioCenterFar[] = "PosOfsYOnRatioCenterFar";
inline constexpr char PosOfsYOnRatioMaxFar[] = "PosOfsYOnRatioMaxFar";
inline constexpr char SwimPosOfsY[] = "SwimPosOfsY";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char TgtCapturePosHorizontalRatio[] = "TgtCapturePosHorizontalRatio";
inline constexpr char TgtCapturePosHorizontalRatioFar[] = "TgtCapturePosHorizontalRatioFar";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char AutoOtherSideLatMin[] = "AutoOtherSideLatMin";
inline constexpr char AutoOtherSideLatMax[] = "AutoOtherSideLatMax";
inline constexpr char TargetCapturePosVerticalRatioHS[] = "TargetCapturePosVerticalRatioHS";
inline constexpr char TargetCapturePosVerticalRatioHL[] = "TargetCapturePosVerticalRatioHL";
inline constexpr char RadiusMultRateOnLatMax[] = "RadiusMultRateOnLatMax";
}  // namespace PlayerCameraParamEventTalkOverShoulderKeys

pp::VisitResult PlayerCameraParamEventTalkOverShoulder::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = PlayerCameraParamEventTalkOverShoulderKeys;
    if (PlayerCameraParamEventBase::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::InScreenThresholdRatioYMax, getInScreenThresholdRatioYMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InScreenThresholdRatioYMin, getInScreenThresholdRatioYMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NoConnect, getNoConnect()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ConnectFrameRate, getConnectFrameRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FirstPlayerPosInterpolateTime, getFirstPlayerPosInterpolateTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosInterpolateTime, getTargetPosInterpolateTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IdealPlyPosApproachRatio, getIdealPlyPosApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IdealPlyPosApproachDeltaMinMps, getIdealPlyPosApproachDeltaMinMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IdealPlyPosApproachDeltaMaxMps, getIdealPlyPosApproachDeltaMaxMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IdealTgtPosApproachRatio, getIdealTgtPosApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IdealTgtPosApproachDeltaMinMps, getIdealTgtPosApproachDeltaMinMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IdealTgtPosApproachDeltaMaxMps, getIdealTgtPosApproachDeltaMaxMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetPosApproachRate, getTargetPosApproachRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatApproachRatio, getLatApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatApproachDeltaMinDps, getLatApproachDeltaMinDps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatApproachDeltaMaxDps, getLatApproachDeltaMaxDps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngApproachRatio, getLngApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngApproachDeltaMinDps, getLngApproachDeltaMinDps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LngApproachDeltaMaxDps, getLngApproachDeltaMaxDps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusApproachRatio, getRadiusApproachRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusApproachDeltaMinMps, getRadiusApproachDeltaMinMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusApproachDeltaMaxMps, getRadiusApproachDeltaMaxMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ChangeLngOfsWhenOccluded, getChangeLngOfsWhenOccluded()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioMinDistance, getRatioMinDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioMaxDistance, getRatioMaxDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioMinCharacterHeight, getRatioMinCharacterHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioMaxCharacterHeight, getRatioMaxCharacterHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsForward, getPosOfsForward()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsForwardFar, getPosOfsForwardFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsSideLengthMin, getPosOfsSideLengthMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsSideLengthMax, getPosOfsSideLengthMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioMinImaginaryLineLat, getRatioMinImaginaryLineLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioCenterImaginaryLineLat, getRatioCenterImaginaryLineLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioMaxImaginaryLineLat, getRatioMaxImaginaryLineLat()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsYOnRatioMin, getPosOfsYOnRatioMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsYOnRatioCenter, getPosOfsYOnRatioCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsYOnRatioMax, getPosOfsYOnRatioMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioMinImaginaryLineLatFar, getRatioMinImaginaryLineLatFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioCenterImaginaryLineLatFar, getRatioCenterImaginaryLineLatFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RatioMaxImaginaryLineLatFar, getRatioMaxImaginaryLineLatFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsYOnRatioMinFar, getPosOfsYOnRatioMinFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsYOnRatioCenterFar, getPosOfsYOnRatioCenterFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PosOfsYOnRatioMaxFar, getPosOfsYOnRatioMaxFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SwimPosOfsY, getSwimPosOfsY()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Fovy, getFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TgtCapturePosHorizontalRatio, getTgtCapturePosHorizontalRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TgtCapturePosHorizontalRatioFar, getTgtCapturePosHorizontalRatioFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMin, getLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LatMax, getLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoOtherSideLatMin, getAutoOtherSideLatMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoOtherSideLatMax, getAutoOtherSideLatMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetCapturePosVerticalRatioHS, getTargetCapturePosVerticalRatioHS()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetCapturePosVerticalRatioHL, getTargetCapturePosVerticalRatioHL()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RadiusMultRateOnLatMax, getRadiusMultRateOnLatMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
