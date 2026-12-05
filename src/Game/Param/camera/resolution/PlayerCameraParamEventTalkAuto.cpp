#include "game/param/camera/PlayerCameraParamEventTalkAuto.h"

namespace pp {
extern template class TypedParam<game::camera::PlayerCameraParamEventTalkAutoEventTalkCameraTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAutoKeys {
inline constexpr char EventTalkCameraType[] = "EventTalkCameraType";
inline constexpr char DistanceMin[] = "DistanceMin";
inline constexpr char DistanceMax[] = "DistanceMax";
inline constexpr char RadiusNear[] = "RadiusNear";
inline constexpr char RadiusFar[] = "RadiusFar";
inline constexpr char LngNear[] = "LngNear";
inline constexpr char LngFar[] = "LngFar";
inline constexpr char LngRandom[] = "LngRandom";
inline constexpr char LatNear[] = "LatNear";
inline constexpr char LatFar[] = "LatFar";
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char FovyNear[] = "FovyNear";
inline constexpr char FovyFar[] = "FovyFar";
inline constexpr char ElevationAngleEffect[] = "ElevationAngleEffect";
inline constexpr char SpeakerSwitching[] = "SpeakerSwitching";
inline constexpr char HideCheck[] = "HideCheck";
inline constexpr char IsMoveToFrontSide[] = "IsMoveToFrontSide";
inline constexpr char NoConnect[] = "NoConnect";
}  // namespace PlayerCameraParamEventTalkAutoKeys

pp::VisitResult PlayerCameraParamEventTalkAuto::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::EventTalkCameraType, getEventTalkCameraType()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::DistanceMin, getDistanceMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::DistanceMax, getDistanceMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::RadiusNear, getRadiusNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::RadiusFar, getRadiusFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::LngNear, getLngNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::LngFar, getLngFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::LngRandom, getLngRandom()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::LatNear, getLatNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::LatFar, getLatFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::HeightOffset, getHeightOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::FovyNear, getFovyNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::FovyFar, getFovyFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::ElevationAngleEffect, getElevationAngleEffect()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::SpeakerSwitching, getSpeakerSwitching()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::HideCheck, getHideCheck()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::IsMoveToFrontSide, getIsMoveToFrontSide()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlayerCameraParamEventTalkAutoKeys::NoConnect, getNoConnect()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
