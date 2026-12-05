#include "pp/ppParamVisitProfile.h"
#include "agl/PlanarReflectionParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::PlanarReflectionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) PlanarReflectionParamKeys {
inline constexpr char Start[] = "Start";
inline constexpr char End[] = "End";
inline constexpr char BlurType[] = "BlurType";
inline constexpr char BlurNum[] = "BlurNum";
inline constexpr char BlurKernel[] = "BlurKernel";
inline constexpr char ColorFormat[] = "ColorFormat";
inline constexpr char Color[] = "Color";
inline constexpr char Scale[] = "Scale";
inline constexpr char ScaleReduce[] = "ScaleReduce";
inline constexpr char Dir[] = "Dir";
inline constexpr char Height[] = "Height";
}  // namespace PlanarReflectionParamKeys

namespace __attribute__((visibility("hidden"))) PlanarReflectionParamDefaults {
extern const float Start;
extern const float End;
extern const int BlurType;
extern const int BlurNum;
extern const sead::Vector2f BlurKernel;
extern const int ColorFormat;
extern const pp::Color4f Color;
extern const sead::Vector2f Scale;
extern const sead::Vector2f ScaleReduce;
extern const sead::Vector3f Dir;
extern const float Height;
}  // namespace PlanarReflectionParamDefaults

pp::VisitResult PlanarReflectionParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = PlanarReflectionParamFields;
    using pp::visitRegisteredField;
    namespace keys = PlanarReflectionParamKeys;
    namespace defaults = PlanarReflectionParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<PlanarReflectionParam, true>(
            visitor, this, keys::Start, mStart, &Self::mStartOverride,
            0, defaults::Start))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::End, mEnd, &Self::mEndOverride,
            1, defaults::End))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::BlurType, mBlurType, &Self::mBlurTypeOverride,
            2, defaults::BlurType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::BlurNum, mBlurNum, &Self::mBlurNumOverride,
            3, defaults::BlurNum))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::BlurKernel, mBlurKernel, &Self::mBlurKernelOverride,
            4, defaults::BlurKernel))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::ColorFormat, mColorFormat, &Self::mColorFormatOverride,
            5, defaults::ColorFormat))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::Color, mColor, &Self::mColorOverride,
            6, defaults::Color))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::Scale, mScale, &Self::mScaleOverride,
            7, defaults::Scale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::ScaleReduce, mScaleReduce, &Self::mScaleReduceOverride,
            8, defaults::ScaleReduce))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::Dir, mDir, &Self::mDirOverride,
            9, defaults::Dir))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<PlanarReflectionParam>(
            visitor, this, keys::Height, mHeight, &Self::mHeightOverride,
            10, defaults::Height))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
