#include "game/param/camera/PlayerCameraParamTarget.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamTarget> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector2f>;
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

namespace __attribute__((visibility("hidden"))) PlayerCameraParamTargetDefaults {
extern const bool IsForceManualStart;  // retail default: false (@ 0x83f0eea4)
extern const bool IsDisableManualControl;  // retail default: false (@ 0x83f0eea5)
extern const float TargetHeightMin;  // retail default: 1.3f (@ 0x83f0eea8)
extern const float TargetHeightMax;  // retail default: 4.0f (@ 0x83f0eeac)
extern const float StartCussionFrame;  // retail default: 12.0f (@ 0x83f0eeb0)
extern const bool IsUseNewMethodForRadius;  // retail default: false (@ 0x83f0eeb4)
extern const float DistMin;  // retail default: 0.0f (@ 0x83f0eeb8)
extern const float DistMax;  // retail default: 0.0f (@ 0x83f0eebc)
extern const float AtCus;  // retail default: 0.0f (@ 0x83f0eec0)
extern const float AtOffsetVNear;  // retail default: 0.0f (@ 0x83f0eec4)
extern const float AtOffsetVFar;  // retail default: 0.0f (@ 0x83f0eec8)
extern const float AtOffsetVNear_High;  // retail default: 0.5f (@ 0x83f0eecc)
extern const float AtOffsetVFar_High;  // retail default: 0.25f (@ 0x83f0eed0)
extern const float AtOffsetCus;  // retail default: 0.0f (@ 0x83f0eed4)
extern const bool IsForceResetLat;  // retail default: false (@ 0x83f0eed8)
extern const float LatVDiffEffect;  // retail default: 0.0f (@ 0x83f0eedc)
extern const float LatOffsetNear;  // retail default: 0.0f (@ 0x83f0eee0)
extern const float LatOffsetFar;  // retail default: 0.0f (@ 0x83f0eee4)
extern const float LatOffsetNear_High;  // retail default: 0.0f (@ 0x83f0eee8)
extern const float LatOffsetFar_High;  // retail default: 0.0f (@ 0x83f0eeec)
extern const float LatMin;  // retail default: 0.0f (@ 0x83f0eef0)
extern const float LatMax;  // retail default: 0.0f (@ 0x83f0eef4)
extern const float LatMinAuto;  // retail default: -10.0f (@ 0x83f0eef8)
extern const float LatMaxAuto;  // retail default: 80.0f (@ 0x83f0eefc)
extern const float LatCus;  // retail default: 0.0f (@ 0x83f0ef00)
extern const bool IsForceAvoidControlLng;  // retail default: false (@ 0x83f0ef04)
extern const float PlayerSpeedMpfMin;  // retail default: 0.0f (@ 0x83f0ef08)
extern const float PlayerSpeedMpfMax;  // retail default: 0.2f (@ 0x83f0ef0c)
extern const float LngNear;  // retail default: 0.0f (@ 0x83f0ef10)
extern const float LngFar;  // retail default: 0.0f (@ 0x83f0ef14)
extern const float InsideLngAngleRatioNear;  // retail default: 0.8f (@ 0x83f0ef18)
extern const float InsideLngAngleRatioFar;  // retail default: 0.3f (@ 0x83f0ef1c)
extern const float InsideApproachRatio;  // retail default: 0.0f (@ 0x83f0ef20)
extern const float OutsideApproachRatio;  // retail default: 0.5f (@ 0x83f0ef24)
extern const float LngMax;  // retail default: 0.0f (@ 0x83f0ef28)
extern const float LngMaxSpeedDpf;  // retail default: 15.0f (@ 0x83f0ef2c)
extern const float LngMaxSpeedDpfNear;  // retail default: 6.0f (@ 0x83f0ef30)
extern const float RadiusNear;  // retail default: 0.0f (@ 0x83f0ef34)
extern const float RadiusFar;  // retail default: 0.0f (@ 0x83f0ef38)
extern const float RadiusCus;  // retail default: 0.0f (@ 0x83f0ef3c)
extern const float FovyNormal;  // retail default: 50.0f (@ 0x83f0ef40)
extern const float FovyHigh;  // retail default: 60.0f (@ 0x83f0ef44)
extern const float FovyNormalRelativeLat;  // retail default: -10.0f (@ 0x83f0ef48)
extern const float FovyHighRelativeLat;  // retail default: -30.0f (@ 0x83f0ef4c)
extern const float FovyNear;  // retail default: 50.0f (@ 0x83f0ef50)
extern const float FovyCus;  // retail default: 0.0f (@ 0x83f0ef54)
extern const sead::Vector2f FramingMinRatioNear;
extern const sead::Vector2f FramingMaxRatioNear;
extern const sead::Vector2f FramingMinRatioFar;
extern const sead::Vector2f FramingMaxRatioFar;
}  // namespace PlayerCameraParamTargetDefaults

