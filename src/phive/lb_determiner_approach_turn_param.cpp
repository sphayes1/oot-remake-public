#include "phive/LBDeterminerApproachTurnParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::LBDeterminerApproachTurnParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBDeterminerApproachTurnParamKeys {
inline constexpr char ForwardApproachRate[] = "ForwardApproachRate";
inline constexpr char MaxForwardRotDegPerSec[] = "MaxForwardRotDegPerSec";
inline constexpr char MinForwardRotSpeedRate[] = "MinForwardRotSpeedRate";
inline constexpr char IsLinVelDirAccordWithForward[] = "IsLinVelDirAccordWithForward";
inline constexpr char LinVelApproachRate[] = "LinVelApproachRate";
inline constexpr char MaxLinVelRotDegPerSec[] = "MaxLinVelRotDegPerSec";
inline constexpr char MinLinVelRotSpeedRate[] = "MinLinVelRotSpeedRate";
}  // namespace LBDeterminerApproachTurnParamKeys

namespace __attribute__((visibility("hidden"))) LBDeterminerApproachTurnParamDefaults {
extern const float ForwardApproachRate;
extern const float MaxForwardRotDegPerSec;
extern const float MinForwardRotSpeedRate;
extern const bool IsLinVelDirAccordWithForward;
extern const float LinVelApproachRate;
extern const float MaxLinVelRotDegPerSec;
extern const float MinLinVelRotSpeedRate;
}  // namespace LBDeterminerApproachTurnParamDefaults

pp::VisitResult LBDeterminerApproachTurnParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = LBDeterminerApproachTurnParamFields;
    using pp::visitRegisteredField;
    namespace keys = LBDeterminerApproachTurnParamKeys;
    namespace defaults = LBDeterminerApproachTurnParamDefaults;

    if (visitRegisteredField<LBDeterminerApproachTurnParam, true>(
            visitor, this, keys::ForwardApproachRate, mForwardApproachRate, &Self::mForwardApproachRateOverride,
            0, defaults::ForwardApproachRate))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBDeterminerApproachTurnParam>(
            visitor, this, keys::MaxForwardRotDegPerSec, mMaxForwardRotDegPerSec, &Self::mMaxForwardRotDegPerSecOverride,
            1, defaults::MaxForwardRotDegPerSec))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBDeterminerApproachTurnParam>(
            visitor, this, keys::MinForwardRotSpeedRate, mMinForwardRotSpeedRate, &Self::mMinForwardRotSpeedRateOverride,
            2, defaults::MinForwardRotSpeedRate))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBDeterminerApproachTurnParam>(
            visitor, this, keys::IsLinVelDirAccordWithForward, mIsLinVelDirAccordWithForward, &Self::mIsLinVelDirAccordWithForwardOverride,
            3, defaults::IsLinVelDirAccordWithForward))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBDeterminerApproachTurnParam>(
            visitor, this, keys::LinVelApproachRate, mLinVelApproachRate, &Self::mLinVelApproachRateOverride,
            4, defaults::LinVelApproachRate))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBDeterminerApproachTurnParam>(
            visitor, this, keys::MaxLinVelRotDegPerSec, mMaxLinVelRotDegPerSec, &Self::mMaxLinVelRotDegPerSecOverride,
            5, defaults::MaxLinVelRotDegPerSec))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBDeterminerApproachTurnParam>(
            visitor, this, keys::MinLinVelRotSpeedRate, mMinLinVelRotSpeedRate, &Self::mMinLinVelRotSpeedRateOverride,
            6, defaults::MinLinVelRotSpeedRate))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
