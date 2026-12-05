#include "pp/ppParamVisitProfile.h"
#include "engine/sound/VolumeCheckParameter.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::sound::VolumeCheckParameter> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<engine::sound::VolumeCheckParameterMeasureTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::sound {

namespace __attribute__((visibility("hidden"))) VolumeCheckParameterKeys {
inline constexpr char ErrorName[] = "ErrorName";
inline constexpr char MeasureType[] = "MeasureType";
inline constexpr char Threshold[] = "Threshold";
inline constexpr char RequiredVolumeOverSecForReport[] = "RequiredVolumeOverSecForReport";
}  // namespace VolumeCheckParameterKeys

namespace __attribute__((visibility("hidden"))) VolumeCheckParameterDefaults {
extern const sead::SafeString ErrorName;
extern const VolumeCheckParameterMeasureTypeValue MeasureType;
extern const float Threshold;
extern const float RequiredVolumeOverSecForReport;
}  // namespace VolumeCheckParameterDefaults

pp::VisitResult VolumeCheckParameter::vfn_18(pp::ParamVisitor& visitor) {
    using Self = VolumeCheckParameter;
    using pp::visitRegisteredField;
    namespace keys = VolumeCheckParameterKeys;
    namespace defaults = VolumeCheckParameterDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::ErrorName, mErrorName, &Self::mErrorNameOverride,
            0, defaults::ErrorName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::MeasureType, mMeasureType, &Self::mMeasureTypeOverride,
            1, defaults::MeasureType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::Threshold, mThreshold, &Self::mThresholdOverride,
            2, defaults::Threshold))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::RequiredVolumeOverSecForReport, mRequiredVolumeOverSecForReport, &Self::mRequiredVolumeOverSecForReportOverride,
            3, defaults::RequiredVolumeOverSecForReport))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::sound
