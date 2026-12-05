#include "game/param/infmap/InfluenceMapMixtureElementSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::infmap::InfluenceMapMixtureElementSettingMask_OperatorValue>;
extern template class TypedParam<float>;
extern template class TypedParam<engine::infmap::InfluenceMapMixtureElementSettingMask_FalseCompParcelOptionValue>;
extern template class TypedParam<engine::infmap::InfluenceMapMixtureElementSettingCalcMethodValue>;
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

pp::VisitResult InfluenceMapMixtureElementSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::MixtureElementMapCategory, getMixtureElementMapCategory())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::IsMask, getIsMask())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::Mask_IsUseRawValue, getMask_IsUseRawValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::Mask_Operator, getMask_Operator()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::Mask_CompareValue, getMask_CompareValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::Mask_Operator2, getMask_Operator2()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::Mask_CompareValue2, getMask_CompareValue2()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::Mask_FalseCompParcelOption, getMask_FalseCompParcelOption()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::CalcMethod, getCalcMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::Coef, getCoef()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::CurveKey, getCurveKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::ActivationFunctionKey, getActivationFunctionKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(InfluenceMapMixtureElementSettingKeys::ActivationFunctionKeyHash, getActivationFunctionKeyHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::infmap
