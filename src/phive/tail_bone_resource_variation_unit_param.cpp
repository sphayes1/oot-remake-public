#include "pp/ppParamVisitProfile.h"
#include "phive/TailBoneResourceVariationUnitParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::TailBoneResourceVariationUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceVariationUnitParamKeys {
inline constexpr char SimulationBaseStiffness[] = "SimulationBaseStiffness";
inline constexpr char SimulationBaseDamping[] = "SimulationBaseDamping";
inline constexpr char VerticalStiffnessRate[] = "VerticalStiffnessRate";
inline constexpr char VerticalDampingRate[] = "VerticalDampingRate";
inline constexpr char HorizontalStiffnessRate[] = "HorizontalStiffnessRate";
inline constexpr char HorizontalDampingRate[] = "HorizontalDampingRate";
inline constexpr char EnableTwistSimulation[] = "EnableTwistSimulation";
inline constexpr char TwistBaseApproachRate[] = "TwistBaseApproachRate";
inline constexpr char TwistLimitAngle[] = "TwistLimitAngle";
inline constexpr char SimulationBasePosDiffAddRate[] = "SimulationBasePosDiffAddRate";
inline constexpr char EnableKeepBoneRelativePosition[] = "EnableKeepBoneRelativePosition";
inline constexpr char EnableBendAngleLimit[] = "EnableBendAngleLimit";
inline constexpr char BendVerticalAngleLimit[] = "BendVerticalAngleLimit";
inline constexpr char BendHorizontalAngleLimit[] = "BendHorizontalAngleLimit";
inline constexpr char EnableTracingMode[] = "EnableTracingMode";
inline constexpr char TracingModeTransitionTime[] = "TracingModeTransitionTime";
inline constexpr char EnableMovingAverageBasePosture[] = "EnableMovingAverageBasePosture";
inline constexpr char MovingAverageWindowNum[] = "MovingAverageWindowNum";
}  // namespace TailBoneResourceVariationUnitParamKeys

namespace __attribute__((visibility("hidden"))) TailBoneResourceVariationUnitParamDefaults {
extern const float SimulationBaseStiffness;
extern const float SimulationBaseDamping;
extern const float VerticalStiffnessRate;
extern const float VerticalDampingRate;
extern const float HorizontalStiffnessRate;
extern const float HorizontalDampingRate;
extern const bool EnableTwistSimulation;
extern const float TwistBaseApproachRate;
extern const float TwistLimitAngle;
extern const float SimulationBasePosDiffAddRate;
extern const bool EnableKeepBoneRelativePosition;
extern const bool EnableBendAngleLimit;
extern const float BendVerticalAngleLimit;
extern const float BendHorizontalAngleLimit;
extern const bool EnableTracingMode;
extern const float TracingModeTransitionTime;
extern const bool EnableMovingAverageBasePosture;
extern const int MovingAverageWindowNum;
}  // namespace TailBoneResourceVariationUnitParamDefaults

pp::VisitResult TailBoneResourceVariationUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = TailBoneResourceVariationUnitParam;
    using pp::visitRegisteredField;
    namespace keys = TailBoneResourceVariationUnitParamKeys;
    namespace defaults = TailBoneResourceVariationUnitParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::SimulationBaseStiffness, mSimulationBaseStiffness, &Self::mSimulationBaseStiffnessOverride,
            0, defaults::SimulationBaseStiffness))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::SimulationBaseDamping, mSimulationBaseDamping, &Self::mSimulationBaseDampingOverride,
            1, defaults::SimulationBaseDamping))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::VerticalStiffnessRate, mVerticalStiffnessRate, &Self::mVerticalStiffnessRateOverride,
            2, defaults::VerticalStiffnessRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::VerticalDampingRate, mVerticalDampingRate, &Self::mVerticalDampingRateOverride,
            3, defaults::VerticalDampingRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::HorizontalStiffnessRate, mHorizontalStiffnessRate, &Self::mHorizontalStiffnessRateOverride,
            4, defaults::HorizontalStiffnessRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::HorizontalDampingRate, mHorizontalDampingRate, &Self::mHorizontalDampingRateOverride,
            5, defaults::HorizontalDampingRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::EnableTwistSimulation, mEnableTwistSimulation, &Self::mEnableTwistSimulationOverride,
            6, defaults::EnableTwistSimulation))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::TwistBaseApproachRate, mTwistBaseApproachRate, &Self::mTwistBaseApproachRateOverride,
            7, defaults::TwistBaseApproachRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::TwistLimitAngle, mTwistLimitAngle, &Self::mTwistLimitAngleOverride,
            8, defaults::TwistLimitAngle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(9, (visitRegisteredField<Self>(
            visitor, this, keys::SimulationBasePosDiffAddRate, mSimulationBasePosDiffAddRate, &Self::mSimulationBasePosDiffAddRateOverride,
            9, defaults::SimulationBasePosDiffAddRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(10, (visitRegisteredField<Self>(
            visitor, this, keys::EnableKeepBoneRelativePosition, mEnableKeepBoneRelativePosition, &Self::mEnableKeepBoneRelativePositionOverride,
            10, defaults::EnableKeepBoneRelativePosition))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(11, (visitRegisteredField<Self>(
            visitor, this, keys::EnableBendAngleLimit, mEnableBendAngleLimit, &Self::mEnableBendAngleLimitOverride,
            11, defaults::EnableBendAngleLimit))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(12, (visitRegisteredField<Self>(
            visitor, this, keys::BendVerticalAngleLimit, mBendVerticalAngleLimit, &Self::mBendVerticalAngleLimitOverride,
            12, defaults::BendVerticalAngleLimit))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(13, (visitRegisteredField<Self>(
            visitor, this, keys::BendHorizontalAngleLimit, mBendHorizontalAngleLimit, &Self::mBendHorizontalAngleLimitOverride,
            13, defaults::BendHorizontalAngleLimit))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(15, (visitRegisteredField<Self>(
            visitor, this, keys::EnableTracingMode, mEnableTracingMode, &Self::mEnableTracingModeOverride,
            15, defaults::EnableTracingMode))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(16, (visitRegisteredField<Self>(
            visitor, this, keys::TracingModeTransitionTime, mTracingModeTransitionTime, &Self::mTracingModeTransitionTimeOverride,
            16, defaults::TracingModeTransitionTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(17, (visitRegisteredField<Self>(
            visitor, this, keys::EnableMovingAverageBasePosture, mEnableMovingAverageBasePosture, &Self::mEnableMovingAverageBasePostureOverride,
            17, defaults::EnableMovingAverageBasePosture))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(18, (visitRegisteredField<Self>(
            visitor, this, keys::MovingAverageWindowNum, mMovingAverageWindowNum, &Self::mMovingAverageWindowNumOverride,
            18, defaults::MovingAverageWindowNum))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
