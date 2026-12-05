#include "phive/InteractiveFloorKinematicWaveParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::InteractiveFloorKinematicWaveParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) InteractiveFloorKinematicWaveParamKeys {
inline constexpr char KinematicWaveHeight[] = "KinematicWaveHeight";
inline constexpr char KinematicWaveFrequency[] = "KinematicWaveFrequency";
inline constexpr char KinematicWaveCycleOffsetPosX[] = "KinematicWaveCycleOffsetPosX";
inline constexpr char KinematicWaveCycleOffsetPosZ[] = "KinematicWaveCycleOffsetPosZ";
}  // namespace InteractiveFloorKinematicWaveParamKeys

namespace __attribute__((visibility("hidden"))) InteractiveFloorKinematicWaveParamDefaults {
extern const float KinematicWaveHeight;
extern const float KinematicWaveFrequency;
extern const float KinematicWaveCycleOffsetPosX;
extern const float KinematicWaveCycleOffsetPosZ;
}  // namespace InteractiveFloorKinematicWaveParamDefaults

pp::VisitResult InteractiveFloorKinematicWaveParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = InteractiveFloorKinematicWaveParam;
    using pp::visitRegisteredField;
    namespace keys = InteractiveFloorKinematicWaveParamKeys;
    namespace defaults = InteractiveFloorKinematicWaveParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::KinematicWaveHeight, mKinematicWaveHeight, &Self::mKinematicWaveHeightOverride,
            0, defaults::KinematicWaveHeight))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::KinematicWaveFrequency, mKinematicWaveFrequency, &Self::mKinematicWaveFrequencyOverride,
            1, defaults::KinematicWaveFrequency))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::KinematicWaveCycleOffsetPosX, mKinematicWaveCycleOffsetPosX, &Self::mKinematicWaveCycleOffsetPosXOverride,
            2, defaults::KinematicWaveCycleOffsetPosX))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::KinematicWaveCycleOffsetPosZ, mKinematicWaveCycleOffsetPosZ, &Self::mKinematicWaveCycleOffsetPosZOverride,
            3, defaults::KinematicWaveCycleOffsetPosZ))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
