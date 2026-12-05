#include "phive/InteractiveFloorSimulationWaveParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::InteractiveFloorSimulationWaveParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) InteractiveFloorSimulationWaveParamKeys {
inline constexpr char ExternalWaveStrength[] = "ExternalWaveStrength";
inline constexpr char ExternalWaveFrequency[] = "ExternalWaveFrequency";
inline constexpr char ExternalWaveCycleOffsetPosX[] = "ExternalWaveCycleOffsetPosX";
inline constexpr char ExternalWaveCycleOffsetPosZ[] = "ExternalWaveCycleOffsetPosZ";
}  // namespace InteractiveFloorSimulationWaveParamKeys

namespace __attribute__((visibility("hidden"))) InteractiveFloorSimulationWaveParamDefaults {
extern const float ExternalWaveStrength;
extern const float ExternalWaveFrequency;
extern const float ExternalWaveCycleOffsetPosX;
extern const float ExternalWaveCycleOffsetPosZ;
}  // namespace InteractiveFloorSimulationWaveParamDefaults

pp::VisitResult InteractiveFloorSimulationWaveParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = InteractiveFloorSimulationWaveParam;
    using pp::visitRegisteredField;
    namespace keys = InteractiveFloorSimulationWaveParamKeys;
    namespace defaults = InteractiveFloorSimulationWaveParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::ExternalWaveStrength, mExternalWaveStrength, &Self::mExternalWaveStrengthOverride,
            0, defaults::ExternalWaveStrength))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ExternalWaveFrequency, mExternalWaveFrequency, &Self::mExternalWaveFrequencyOverride,
            1, defaults::ExternalWaveFrequency))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ExternalWaveCycleOffsetPosX, mExternalWaveCycleOffsetPosX, &Self::mExternalWaveCycleOffsetPosXOverride,
            2, defaults::ExternalWaveCycleOffsetPosX))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ExternalWaveCycleOffsetPosZ, mExternalWaveCycleOffsetPosZ, &Self::mExternalWaveCycleOffsetPosZOverride,
            3, defaults::ExternalWaveCycleOffsetPosZ))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
