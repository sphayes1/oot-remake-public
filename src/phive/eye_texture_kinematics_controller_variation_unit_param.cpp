#include "pp/ppParamVisitProfile.h"
#include "phive/EyeTextureKinematicsControllerVariationUnitParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::EyeTextureKinematicsControllerVariationUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerVariationUnitParamKeys {
inline constexpr char EyeScaleCenterUV[] = "EyeScaleCenterUV";
inline constexpr char Is_ManualUVRange[] = "Is_ManualUVRange";
inline constexpr char ManualUVEyeCenter[] = "ManualUVEyeCenter";
inline constexpr char ManualUVUpAxis[] = "ManualUVUpAxis";
inline constexpr char ManualUVLeftAxis[] = "ManualUVLeftAxis";
inline constexpr char ManualUVRangeUpMax[] = "ManualUVRangeUpMax";
inline constexpr char ManualUVRangeDownMax[] = "ManualUVRangeDownMax";
inline constexpr char ManualUVRangeLeftMax[] = "ManualUVRangeLeftMax";
inline constexpr char ManualUVRangeRightMax[] = "ManualUVRangeRightMax";
inline constexpr char MaterialAnimKeyScroll[] = "MaterialAnimKeyScroll";
inline constexpr char MaterialAnimKeyCenter[] = "MaterialAnimKeyCenter";
inline constexpr char DisableEyeControl[] = "DisableEyeControl";
}  // namespace EyeTextureKinematicsControllerVariationUnitParamKeys

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerVariationUnitParamDefaults {
extern const sead::Vector2f EyeScaleCenterUV;
extern const bool Is_ManualUVRange;
extern const sead::Vector2f ManualUVEyeCenter;
extern const EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue ManualUVUpAxis;
extern const EyeTextureKinematicsControllerVariationUnitParamManualUVUpAxisValue ManualUVLeftAxis;
extern const float ManualUVRangeUpMax;
extern const float ManualUVRangeDownMax;
extern const float ManualUVRangeLeftMax;
extern const float ManualUVRangeRightMax;
extern const sead::SafeString MaterialAnimKeyScroll;
extern const sead::SafeString MaterialAnimKeyCenter;
extern const bool DisableEyeControl;
}  // namespace EyeTextureKinematicsControllerVariationUnitParamDefaults

pp::VisitResult EyeTextureKinematicsControllerVariationUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = EyeTextureKinematicsControllerVariationUnitParam;
    using pp::visitRegisteredField;
    namespace keys = EyeTextureKinematicsControllerVariationUnitParamKeys;
    namespace defaults = EyeTextureKinematicsControllerVariationUnitParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::EyeScaleCenterUV, mEyeScaleCenterUV, &Self::mEyeScaleCenterUVOverride,
            0, defaults::EyeScaleCenterUV))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::Is_ManualUVRange, mIs_ManualUVRange, &Self::mIs_ManualUVRangeOverride,
            1, defaults::Is_ManualUVRange))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::ManualUVEyeCenter, mManualUVEyeCenter, &Self::mManualUVEyeCenterOverride,
            2, defaults::ManualUVEyeCenter))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::ManualUVUpAxis, mManualUVUpAxis, &Self::mManualUVUpAxisOverride,
            3, defaults::ManualUVUpAxis))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::ManualUVLeftAxis, mManualUVLeftAxis, &Self::mManualUVLeftAxisOverride,
            4, defaults::ManualUVLeftAxis))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::ManualUVRangeUpMax, mManualUVRangeUpMax, &Self::mManualUVRangeUpMaxOverride,
            5, defaults::ManualUVRangeUpMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::ManualUVRangeDownMax, mManualUVRangeDownMax, &Self::mManualUVRangeDownMaxOverride,
            6, defaults::ManualUVRangeDownMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::ManualUVRangeLeftMax, mManualUVRangeLeftMax, &Self::mManualUVRangeLeftMaxOverride,
            7, defaults::ManualUVRangeLeftMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::ManualUVRangeRightMax, mManualUVRangeRightMax, &Self::mManualUVRangeRightMaxOverride,
            8, defaults::ManualUVRangeRightMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::MaterialAnimKeyScroll, mMaterialAnimKeyScroll, &Self::mMaterialAnimKeyScrollOverride,
            9, defaults::MaterialAnimKeyScroll))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::MaterialAnimKeyCenter, mMaterialAnimKeyCenter, &Self::mMaterialAnimKeyCenterOverride,
            10, defaults::MaterialAnimKeyCenter))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(12, (visitRegisteredField<Self>(
            visitor, this, keys::DisableEyeControl, mDisableEyeControl, &Self::mDisableEyeControlOverride,
            12, defaults::DisableEyeControl))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
