#include "game/camera/eventCameraFields.h"

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamEventBase> {
    using Type = game::camera::PlayerCameraParamCommon;
};
template <> struct ParamParent<game::camera::PlayerCameraParamEventTalkManualBase> {
    using Type = game::camera::PlayerCameraParamEventBase;
};
template <> struct ParamParent<game::camera::PlayerCameraParamEventTalkManual> {
    using Type = game::camera::PlayerCameraParamEventTalkManualBase;
};
template <> struct ParamParent<game::camera::PlayerCameraParamEventTalkManualRet> {
    using Type = game::camera::PlayerCameraParamEventTalkManualBase;
};
template <> struct ParamParent<game::camera::PlayerCameraParamEventSingle> {
    using Type = game::camera::PlayerCameraParamEventBase;
};
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class ParamClassInfo<game::camera::PlayerCameraParamEventBase>;
extern template class ParamClassInfo<game::camera::PlayerCameraParamEventTalkManualBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::camera::TalkCameraBaseEventTalkCameraTypeValue>;
extern template class TypedParam<int>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::camera::SingleEventCameraRotCenterOfsRelateRadiusValue>;
}  // namespace pp

namespace game::camera {

pp::VisitResult registerCommonCameraFields(PlayerCameraParamCommon& owner, pp::ParamVisitor& visitor);
pp::VisitResult registerTalkCameraBaseFields(PlayerCameraParamEventTalkManualBase& owner, pp::ParamVisitor& visitor);

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkManualBaseKeys {
inline constexpr char NotifyDemoCamera2Sound[] = "NotifyDemoCamera2Sound";
inline constexpr char EventTalkCameraType[] = "EventTalkCameraType";
inline constexpr char HeightOffset[] = "HeightOffset";
inline constexpr char LngOfsFromImaginaryLine[] = "LngOfsFromImaginaryLine";
}  // namespace PlayerCameraParamEventTalkManualBaseKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkManualBaseDefaults {
inline constexpr int NotifyDemoCamera2Sound = 1;
inline constexpr TalkCameraBaseEventTalkCameraTypeValue EventTalkCameraType = static_cast<game::camera::TalkCameraBaseEventTalkCameraTypeValue>(0);
inline constexpr float HeightOffset = 0.0f;
inline constexpr float LngOfsFromImaginaryLine = 0.0f;
}  // namespace PlayerCameraParamEventTalkManualBaseDefaults

pp::VisitResult TalkCameraBaseFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = PlayerCameraParamEventTalkManualBaseKeys;
    namespace defaults = PlayerCameraParamEventTalkManualBaseDefaults;
    using Owner = PlayerCameraParamEventTalkManualBase;

    static_assert(__builtin_offsetof(TalkCameraBaseFields, mNotifyDemoCamera2Sound) == 0x3c);
    static_assert(__builtin_offsetof(TalkCameraBaseFields, mLngOfsFromImaginaryLineOverride) == 0x52);

    if (__builtin_expect_with_probability(registerCommonCameraFields(*this, visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<PlayerCameraParamEventBase>(this, keys::NotifyDemoCamera2Sound, mNotifyDemoCamera2Sound,
                             &TalkCameraBaseFields::mNotifyDemoCamera2SoundOverride, 0, defaults::NotifyDemoCamera2Sound)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::EventTalkCameraType, mEventTalkCameraType,
                             &TalkCameraBaseFields::mEventTalkCameraTypeOverride, 0, defaults::EventTalkCameraType)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::HeightOffset, mHeightOffset,
                             &TalkCameraBaseFields::mHeightOffsetOverride, 1, defaults::HeightOffset)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::LngOfsFromImaginaryLine, mLngOfsFromImaginaryLine,
                             &TalkCameraBaseFields::mLngOfsFromImaginaryLineOverride, 2, defaults::LngOfsFromImaginaryLine)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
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

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkManualDefaults {
inline constexpr float LatMin = 0.0f;
inline constexpr float LatMax = 0.0f;
inline constexpr float LatStickScale = 0.0f;
inline constexpr float LngStickScale = 0.0f;
inline constexpr float DistanceMin = 0.0f;
inline constexpr float DistanceMax = 0.0f;
inline constexpr float RadiusNear = 0.0f;
inline constexpr float RadiusFar = 0.0f;
inline constexpr float FovyNear = 0.0f;
inline constexpr float FovyFar = 0.0f;
inline constexpr float Connect = 0.0f;
inline constexpr bool NoConnect = false;
}  // namespace PlayerCameraParamEventTalkManualDefaults