pp::VisitResult PlayerCameraParamTarget::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PlayerCameraParamTargetKeys::Key, m##Key, &PlayerCameraParamTarget::m##Key##Override, \
                             Index, PlayerCameraParamTargetDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlayerCameraParamTarget, IsForceManualStart, 0);
    VISIT_FIELD(PlayerCameraParamTarget, IsDisableManualControl, 1);
    VISIT_FIELD(PlayerCameraParamTarget, TargetHeightMin, 2);
    VISIT_FIELD(PlayerCameraParamTarget, TargetHeightMax, 3);
    VISIT_FIELD(PlayerCameraParamTarget, StartCussionFrame, 4);
    VISIT_FIELD(PlayerCameraParamTarget, IsUseNewMethodForRadius, 5);
    VISIT_FIELD(PlayerCameraParamTarget, DistMin, 6);
    VISIT_FIELD(PlayerCameraParamTarget, DistMax, 7);
    VISIT_FIELD(PlayerCameraParamTarget, AtCus, 8);
    VISIT_FIELD(PlayerCameraParamTarget, AtOffsetVNear, 9);
    VISIT_FIELD(PlayerCameraParamTarget, AtOffsetVFar, 10);
    VISIT_FIELD(PlayerCameraParamTarget, AtOffsetVNear_High, 11);
    VISIT_FIELD(PlayerCameraParamTarget, AtOffsetVFar_High, 12);
    VISIT_FIELD(PlayerCameraParamTarget, AtOffsetCus, 13);
    VISIT_FIELD(PlayerCameraParamTarget, IsForceResetLat, 14);
    VISIT_FIELD(PlayerCameraParamTarget, LatVDiffEffect, 15);
    VISIT_FIELD(PlayerCameraParamTarget, LatOffsetNear, 16);
    VISIT_FIELD(PlayerCameraParamTarget, LatOffsetFar, 17);
    VISIT_FIELD(PlayerCameraParamTarget, LatOffsetNear_High, 18);
    VISIT_FIELD(PlayerCameraParamTarget, LatOffsetFar_High, 19);
    VISIT_FIELD(PlayerCameraParamTarget, LatMin, 20);
    VISIT_FIELD(PlayerCameraParamTarget, LatMax, 21);
    VISIT_FIELD(PlayerCameraParamTarget, LatMinAuto, 22);
    VISIT_FIELD(PlayerCameraParamTarget, LatMaxAuto, 23);
    VISIT_FIELD(PlayerCameraParamTarget, LatCus, 24);
    VISIT_FIELD(PlayerCameraParamTarget, IsForceAvoidControlLng, 25);
    VISIT_FIELD(PlayerCameraParamTarget, PlayerSpeedMpfMin, 26);
    VISIT_FIELD(PlayerCameraParamTarget, PlayerSpeedMpfMax, 27);
    VISIT_FIELD(PlayerCameraParamTarget, LngNear, 28);
    VISIT_FIELD(PlayerCameraParamTarget, LngFar, 29);
    VISIT_FIELD(PlayerCameraParamTarget, InsideLngAngleRatioNear, 30);
    VISIT_FIELD(PlayerCameraParamTarget, InsideLngAngleRatioFar, 31);
    VISIT_FIELD(PlayerCameraParamTarget, InsideApproachRatio, 32);
    VISIT_FIELD(PlayerCameraParamTarget, OutsideApproachRatio, 33);
    VISIT_FIELD(PlayerCameraParamTarget, LngMax, 34);
    VISIT_FIELD(PlayerCameraParamTarget, LngMaxSpeedDpf, 35);
    VISIT_FIELD(PlayerCameraParamTarget, LngMaxSpeedDpfNear, 36);
    VISIT_FIELD(PlayerCameraParamTarget, RadiusNear, 37);
    VISIT_FIELD(PlayerCameraParamTarget, RadiusFar, 38);
    VISIT_FIELD(PlayerCameraParamTarget, RadiusCus, 39);
    VISIT_FIELD(PlayerCameraParamTarget, FovyNormal, 40);
    VISIT_FIELD(PlayerCameraParamTarget, FovyHigh, 41);
    VISIT_FIELD(PlayerCameraParamTarget, FovyNormalRelativeLat, 42);
    VISIT_FIELD(PlayerCameraParamTarget, FovyHighRelativeLat, 43);
    VISIT_FIELD(PlayerCameraParamTarget, FovyNear, 44);
    VISIT_FIELD(PlayerCameraParamTarget, FovyCus, 45);
    VISIT_FIELD(PlayerCameraParamTarget, FramingMinRatioNear, 46);
    VISIT_FIELD(PlayerCameraParamTarget, FramingMaxRatioNear, 47);
    VISIT_FIELD(PlayerCameraParamTarget, FramingMinRatioFar, 48);
    VISIT_FIELD(PlayerCameraParamTarget, FramingMaxRatioFar, 49);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
