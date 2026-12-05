#include "pp/ppParamVisitProfile.h"
#include "phive/BonePrecomputingParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::BonePrecomputingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BonePrecomputingParamKeys {
inline constexpr char MaxSimulateNum[] = "MaxSimulateNum";
inline constexpr char PreSimulateNum[] = "PreSimulateNum";
inline constexpr char InterpolationNum[] = "InterpolationNum";
inline constexpr char MinSimulateNum[] = "MinSimulateNum";
inline constexpr char PositionAngleThreshold[] = "PositionAngleThreshold";
inline constexpr char PositionLengthThreshold[] = "PositionLengthThreshold";
inline constexpr char VelocityAngleThreshold[] = "VelocityAngleThreshold";
inline constexpr char VelocityLengthThreshold[] = "VelocityLengthThreshold";
}  // namespace BonePrecomputingParamKeys

namespace __attribute__((visibility("hidden"))) BonePrecomputingParamDefaults {
extern const int MaxSimulateNum;
extern const int PreSimulateNum;
extern const int InterpolationNum;
extern const int MinSimulateNum;
extern const float PositionAngleThreshold;
extern const float PositionLengthThreshold;
extern const float VelocityAngleThreshold;
extern const float VelocityLengthThreshold;
}  // namespace BonePrecomputingParamDefaults

pp::VisitResult BonePrecomputingParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = BonePrecomputingParamFields;
    using pp::visitRegisteredField;
    namespace keys = BonePrecomputingParamKeys;
    namespace defaults = BonePrecomputingParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<BonePrecomputingParam, true>(
            visitor, this, keys::MaxSimulateNum, mMaxSimulateNum, &Self::mMaxSimulateNumOverride,
            0, defaults::MaxSimulateNum))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<BonePrecomputingParam>(
            visitor, this, keys::PreSimulateNum, mPreSimulateNum, &Self::mPreSimulateNumOverride,
            1, defaults::PreSimulateNum))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<BonePrecomputingParam>(
            visitor, this, keys::InterpolationNum, mInterpolationNum, &Self::mInterpolationNumOverride,
            2, defaults::InterpolationNum))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<BonePrecomputingParam>(
            visitor, this, keys::MinSimulateNum, mMinSimulateNum, &Self::mMinSimulateNumOverride,
            3, defaults::MinSimulateNum))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<BonePrecomputingParam>(
            visitor, this, keys::PositionAngleThreshold, mPositionAngleThreshold, &Self::mPositionAngleThresholdOverride,
            4, defaults::PositionAngleThreshold))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<BonePrecomputingParam>(
            visitor, this, keys::PositionLengthThreshold, mPositionLengthThreshold, &Self::mPositionLengthThresholdOverride,
            5, defaults::PositionLengthThreshold))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<BonePrecomputingParam>(
            visitor, this, keys::VelocityAngleThreshold, mVelocityAngleThreshold, &Self::mVelocityAngleThresholdOverride,
            6, defaults::VelocityAngleThreshold))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<BonePrecomputingParam>(
            visitor, this, keys::VelocityLengthThreshold, mVelocityLengthThreshold, &Self::mVelocityLengthThresholdOverride,
            7, defaults::VelocityLengthThreshold))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
