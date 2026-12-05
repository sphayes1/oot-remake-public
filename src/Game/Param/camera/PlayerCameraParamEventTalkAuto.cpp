#include "game/param/camera/PlayerCameraParamEventTalkAuto.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }
namespace game::camera { class PlayerCameraParamEventBase; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamEventBase> { using Type = game::camera::PlayerCameraParamCommon; };
template <> struct ParamParent<game::camera::PlayerCameraParamEventTalkAuto> { using Type = game::camera::PlayerCameraParamEventBase; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class ParamClassInfo<game::camera::PlayerCameraParamEventBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::camera::PlayerCameraParamEventTalkAutoEventTalkCameraTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAutoKeys {
inline constexpr char NotifyDemoCamera2Sound[] = "NotifyDemoCamera2Sound";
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

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkAutoDefaults {
extern const int NotifyDemoCamera2Sound;  // retail default: 1 (@ 0x83f0ea04)
extern const PlayerCameraParamEventTalkAutoEventTalkCameraTypeValue EventTalkCameraType;
extern const float DistanceMin;  // retail default: 0.5f (@ 0x83f0eac4)
extern const float DistanceMax;  // retail default: 5.5f (@ 0x83f0eac8)
extern const float RadiusNear;  // retail default: 3.0f (@ 0x83f0eacc)
extern const float RadiusFar;  // retail default: 5.0f (@ 0x83f0ead0)
extern const float LngNear;  // retail default: 45.0f (@ 0x83f0ead4)
extern const float LngFar;  // retail default: 10.0f (@ 0x83f0ead8)
extern const float LngRandom;  // retail default: 10.0f (@ 0x83f0eadc)
extern const float LatNear;  // retail default: 0.0f (@ 0x83f0eae0)
extern const float LatFar;  // retail default: 10.0f (@ 0x83f0eae4)
extern const float HeightOffset;  // retail default: 0.0f (@ 0x83f0eae8)
extern const float FovyNear;  // retail default: 40.0f (@ 0x83f0eaec)
extern const float FovyFar;  // retail default: 20.0f (@ 0x83f0eaf0)
extern const float ElevationAngleEffect;  // retail default: 0.75f (@ 0x83f0eaf4)
extern const bool SpeakerSwitching;  // retail default: true (@ 0x83f0eaf8)
extern const bool HideCheck;  // retail default: true (@ 0x83f0eaf9)
extern const bool IsMoveToFrontSide;  // retail default: false (@ 0x83f0eafa)
extern const bool NoConnect;  // retail default: false (@ 0x83f0eafb)
}  // namespace PlayerCameraParamEventTalkAutoDefaults

pp::VisitResult PlayerCameraParamEventTalkAuto::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlayerCameraParamEventTalkAutoKeys::Key, m##Key, &PlayerCameraParamEventTalkAuto::m##Key##Override, \
                             Index, PlayerCameraParamEventTalkAutoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamEventBase, NotifyDemoCamera2Sound, 0);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, EventTalkCameraType, 0);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, DistanceMin, 1);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, DistanceMax, 2);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, RadiusNear, 3);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, RadiusFar, 4);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, LngNear, 5);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, LngFar, 6);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, LngRandom, 7);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, LatNear, 8);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, LatFar, 9);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, HeightOffset, 10);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, FovyNear, 11);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, FovyFar, 12);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, ElevationAngleEffect, 13);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, SpeakerSwitching, 14);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, HideCheck, 15);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, IsMoveToFrontSide, 16);
    VISIT_FIELD(PlayerCameraParamEventTalkAuto, NoConnect, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
