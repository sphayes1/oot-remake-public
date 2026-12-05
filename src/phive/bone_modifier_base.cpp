#include "phive/BoneModifierBase.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::BoneModifierBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneModifierBaseKeys {
inline constexpr char DefaultOn[] = "DefaultOn";
inline constexpr char OnTime[] = "OnTime";
inline constexpr char OffTime[] = "OffTime";
inline constexpr char CalcDuringDeactivating[] = "CalcDuringDeactivating";
}  // namespace BoneModifierBaseKeys

namespace __attribute__((visibility("hidden"))) BoneModifierBaseDefaults {
extern const bool DefaultOn;
extern const float OnTime;
extern const float OffTime;
extern const bool CalcDuringDeactivating;
}  // namespace BoneModifierBaseDefaults

pp::VisitResult BoneModifierBaseFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = BoneModifierBaseFields;
    using pp::visitRegisteredField;
    namespace keys = BoneModifierBaseKeys;
    namespace defaults = BoneModifierBaseDefaults;

    if (visitRegisteredField<BoneModifierBase, true>(
            visitor, this, keys::DefaultOn, mDefaultOn, &Self::mDefaultOnOverride,
            0, defaults::DefaultOn)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<BoneModifierBase>(
            visitor, this, keys::OnTime, mOnTime, &Self::mOnTimeOverride,
            1, defaults::OnTime)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<BoneModifierBase>(
            visitor, this, keys::OffTime, mOffTime, &Self::mOffTimeOverride,
            2, defaults::OffTime)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<BoneModifierBase>(
            visitor, this, keys::CalcDuringDeactivating, mCalcDuringDeactivating, &Self::mCalcDuringDeactivatingOverride,
            3, defaults::CalcDuringDeactivating)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