pp::VisitResult TalkCameraFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = PlayerCameraParamEventTalkManualKeys;
    namespace defaults = PlayerCameraParamEventTalkManualDefaults;
    using Owner = PlayerCameraParamEventTalkManual;

    static_assert(__builtin_offsetof(TalkCameraFields, mConnect) == 0x54);
    static_assert(__builtin_offsetof(TalkCameraFields, mNoConnectOverride) == 0x8c);

    if (__builtin_expect_with_probability(registerTalkCameraBaseFields(*this, visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMin, mLatMin,
                             &TalkCameraFields::mLatMinOverride, 0, defaults::LatMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMax, mLatMax,
                             &TalkCameraFields::mLatMaxOverride, 1, defaults::LatMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatStickScale, mLatStickScale,
                             &TalkCameraFields::mLatStickScaleOverride, 2, defaults::LatStickScale)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LngStickScale, mLngStickScale,
                             &TalkCameraFields::mLngStickScaleOverride, 3, defaults::LngStickScale)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistanceMin, mDistanceMin,
                             &TalkCameraFields::mDistanceMinOverride, 4, defaults::DistanceMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistanceMax, mDistanceMax,
                             &TalkCameraFields::mDistanceMaxOverride, 5, defaults::DistanceMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RadiusNear, mRadiusNear,
                             &TalkCameraFields::mRadiusNearOverride, 6, defaults::RadiusNear)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RadiusFar, mRadiusFar,
                             &TalkCameraFields::mRadiusFarOverride, 7, defaults::RadiusFar)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::FovyNear, mFovyNear,
                             &TalkCameraFields::mFovyNearOverride, 8, defaults::FovyNear)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::FovyFar, mFovyFar,
                             &TalkCameraFields::mFovyFarOverride, 9, defaults::FovyFar)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Connect, mConnect,
                             &TalkCameraFields::mConnectOverride, 10, defaults::Connect)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::NoConnect, mNoConnect,
                             &TalkCameraFields::mNoConnectOverride, 11, defaults::NoConnect)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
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

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventTalkManualRetDefaults {
inline constexpr float LatMin = 0.0f;
inline constexpr float LatMax = 0.0f;
inline constexpr float LatStickScale = 0.0f;
inline constexpr float LngStickScale = 0.0f;
inline constexpr float DistanceMin = 0.0f;
inline constexpr float DistanceMax = 0.0f;
inline constexpr float RadiusNear = 0.0f;
inline constexpr float RadiusFar = 0.0f;
inline constexpr float FovyNear = 0.0f;
inline constexpr float FovyFar = 0.0f;
inline constexpr float Connect = 0.0f;
inline constexpr bool NoConnect = false;
inline constexpr int SavePoint = 0;
inline constexpr float Count = 0.0f;
inline constexpr bool Return = false;
}  // namespace PlayerCameraParamEventTalkManualRetDefaults

