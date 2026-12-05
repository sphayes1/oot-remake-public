#include "pp/ppParamVisitProfile.h"
#include "engine/infmap/InfluenceMapMixtureElementSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::infmap::InfluenceMapMixtureElementSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::infmap::InfluenceMapMixtureElementSettingCalcMethodValue>;
extern template class TypedParam<engine::infmap::InfluenceMapMixtureElementSettingMask_FalseCompParcelOptionValue>;
extern template class TypedParam<engine::infmap::InfluenceMapMixtureElementSettingMask_OperatorValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::infmap {

namespace __attribute__((visibility("hidden"))) InfluenceMapMixtureElementSettingKeys {
inline constexpr char MixtureElementMapCategory[] = "MixtureElementMapCategory";
inline constexpr char IsMask[] = "IsMask";
inline constexpr char Mask_IsUseRawValue[] = "Mask_IsUseRawValue";
inline constexpr char Mask_Operator[] = "Mask_Operator";
inline constexpr char Mask_CompareValue[] = "Mask_CompareValue";
inline constexpr char Mask_Operator2[] = "Mask_Operator2";
inline constexpr char Mask_CompareValue2[] = "Mask_CompareValue2";
inline constexpr char Mask_FalseCompParcelOption[] = "Mask_FalseCompParcelOption";
inline constexpr char CalcMethod[] = "CalcMethod";
inline constexpr char Coef[] = "Coef";
inline constexpr char CurveKey[] = "CurveKey";
inline constexpr char ActivationFunctionKey[] = "ActivationFunctionKey";
inline constexpr char ActivationFunctionKeyHash[] = "ActivationFunctionKeyHash";
}  // namespace InfluenceMapMixtureElementSettingKeys

namespace __attribute__((visibility("hidden"))) InfluenceMapMixtureElementSettingDefaults {
extern const sead::SafeString MixtureElementMapCategory;
extern const bool IsMask;
extern const bool Mask_IsUseRawValue;
extern const InfluenceMapMixtureElementSettingMask_OperatorValue Mask_Operator;
extern const float Mask_CompareValue;
extern const InfluenceMapMixtureElementSettingMask_OperatorValue Mask_Operator2;
extern const float Mask_CompareValue2;
extern const InfluenceMapMixtureElementSettingMask_FalseCompParcelOptionValue Mask_FalseCompParcelOption;
extern const InfluenceMapMixtureElementSettingCalcMethodValue CalcMethod;
extern const float Coef;
extern const sead::SafeString CurveKey;
extern const sead::SafeString ActivationFunctionKey;
extern const unsigned int ActivationFunctionKeyHash;
}  // namespace InfluenceMapMixtureElementSettingDefaults

pp::VisitResult InfluenceMapMixtureElementSetting::vfn_18(pp::ParamVisitor& visitor) {
    using Self = InfluenceMapMixtureElementSetting;
    using pp::visitRegisteredField;
    namespace keys = InfluenceMapMixtureElementSettingKeys;
    namespace defaults = InfluenceMapMixtureElementSettingDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::MixtureElementMapCategory, mMixtureElementMapCategory, &Self::mMixtureElementMapCategoryOverride,
            0, defaults::MixtureElementMapCategory))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::IsMask, mIsMask, &Self::mIsMaskOverride,
            1, defaults::IsMask))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::Mask_IsUseRawValue, mMask_IsUseRawValue, &Self::mMask_IsUseRawValueOverride,
            2, defaults::Mask_IsUseRawValue))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::Mask_Operator, mMask_Operator, &Self::mMask_OperatorOverride,
            3, defaults::Mask_Operator))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::Mask_CompareValue, mMask_CompareValue, &Self::mMask_CompareValueOverride,
            4, defaults::Mask_CompareValue))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::Mask_Operator2, mMask_Operator2, &Self::mMask_Operator2Override,
            5, defaults::Mask_Operator2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::Mask_CompareValue2, mMask_CompareValue2, &Self::mMask_CompareValue2Override,
            6, defaults::Mask_CompareValue2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::Mask_FalseCompParcelOption, mMask_FalseCompParcelOption, &Self::mMask_FalseCompParcelOptionOverride,
            7, defaults::Mask_FalseCompParcelOption))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::CalcMethod, mCalcMethod, &Self::mCalcMethodOverride,
            8, defaults::CalcMethod))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::Coef, mCoef, &Self::mCoefOverride,
            9, defaults::Coef))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::CurveKey, mCurveKey, &Self::mCurveKeyOverride,
            10, defaults::CurveKey))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<Self>(
            visitor, this, keys::ActivationFunctionKey, mActivationFunctionKey, &Self::mActivationFunctionKeyOverride,
            11, defaults::ActivationFunctionKey))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(12, (visitRegisteredField<Self>(
            visitor, this, keys::ActivationFunctionKeyHash, mActivationFunctionKeyHash, &Self::mActivationFunctionKeyHashOverride,
            12, defaults::ActivationFunctionKeyHash))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::infmap
