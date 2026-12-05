#include "pp/ppParamVisitProfile.h"
#include "agl/CloudParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::CloudParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) CloudParamKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsDrawReduceBuffer[] = "IsDrawReduceBuffer";
inline constexpr char IsDisableFarClip[] = "IsDisableFarClip";
inline constexpr char IsDisableDepthTest[] = "IsDisableDepthTest";
inline constexpr char IsSyncSunPosition[] = "IsSyncSunPosition";
inline constexpr char DrawOrder[] = "DrawOrder";
inline constexpr char CloudColorScale[] = "CloudColorScale";
inline constexpr char FogColor[] = "FogColor";
inline constexpr char FogNear[] = "FogNear";
inline constexpr char FogFar[] = "FogFar";
inline constexpr char AttenuationForSky[] = "AttenuationForSky";
inline constexpr char SunOccBufSize[] = "SunOccBufSize";
}  // namespace CloudParamKeys

namespace __attribute__((visibility("hidden"))) CloudParamDefaults {
extern const bool IsEnable;
extern const bool IsDrawReduceBuffer;
extern const bool IsDisableFarClip;
extern const bool IsDisableDepthTest;
extern const bool IsSyncSunPosition;
extern const int DrawOrder;
extern const float CloudColorScale;
extern const pp::Color4f FogColor;
extern const float FogNear;
extern const float FogFar;
extern const float AttenuationForSky;
extern const int SunOccBufSize;
}  // namespace CloudParamDefaults

pp::VisitResult CloudParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = CloudParamFields;
    using pp::visitRegisteredField;
    namespace keys = CloudParamKeys;
    namespace defaults = CloudParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<CloudParam, true>(
            visitor, this, keys::IsEnable, mIsEnable, &Self::mIsEnableOverride,
            0, defaults::IsEnable))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<CloudParam>(
            visitor, this, keys::IsDrawReduceBuffer, mIsDrawReduceBuffer, &Self::mIsDrawReduceBufferOverride,
            1, defaults::IsDrawReduceBuffer))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<CloudParam>(
            visitor, this, keys::IsDisableFarClip, mIsDisableFarClip, &Self::mIsDisableFarClipOverride,
            2, defaults::IsDisableFarClip))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<CloudParam>(
            visitor, this, keys::IsDisableDepthTest, mIsDisableDepthTest, &Self::mIsDisableDepthTestOverride,
            3, defaults::IsDisableDepthTest))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<CloudParam>(
            visitor, this, keys::IsSyncSunPosition, mIsSyncSunPosition, &Self::mIsSyncSunPositionOverride,
            4, defaults::IsSyncSunPosition))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<CloudParam>(
            visitor, this, keys::DrawOrder, mDrawOrder, &Self::mDrawOrderOverride,
            5, defaults::DrawOrder))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<CloudParam>(
            visitor, this, keys::CloudColorScale, mCloudColorScale, &Self::mCloudColorScaleOverride,
            6, defaults::CloudColorScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<CloudParam>(
            visitor, this, keys::FogColor, mFogColor, &Self::mFogColorOverride,
            7, defaults::FogColor))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<CloudParam>(
            visitor, this, keys::FogNear, mFogNear, &Self::mFogNearOverride,
            8, defaults::FogNear))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<CloudParam>(
            visitor, this, keys::FogFar, mFogFar, &Self::mFogFarOverride,
            9, defaults::FogFar))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<CloudParam>(
            visitor, this, keys::AttenuationForSky, mAttenuationForSky, &Self::mAttenuationForSkyOverride,
            10, defaults::AttenuationForSky))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<CloudParam>(
            visitor, this, keys::SunOccBufSize, mSunOccBufSize, &Self::mSunOccBufSizeOverride,
            11, defaults::SunOccBufSize))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