pp::VisitResult TalkReturnCameraFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = PlayerCameraParamEventTalkManualRetKeys;
    namespace defaults = PlayerCameraParamEventTalkManualRetDefaults;
    using Owner = PlayerCameraParamEventTalkManualRet;

    static_assert(__builtin_offsetof(TalkReturnCameraFields, mConnect) == 0x54);
    static_assert(__builtin_offsetof(TalkReturnCameraFields, mReturnOverride) == 0x98);

    if (__builtin_expect_with_probability(registerTalkCameraBaseFields(*this, visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMin, mLatMin,
                             &TalkReturnCameraFields::mLatMinOverride, 0, defaults::LatMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMax, mLatMax,
                             &TalkReturnCameraFields::mLatMaxOverride, 1, defaults::LatMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatStickScale, mLatStickScale,
                             &TalkReturnCameraFields::mLatStickScaleOverride, 2, defaults::LatStickScale)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LngStickScale, mLngStickScale,
                             &TalkReturnCameraFields::mLngStickScaleOverride, 3, defaults::LngStickScale)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistanceMin, mDistanceMin,
                             &TalkReturnCameraFields::mDistanceMinOverride, 4, defaults::DistanceMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::DistanceMax, mDistanceMax,
                             &TalkReturnCameraFields::mDistanceMaxOverride, 5, defaults::DistanceMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RadiusNear, mRadiusNear,
                             &TalkReturnCameraFields::mRadiusNearOverride, 6, defaults::RadiusNear)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RadiusFar, mRadiusFar,
                             &TalkReturnCameraFields::mRadiusFarOverride, 7, defaults::RadiusFar)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::FovyNear, mFovyNear,
                             &TalkReturnCameraFields::mFovyNearOverride, 8, defaults::FovyNear)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::FovyFar, mFovyFar,
                             &TalkReturnCameraFields::mFovyFarOverride, 9, defaults::FovyFar)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Connect, mConnect,
                             &TalkReturnCameraFields::mConnectOverride, 10, defaults::Connect)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::NoConnect, mNoConnect,
                             &TalkReturnCameraFields::mNoConnectOverride, 11, defaults::NoConnect)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::SavePoint, mSavePoint,
                             &TalkReturnCameraFields::mSavePointOverride, 12, defaults::SavePoint)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Count, mCount,
                             &TalkReturnCameraFields::mCountOverride, 13, defaults::Count)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::Return, mReturn,
                             &TalkReturnCameraFields::mReturnOverride, 14, defaults::Return)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventSingleKeys {
inline constexpr char NotifyDemoCamera2Sound[] = "NotifyDemoCamera2Sound";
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

namespace __attribute__((visibility("hidden"))) PlayerCameraParamEventSingleDefaults {
inline constexpr int NotifyDemoCamera2Sound = 1;
inline constexpr float Connect = 1.0f;
inline constexpr bool IsEnableLngResetToActorFront = false;
inline constexpr SingleEventCameraRotCenterOfsRelateRadiusValue RotCenterOfsRelateRadius = static_cast<game::camera::SingleEventCameraRotCenterOfsRelateRadiusValue>(0);
inline constexpr float AtOfsY = 0.0f;
inline constexpr float LatMin = -30.0f;
inline constexpr float LatMax = 89.0f;
inline constexpr float Radius = 4.0f;
inline constexpr float Fovy = 40.0f;
inline constexpr bool IsEnableNoCtrlWraparound = false;
inline constexpr float StartWraparoundNoCtrlFrame = 600.0f;
inline constexpr float WraparoundTargetLat = 0.0f;
inline constexpr float WraparoundTargetLngOfs = 5.0f;
inline constexpr float WraparoundApproachRatio = 0.1f;
inline constexpr float WraparoundAngleStepMaxDpf = 1.0f;
}  // namespace PlayerCameraParamEventSingleDefaults

pp::VisitResult SingleEventCameraFields::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = PlayerCameraParamEventSingleKeys;
    namespace defaults = PlayerCameraParamEventSingleDefaults;
    using Owner = PlayerCameraParamEventSingle;

    static_assert(__builtin_offsetof(SingleEventCameraFields, mNotifyDemoCamera2Sound) == 0x3c);
    static_assert(__builtin_offsetof(SingleEventCameraFields, mWraparoundAngleStepMaxDpfOverride) == 0x8b);

    if (__builtin_expect_with_probability(registerCommonCameraFields(*this, visitor) == pp::VisitResult::Stop, true, 0.0))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP(visitor.field<PlayerCameraParamEventBase>(this, keys::NotifyDemoCamera2Sound, mNotifyDemoCamera2Sound,
                             &SingleEventCameraFields::mNotifyDemoCamera2SoundOverride, 0, defaults::NotifyDemoCamera2Sound)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Connect, mConnect,
                             &SingleEventCameraFields::mConnectOverride, 0, defaults::Connect)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsEnableLngResetToActorFront, mIsEnableLngResetToActorFront,
                             &SingleEventCameraFields::mIsEnableLngResetToActorFrontOverride, 1, defaults::IsEnableLngResetToActorFront)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::RotCenterOfsRelateRadius, mRotCenterOfsRelateRadius,
                             &SingleEventCameraFields::mRotCenterOfsRelateRadiusOverride, 2, defaults::RotCenterOfsRelateRadius)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::AtOfsY, mAtOfsY,
                             &SingleEventCameraFields::mAtOfsYOverride, 3, defaults::AtOfsY)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMin, mLatMin,
                             &SingleEventCameraFields::mLatMinOverride, 4, defaults::LatMin)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::LatMax, mLatMax,
                             &SingleEventCameraFields::mLatMaxOverride, 5, defaults::LatMax)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Radius, mRadius,
                             &SingleEventCameraFields::mRadiusOverride, 6, defaults::Radius)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::Fovy, mFovy,
                             &SingleEventCameraFields::mFovyOverride, 7, defaults::Fovy)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::IsEnableNoCtrlWraparound, mIsEnableNoCtrlWraparound,
                             &SingleEventCameraFields::mIsEnableNoCtrlWraparoundOverride, 8, defaults::IsEnableNoCtrlWraparound)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::StartWraparoundNoCtrlFrame, mStartWraparoundNoCtrlFrame,
                             &SingleEventCameraFields::mStartWraparoundNoCtrlFrameOverride, 9, defaults::StartWraparoundNoCtrlFrame)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WraparoundTargetLat, mWraparoundTargetLat,
                             &SingleEventCameraFields::mWraparoundTargetLatOverride, 10, defaults::WraparoundTargetLat)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WraparoundTargetLngOfs, mWraparoundTargetLngOfs,
                             &SingleEventCameraFields::mWraparoundTargetLngOfsOverride, 11, defaults::WraparoundTargetLngOfs)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::WraparoundApproachRatio, mWraparoundApproachRatio,
                             &SingleEventCameraFields::mWraparoundApproachRatioOverride, 12, defaults::WraparoundApproachRatio)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::WraparoundAngleStepMaxDpf, mWraparoundAngleStepMaxDpf,
                             &SingleEventCameraFields::mWraparoundAngleStepMaxDpfOverride, 13, defaults::WraparoundAngleStepMaxDpf)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::camera
