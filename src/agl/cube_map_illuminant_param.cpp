#include "pp/ppParamVisitProfile.h"
#include "agl/CubeMapIlluminantParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::CubeMapIlluminantParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) CubeMapIlluminantParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char ReferEntity[] = "ReferEntity";
inline constexpr char ReferTex[] = "ReferTex";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Scale[] = "Scale";
inline constexpr char Color[] = "Color";
inline constexpr char BlendType[] = "BlendType";
inline constexpr char Distance[] = "Distance";
}  // namespace CubeMapIlluminantParamKeys

namespace __attribute__((visibility("hidden"))) CubeMapIlluminantParamDefaults {
extern const bool Enable;
extern const sead::SafeString ReferEntity;
extern const sead::SafeString ReferTex;
extern const float Intensity;
extern const float Scale;
extern const pp::Color4f Color;
extern const int BlendType;
extern const float Distance;
}  // namespace CubeMapIlluminantParamDefaults

pp::VisitResult CubeMapIlluminantParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = CubeMapIlluminantParamFields;
    using pp::visitRegisteredField;
    namespace keys = CubeMapIlluminantParamKeys;
    namespace defaults = CubeMapIlluminantParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<CubeMapIlluminantParam, true>(
            visitor, this, keys::Enable, mEnable, &Self::mEnableOverride,
            0, defaults::Enable))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<CubeMapIlluminantParam>(
            visitor, this, keys::ReferEntity, mReferEntity, &Self::mReferEntityOverride,
            1, defaults::ReferEntity))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<CubeMapIlluminantParam>(
            visitor, this, keys::ReferTex, mReferTex, &Self::mReferTexOverride,
            2, defaults::ReferTex))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<CubeMapIlluminantParam>(
            visitor, this, keys::Intensity, mIntensity, &Self::mIntensityOverride,
            3, defaults::Intensity))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<CubeMapIlluminantParam>(
            visitor, this, keys::Scale, mScale, &Self::mScaleOverride,
            4, defaults::Scale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<CubeMapIlluminantParam>(
            visitor, this, keys::Color, mColor, &Self::mColorOverride,
            5, defaults::Color))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<CubeMapIlluminantParam>(
            visitor, this, keys::BlendType, mBlendType, &Self::mBlendTypeOverride,
            6, defaults::BlendType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<CubeMapIlluminantParam>(
            visitor, this, keys::Distance, mDistance, &Self::mDistanceOverride,
            7, defaults::Distance))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
