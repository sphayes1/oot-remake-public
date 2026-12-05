#include "game/param/camera/PlayerCameraParamEventTalkOverShoulder.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }
namespace game::camera { class PlayerCameraParamEventBase; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamEventBase> { using Type = game::camera::PlayerCameraParamCommon; };
template <> struct ParamParent<game::camera::PlayerCameraParamEventTalkOverShoulder> { using Type = game::camera::PlayerCameraParamEventBase; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class ParamClassInfo<game::camera::PlayerCameraParamEventBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkOverShoulderKeys {
inline constexpr char NotifyDemoCamera2Sound[] = "NotifyDemoCamera2Sound";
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

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkOverShoulderDefaults {
extern const int NotifyDemoCamera2Sound;  // retail default: 1 (@ 0x83f0ea04)
extern const float InScreenThresholdRatioYMax;  // retail default: 0.85f (@ 0x83f0eb90)
extern const float InScreenThresholdRatioYMin;  // retail default: -0.75f (@ 0x83f0eb94)
extern const bool NoConnect;  // retail default: false (@ 0x83f0eb98)
extern const float ConnectFrameRate;  // retail default: 1.0f (@ 0x83f0eb9c)
extern const float FirstPlayerPosInterpolateTime;  // retail default: 1.5f (@ 0x83f0eba0)
extern const float TargetPosInterpolateTime;  // retail default: 0.5f (@ 0x83f0eba4)
extern const float IdealPlyPosApproachRatio;  // retail default: 0.7f (@ 0x83f0eba8)
extern const float IdealPlyPosApproachDeltaMinMps;  // retail default: 0.1f (@ 0x83f0ebac)
extern const float IdealPlyPosApproachDeltaMaxMps;  // retail default: 0.5f (@ 0x83f0ebb0)
extern const float IdealTgtPosApproachRatio;  // retail default: 0.8f (@ 0x83f0ebb4)
extern const float IdealTgtPosApproachDeltaMinMps;  // retail default: 0.3f (@ 0x83f0ebb8)
extern const float IdealTgtPosApproachDeltaMaxMps;  // retail default: 4.0f (@ 0x83f0ebbc)
extern const float TargetPosApproachRate;  // retail default: 0.1f (@ 0x83f0ebc0)
extern const float LatApproachRatio;  // retail default: 1.0f (@ 0x83f0ebc4)
extern const float LatApproachDeltaMinDps;  // retail default: 0.05f (@ 0x83f0ebc8)
extern const float LatApproachDeltaMaxDps;  // retail default: 30.0f (@ 0x83f0ebcc)
extern const float LngApproachRatio;  // retail default: 1.0f (@ 0x83f0ebd0)
extern const float LngApproachDeltaMinDps;  // retail default: 0.05f (@ 0x83f0ebd4)
extern const float LngApproachDeltaMaxDps;  // retail default: 120.0f (@ 0x83f0ebd8)
extern const float RadiusApproachRatio;  // retail default: 0.1f (@ 0x83f0ebdc)
extern const float RadiusApproachDeltaMinMps;  // retail default: 0.01f (@ 0x83f0ebe0)
extern const float RadiusApproachDeltaMaxMps;  // retail default: 0.3f (@ 0x83f0ebe4)
extern const float ChangeLngOfsWhenOccluded;  // retail default: 40.0f (@ 0x83f0ebe8)
extern const float RatioMinDistance;  // retail default: 1.0f (@ 0x83f0ebec)
extern const float RatioMaxDistance;  // retail default: 10.0f (@ 0x83f0ebf0)
extern const float RatioMinCharacterHeight;  // retail default: 0.8f (@ 0x83f0ebf4)
extern const float RatioMaxCharacterHeight;  // retail default: 2.0f (@ 0x83f0ebf8)
extern const float PosOfsForward;  // retail default: -0.5f (@ 0x83f0ebfc)
extern const float PosOfsForwardFar;  // retail default: -0.5f (@ 0x83f0ec00)
extern const float PosOfsSideLengthMin;  // retail default: 1.28f (@ 0x83f0ec04)
extern const float PosOfsSideLengthMax;  // retail default: 0.5f (@ 0x83f0ec08)
extern const float RatioMinImaginaryLineLat;  // retail default: -40.0f (@ 0x83f0ec0c)
extern const float RatioCenterImaginaryLineLat;  // retail default: 0.0f (@ 0x83f0ec10)
extern const float RatioMaxImaginaryLineLat;  // retail default: 20.0f (@ 0x83f0ec14)
extern const float PosOfsYOnRatioMin;  // retail default: -0.6f (@ 0x83f0ec18)
extern const float PosOfsYOnRatioCenter;  // retail default: 0.0f (@ 0x83f0ec1c)
extern const float PosOfsYOnRatioMax;  // retail default: 0.3f (@ 0x83f0ec20)
extern const float RatioMinImaginaryLineLatFar;  // retail default: -40.0f (@ 0x83f0ec24)
extern const float RatioCenterImaginaryLineLatFar;  // retail default: 0.0f (@ 0x83f0ec28)
extern const float RatioMaxImaginaryLineLatFar;  // retail default: 20.0f (@ 0x83f0ec2c)
extern const float PosOfsYOnRatioMinFar;  // retail default: -0.6f (@ 0x83f0ec30)
extern const float PosOfsYOnRatioCenterFar;  // retail default: 0.0f (@ 0x83f0ec34)
extern const float PosOfsYOnRatioMaxFar;  // retail default: 0.3f (@ 0x83f0ec38)
extern const float SwimPosOfsY;  // retail default: 1.0f (@ 0x83f0ec3c)
extern const float Fovy;  // retail default: 40.0f (@ 0x83f0ec40)
extern const float TgtCapturePosHorizontalRatio;  // retail default: 0.3f (@ 0x83f0ec44)
extern const float TgtCapturePosHorizontalRatioFar;  // retail default: 0.3f (@ 0x83f0ec48)
extern const float LatMin;  // retail default: -30.0f (@ 0x83f0ec4c)
extern const float LatMax;  // retail default: 60.0f (@ 0x83f0ec50)
extern const float AutoOtherSideLatMin;  // retail default: 0.0f (@ 0x83f0ec54)
extern const float AutoOtherSideLatMax;  // retail default: 20.0f (@ 0x83f0ec58)
extern const float TargetCapturePosVerticalRatioHS;  // retail default: 0.3f (@ 0x83f0ec5c)
extern const float TargetCapturePosVerticalRatioHL;  // retail default: 0.3f (@ 0x83f0ec60)
extern const float RadiusMultRateOnLatMax;  // retail default: 4.0f (@ 0x83f0ec64)
}  // namespace PlayerCameraParamEventTalkOverShoulderDefaults

pp::VisitResult PlayerCameraParamEventTalkOverShoulder::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlayerCameraParamEventTalkOverShoulderKeys::Key, m##Key, &PlayerCameraParamEventTalkOverShoulder::m##Key##Override, \
                             Index, PlayerCameraParamEventTalkOverShoulderDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamEventBase, NotifyDemoCamera2Sound, 0);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, InScreenThresholdRatioYMax, 0);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, InScreenThresholdRatioYMin, 1);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, NoConnect, 2);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, ConnectFrameRate, 3);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, FirstPlayerPosInterpolateTime, 4);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, TargetPosInterpolateTime, 5);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, IdealPlyPosApproachRatio, 6);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, IdealPlyPosApproachDeltaMinMps, 7);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, IdealPlyPosApproachDeltaMaxMps, 8);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, IdealTgtPosApproachRatio, 9);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, IdealTgtPosApproachDeltaMinMps, 10);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, IdealTgtPosApproachDeltaMaxMps, 11);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, TargetPosApproachRate, 12);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, LatApproachRatio, 13);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, LatApproachDeltaMinDps, 14);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, LatApproachDeltaMaxDps, 15);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, LngApproachRatio, 16);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, LngApproachDeltaMinDps, 17);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, LngApproachDeltaMaxDps, 18);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RadiusApproachRatio, 19);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RadiusApproachDeltaMinMps, 20);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RadiusApproachDeltaMaxMps, 21);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, ChangeLngOfsWhenOccluded, 22);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioMinDistance, 23);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioMaxDistance, 24);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioMinCharacterHeight, 25);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioMaxCharacterHeight, 26);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsForward, 27);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsForwardFar, 28);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsSideLengthMin, 29);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsSideLengthMax, 30);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioMinImaginaryLineLat, 31);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioCenterImaginaryLineLat, 32);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioMaxImaginaryLineLat, 33);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsYOnRatioMin, 34);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsYOnRatioCenter, 35);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsYOnRatioMax, 36);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioMinImaginaryLineLatFar, 37);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioCenterImaginaryLineLatFar, 38);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RatioMaxImaginaryLineLatFar, 39);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsYOnRatioMinFar, 40);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsYOnRatioCenterFar, 41);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, PosOfsYOnRatioMaxFar, 42);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, SwimPosOfsY, 43);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, Fovy, 44);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, TgtCapturePosHorizontalRatio, 45);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, TgtCapturePosHorizontalRatioFar, 46);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, LatMin, 47);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, LatMax, 48);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, AutoOtherSideLatMin, 49);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, AutoOtherSideLatMax, 50);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, TargetCapturePosVerticalRatioHS, 51);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, TargetCapturePosVerticalRatioHL, 52);
    VISIT_FIELD(PlayerCameraParamEventTalkOverShoulder, RadiusMultRateOnLatMax, 53);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
