#include "pp/ppParamVisitProfile.h"
#include "agl/DLSSParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::DLSSParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) DLSSParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char JitteredMv[] = "JitteredMv";
inline constexpr char IsHdr[] = "IsHdr";
inline constexpr char IsAutoExposure[] = "IsAutoExposure";
inline constexpr char ViewEnableMask[] = "ViewEnableMask";
inline constexpr char Method[] = "Method";
inline constexpr char Preset[] = "Preset";
}  // namespace DLSSParamKeys

namespace __attribute__((visibility("hidden"))) DLSSParamDefaults {
extern const bool Enable;
extern const bool JitteredMv;
extern const bool IsHdr;
extern const bool IsAutoExposure;
extern const unsigned int ViewEnableMask;
extern const unsigned int Method;
extern const unsigned int Preset;
}  // namespace DLSSParamDefaults

pp::VisitResult DLSSParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = DLSSParamFields;
    using pp::visitRegisteredField;
    namespace keys = DLSSParamKeys;
    namespace defaults = DLSSParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<DLSSParam, true>(
            visitor, this, keys::Enable, mEnable, &Self::mEnableOverride,
            0, defaults::Enable))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<DLSSParam>(
            visitor, this, keys::JitteredMv, mJitteredMv, &Self::mJitteredMvOverride,
            1, defaults::JitteredMv))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<DLSSParam>(
            visitor, this, keys::IsHdr, mIsHdr, &Self::mIsHdrOverride,
            2, defaults::IsHdr))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<DLSSParam>(
            visitor, this, keys::IsAutoExposure, mIsAutoExposure, &Self::mIsAutoExposureOverride,
            3, defaults::IsAutoExposure))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<DLSSParam>(
            visitor, this, keys::ViewEnableMask, mViewEnableMask, &Self::mViewEnableMaskOverride,
            4, defaults::ViewEnableMask))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<DLSSParam>(
            visitor, this, keys::Method, mMethod, &Self::mMethodOverride,
            5, defaults::Method))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<DLSSParam>(
            visitor, this, keys::Preset, mPreset, &Self::mPresetOverride,
            6, defaults::Preset))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
