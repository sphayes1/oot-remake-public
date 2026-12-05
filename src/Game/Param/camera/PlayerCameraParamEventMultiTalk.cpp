#include "game/param/camera/PlayerCameraParamEventMultiTalk.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }
namespace game::camera { class PlayerCameraParamEventBase; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamEventBase> { using Type = game::camera::PlayerCameraParamCommon; };
template <> struct ParamParent<game::camera::PlayerCameraParamEventMultiTalk> { using Type = game::camera::PlayerCameraParamEventBase; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class ParamClassInfo<game::camera::PlayerCameraParamEventBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class __attribute__((visibility("hidden"))) TypedParam<sead::Vector2f>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventMultiTalkKeys {
inline constexpr char NotifyDemoCamera2Sound[] = "NotifyDemoCamera2Sound";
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

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventMultiTalkDefaults {
extern const int NotifyDemoCamera2Sound;  // retail default: 1 (@ 0x83f0ea04)
extern const bool IsOverShoulder;  // retail default: false (@ 0x83f0ea08)
extern const float LngStickScale;  // retail default: 1.0f (@ 0x83f0ea0c)
extern const float LatStickScale;  // retail default: 1.0f (@ 0x83f0ea10)
extern const bool InvalidForecast;  // retail default: false (@ 0x83f0ea14)
extern const float ConnectFrameRate;  // retail default: 1.0f (@ 0x83f0ea18)
extern const bool IsUseAtVOfsByTargetHeight;  // retail default: false (@ 0x83f0ea1c)
extern const float TargetHeightAffectToAtVOfsScale;  // retail default: 1.0f (@ 0x83f0ea20)
extern const float AtVOfsMax;  // retail default: 1.0f (@ 0x83f0ea24)
extern const float AtVOfsMin;  // retail default: -0.5f (@ 0x83f0ea28)
extern const float LatMin;  // retail default: -40.0f (@ 0x83f0ea2c)
extern const float LatMax;  // retail default: 60.0f (@ 0x83f0ea30)
extern const bool IsUseFirstResetLat;  // retail default: false (@ 0x83f0ea34)
extern const float ResetLatOfs;  // retail default: 3.0f (@ 0x83f0ea38)
extern const float ResetLatLimitMin;  // retail default: -10.0f (@ 0x83f0ea3c)
extern const float ResetLatLimitMax;  // retail default: 15.0f (@ 0x83f0ea40)
extern const bool IsUseFirstResetLng;  // retail default: false (@ 0x83f0ea44)
extern const float ResetBaseLngScaleImaginaryLine;  // retail default: 0.5f (@ 0x83f0ea48)
extern const float ResetLngOfsFirst;  // retail default: 0.0f (@ 0x83f0ea4c)
extern const float RadiusOffset;  // retail default: 4.0f (@ 0x83f0ea50)
extern const sead::Vector2f FramingMinRatio;
extern const sead::Vector2f FramingMaxRatio;
extern const float RadiusMultRateOnLatMax;  // retail default: 3.0f (@ 0x83f0ea64)
extern const float Fovy;  // retail default: 40.0f (@ 0x83f0ea68)
}  // namespace PlayerCameraParamEventMultiTalkDefaults

pp::VisitResult PlayerCameraParamEventMultiTalk::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlayerCameraParamEventMultiTalkKeys::Key, m##Key, &PlayerCameraParamEventMultiTalk::m##Key##Override, \
                             Index, PlayerCameraParamEventMultiTalkDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamEventBase, NotifyDemoCamera2Sound, 0);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, IsOverShoulder, 0);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, LngStickScale, 1);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, LatStickScale, 2);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, InvalidForecast, 3);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, ConnectFrameRate, 4);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, IsUseAtVOfsByTargetHeight, 5);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, TargetHeightAffectToAtVOfsScale, 6);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, AtVOfsMax, 7);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, AtVOfsMin, 8);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, LatMin, 9);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, LatMax, 10);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, IsUseFirstResetLat, 11);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, ResetLatOfs, 12);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, ResetLatLimitMin, 13);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, ResetLatLimitMax, 14);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, IsUseFirstResetLng, 15);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, ResetBaseLngScaleImaginaryLine, 16);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, ResetLngOfsFirst, 17);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, RadiusOffset, 18);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, FramingMinRatio, 19);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, FramingMaxRatio, 20);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, RadiusMultRateOnLatMax, 21);
    VISIT_FIELD(PlayerCameraParamEventMultiTalk, Fovy, 22);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
