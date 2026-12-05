#include "phive/PoseFeatureMapperHipTailParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::PoseFeatureMapperHipTailParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperHipTailParamKeys {
inline constexpr char AttachedBoneName[] = "AttachedBoneName";
inline constexpr char BalanceInfluenceScale[] = "BalanceInfluenceScale";
inline constexpr char AccelerationInfluenceScale[] = "AccelerationInfluenceScale";
inline constexpr char AngularAccelerationScale[] = "AngularAccelerationScale";
inline constexpr char AccelerationInfluenceWeight[] = "AccelerationInfluenceWeight";
inline constexpr char BalanceInfluenceWeight[] = "BalanceInfluenceWeight";
inline constexpr char CurveUpWeight[] = "CurveUpWeight";
}  // namespace PoseFeatureMapperHipTailParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureMapperHipTailParamDefaults {
extern const sead::SafeString AttachedBoneName;
extern const float BalanceInfluenceScale;
extern const float AccelerationInfluenceScale;
extern const float AngularAccelerationScale;
extern const float AccelerationInfluenceWeight;
extern const float BalanceInfluenceWeight;
extern const float CurveUpWeight;
}  // namespace PoseFeatureMapperHipTailParamDefaults

pp::VisitResult PoseFeatureMapperHipTailParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = PoseFeatureMapperHipTailParamFields;
    using pp::visitRegisteredField;
    namespace keys = PoseFeatureMapperHipTailParamKeys;
    namespace defaults = PoseFeatureMapperHipTailParamDefaults;

    if (visitRegisteredField<PoseFeatureMapperHipTailParam, true>(
            visitor, this, keys::AttachedBoneName, mAttachedBoneName, &Self::mAttachedBoneNameOverride,
            0, defaults::AttachedBoneName))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<PoseFeatureMapperHipTailParam>(
            visitor, this, keys::BalanceInfluenceScale, mBalanceInfluenceScale, &Self::mBalanceInfluenceScaleOverride,
            1, defaults::BalanceInfluenceScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<PoseFeatureMapperHipTailParam>(
            visitor, this, keys::AccelerationInfluenceScale, mAccelerationInfluenceScale, &Self::mAccelerationInfluenceScaleOverride,
            2, defaults::AccelerationInfluenceScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<PoseFeatureMapperHipTailParam>(
            visitor, this, keys::AngularAccelerationScale, mAngularAccelerationScale, &Self::mAngularAccelerationScaleOverride,
            3, defaults::AngularAccelerationScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<PoseFeatureMapperHipTailParam>(
            visitor, this, keys::AccelerationInfluenceWeight, mAccelerationInfluenceWeight, &Self::mAccelerationInfluenceWeightOverride,
            4, defaults::AccelerationInfluenceWeight))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<PoseFeatureMapperHipTailParam>(
            visitor, this, keys::BalanceInfluenceWeight, mBalanceInfluenceWeight, &Self::mBalanceInfluenceWeightOverride,
            5, defaults::BalanceInfluenceWeight))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<PoseFeatureMapperHipTailParam>(
            visitor, this, keys::CurveUpWeight, mCurveUpWeight, &Self::mCurveUpWeightOverride,
            6, defaults::CurveUpWeight))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
