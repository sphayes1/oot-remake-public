#include "game/camera/playerCameraTrackingFields.h"

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamKeep> {
    using Type = game::camera::PlayerCameraParamCommon;
};
template <> struct ParamParent<game::camera::PlayerCameraParamFix> {
    using Type = game::camera::PlayerCameraParamCommon;
};
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::camera::PlayerCameraParamKeep>();
extern template class TypedParam<float>;
}  // namespace pp

namespace game::camera {

pp::VisitResult registerCommonCameraFields(PlayerCameraParamCommon& owner, pp::ParamVisitor& visitor);

namespace __attribute__((visibility("hidden"))) PlayerCameraParamKeepKeys {
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char Radius[] = "Radius";
inline constexpr char RadiusDolly[] = "RadiusDolly";
inline constexpr char OffsetYMin[] = "OffsetYMin";
inline constexpr char OffsetYMax[] = "OffsetYMax";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char DstAngle[] = "DstAngle";
inline constexpr char PanSpeedParam[] = "PanSpeedParam";
inline constexpr char StartInterpolateParam[] = "StartInterpolateParam";
inline constexpr char ResetInterpolateParam[] = "ResetInterpolateParam";
inline constexpr char TargetSpeedMax[] = "TargetSpeedMax";
}  // namespace PlayerCameraParamKeepKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamKeepDefaults {
inline constexpr float LatMin = -80.0f;
inline constexpr float LatMax = 80.0f;
inline constexpr float Radius = 6.0f;
inline constexpr float RadiusDolly = 0.0f;
inline constexpr float OffsetYMin = 0.0f;
inline constexpr float OffsetYMax = 0.0f;
inline constexpr float Fovy = 0.0f;
inline constexpr float DstAngle = 0.0f;
inline constexpr float PanSpeedParam = 2.1f;
inline constexpr float StartInterpolateParam = 1.0f;
inline constexpr float ResetInterpolateParam = 0.0f;
inline constexpr float TargetSpeedMax = 0.0f;
}  // namespace PlayerCameraParamKeepDefaults

pp::VisitResult KeepCameraFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = PlayerCameraParamKeepKeys;
    namespace defaults = PlayerCameraParamKeepDefaults;
    using Owner = PlayerCameraParamKeep;

    static_assert(__builtin_offsetof(KeepCameraFields, mDstAngle) == 0x3c);
    static_assert(__builtin_offsetof(KeepCameraFields, mTargetSpeedMaxOverride) == 0x77);

    if (__builtin_expect_with_probability(registerCommonCameraFields(*this, visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMin, mLatMin,
                             &KeepCameraFields::mLatMinOverride, 0, defaults::LatMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMax, mLatMax,
                             &KeepCameraFields::mLatMaxOverride, 1, defaults::LatMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Radius, mRadius,
                             &KeepCameraFields::mRadiusOverride, 2, defaults::Radius)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RadiusDolly, mRadiusDolly,
                             &KeepCameraFields::mRadiusDollyOverride, 3, defaults::RadiusDolly)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::OffsetYMin, mOffsetYMin,
                             &KeepCameraFields::mOffsetYMinOverride, 4, defaults::OffsetYMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::OffsetYMax, mOffsetYMax,
                             &KeepCameraFields::mOffsetYMaxOverride, 5, defaults::OffsetYMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Fovy, mFovy,
                             &KeepCameraFields::mFovyOverride, 6, defaults::Fovy)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DstAngle, mDstAngle,
                             &KeepCameraFields::mDstAngleOverride, 7, defaults::DstAngle)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::PanSpeedParam, mPanSpeedParam,
                             &KeepCameraFields::mPanSpeedParamOverride, 8, defaults::PanSpeedParam)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::StartInterpolateParam, mStartInterpolateParam,
                             &KeepCameraFields::mStartInterpolateParamOverride, 9, defaults::StartInterpolateParam)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::ResetInterpolateParam, mResetInterpolateParam,
                             &KeepCameraFields::mResetInterpolateParamOverride, 10, defaults::ResetInterpolateParam)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::TargetSpeedMax, mTargetSpeedMax,
                             &KeepCameraFields::mTargetSpeedMaxOverride, 11, defaults::TargetSpeedMax)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamFixKeys {
inline constexpr char Fovy[] = "Fovy";
inline constexpr char SwitchingCushionTimeCameraReset[] = "SwitchingCushionTimeCameraReset";
inline constexpr char SwitchingCushionTimeInitial[] = "SwitchingCushionTimeInitial";
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
}  // namespace PlayerCameraParamFixKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamFixDefaults {
inline constexpr float Fovy = 50.0f;
inline constexpr float SwitchingCushionTimeCameraReset = 10.0f;
inline constexpr float SwitchingCushionTimeInitial = 60.0f;
inline constexpr float LatMin = -85.0f;
inline constexpr float LatMax = 89.0f;
}  // namespace PlayerCameraParamFixDefaults

pp::VisitResult FixedCameraFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = PlayerCameraParamFixKeys;
    namespace defaults = PlayerCameraParamFixDefaults;
    using Owner = PlayerCameraParamFix;

    static_assert(__builtin_offsetof(FixedCameraFields, mFovy) == 0x3c);
    static_assert(__builtin_offsetof(FixedCameraFields, mLatMaxOverride) == 0x54);

    if (__builtin_expect_with_probability(registerCommonCameraFields(*this, visitor) != pp::VisitResult::Continue, true, 1e-05))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Fovy, mFovy,
                             &FixedCameraFields::mFovyOverride, 0, defaults::Fovy)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::SwitchingCushionTimeCameraReset, mSwitchingCushionTimeCameraReset,
                             &FixedCameraFields::mSwitchingCushionTimeCameraResetOverride, 1, defaults::SwitchingCushionTimeCameraReset)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::SwitchingCushionTimeInitial, mSwitchingCushionTimeInitial,
                             &FixedCameraFields::mSwitchingCushionTimeInitialOverride, 2, defaults::SwitchingCushionTimeInitial)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMin, mLatMin,
                             &FixedCameraFields::mLatMinOverride, 3, defaults::LatMin)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::LatMax, mLatMax,
                             &FixedCameraFields::mLatMaxOverride, 4, defaults::LatMax)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::camera
