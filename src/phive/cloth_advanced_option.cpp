#include "phive/ClothAdvancedOption.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::ClothAdvancedOption> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothAdvancedOptionKeys {
inline constexpr char GravityFactorOffset[] = "GravityFactorOffset";
inline constexpr char TimeFactorOffset[] = "TimeFactorOffset";
inline constexpr char UseInputPose[] = "UseInputPose";
inline constexpr char EnableScaling[] = "EnableScaling";
inline constexpr char KeepBoneLength[] = "KeepBoneLength";
inline constexpr char HeadwindFactor[] = "HeadwindFactor";
inline constexpr char WritebackToBoneLocal[] = "WritebackToBoneLocal";
inline constexpr char DampingOverride[] = "DampingOverride";
}  // namespace ClothAdvancedOptionKeys

namespace __attribute__((visibility("hidden"))) ClothAdvancedOptionDefaults {
extern const float GravityFactorOffset;
extern const float TimeFactorOffset;
extern const bool UseInputPose;
extern const bool EnableScaling;
extern const bool KeepBoneLength;
extern const float HeadwindFactor;
extern const bool WritebackToBoneLocal;
extern const float DampingOverride;
}  // namespace ClothAdvancedOptionDefaults

pp::VisitResult ClothAdvancedOptionFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = ClothAdvancedOptionFields;
    using pp::visitRegisteredField;
    namespace keys = ClothAdvancedOptionKeys;
    namespace defaults = ClothAdvancedOptionDefaults;

    if (visitRegisteredField<ClothAdvancedOption, true>(
            visitor, this, keys::GravityFactorOffset, mGravityFactorOffset, &Self::mGravityFactorOffsetOverride,
            0, defaults::GravityFactorOffset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ClothAdvancedOption>(
            visitor, this, keys::TimeFactorOffset, mTimeFactorOffset, &Self::mTimeFactorOffsetOverride,
            1, defaults::TimeFactorOffset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ClothAdvancedOption>(
            visitor, this, keys::UseInputPose, mUseInputPose, &Self::mUseInputPoseOverride,
            2, defaults::UseInputPose)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ClothAdvancedOption>(
            visitor, this, keys::EnableScaling, mEnableScaling, &Self::mEnableScalingOverride,
            3, defaults::EnableScaling)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ClothAdvancedOption>(
            visitor, this, keys::KeepBoneLength, mKeepBoneLength, &Self::mKeepBoneLengthOverride,
            4, defaults::KeepBoneLength)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ClothAdvancedOption>(
            visitor, this, keys::HeadwindFactor, mHeadwindFactor, &Self::mHeadwindFactorOverride,
            5, defaults::HeadwindFactor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ClothAdvancedOption>(
            visitor, this, keys::WritebackToBoneLocal, mWritebackToBoneLocal, &Self::mWritebackToBoneLocalOverride,
            6, defaults::WritebackToBoneLocal)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<ClothAdvancedOption>(
            visitor, this, keys::DampingOverride, mDampingOverride, &Self::mDampingOverrideOverride,
            7, defaults::DampingOverride)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
