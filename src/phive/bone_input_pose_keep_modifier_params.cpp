#include "phive/BoneInputPoseKeepModifierParams.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::BoneInputPoseKeepModifierParams> {
    using Type = phive::BoneModifierBase;
};
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneInputPoseKeepModifierParamsBaseSpaceValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneInputPoseKeepModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char AllowPos[] = "AllowPos";
inline constexpr char PosRate[] = "PosRate";
inline constexpr char AllowRot[] = "AllowRot";
inline constexpr char RotRate[] = "RotRate";
}  // namespace BoneInputPoseKeepModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneInputPoseKeepModifierParamsDefaults {
extern const BoneInputPoseKeepModifierParamsBaseSpaceValue BaseSpace;
extern const bool AllowPos;
extern const float PosRate;
extern const bool AllowRot;
extern const float RotRate;
}  // namespace BoneInputPoseKeepModifierParamsDefaults

pp::VisitResult BoneInputPoseKeepModifierParams::registerFields(pp::ParamVisitor& visitor) {
    if (BoneModifierBaseFields::registerFields(visitor) != pp::VisitResult::Continue) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = BoneInputPoseKeepModifierParams;
    using pp::visitRegisteredField;
    namespace keys = BoneInputPoseKeepModifierParamsKeys;
    namespace defaults = BoneInputPoseKeepModifierParamsDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::BaseSpace, mBaseSpace, &Self::mBaseSpaceOverride,
            0, defaults::BaseSpace)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AllowPos, mAllowPos, &Self::mAllowPosOverride,
            1, defaults::AllowPos)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PosRate, mPosRate, &Self::mPosRateOverride,
            2, defaults::PosRate)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AllowRot, mAllowRot, &Self::mAllowRotOverride,
            3, defaults::AllowRot)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::RotRate, mRotRate, &Self::mRotRateOverride,
            4, defaults::RotRate)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
