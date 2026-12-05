#include "phive/LBModifierFarthestLOSParam.h"

namespace phive { class LocomotionBehaviorModifierParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBModifierFarthestLOSParam> { using Type = phive::LocomotionBehaviorModifierParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorModifierParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::LBModifierFarthestLOSParamLOSCenterDirValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBModifierFarthestLOSParamKeys {
inline constexpr char LOSCenterDir[] = "LOSCenterDir";
inline constexpr char LOSDistance[] = "LOSDistance";
inline constexpr char RangeDeg[] = "RangeDeg";
inline constexpr char NumSideLOS[] = "NumSideLOS";
inline constexpr char DirectionApproachRate[] = "DirectionApproachRate";
inline constexpr char NoModifyRangeDeg[] = "NoModifyRangeDeg";
inline constexpr char LinVelResetModifyAngleDeg[] = "LinVelResetModifyAngleDeg";
inline constexpr char IsResetModifyAngleZero[] = "IsResetModifyAngleZero";
inline constexpr char IsModifyForwardDir[] = "IsModifyForwardDir";
inline constexpr char IsModifyLinearVelocity[] = "IsModifyLinearVelocity";
}  // namespace LBModifierFarthestLOSParamKeys

namespace __attribute__((visibility("hidden"))) LBModifierFarthestLOSParamDefaults {
extern const LBModifierFarthestLOSParamLOSCenterDirValue LOSCenterDir;
extern const float LOSDistance;
extern const float RangeDeg;
extern const int NumSideLOS;
extern const float DirectionApproachRate;
extern const float NoModifyRangeDeg;
extern const float LinVelResetModifyAngleDeg;
extern const bool IsResetModifyAngleZero;
extern const bool IsModifyForwardDir;
extern const bool IsModifyLinearVelocity;
}  // namespace LBModifierFarthestLOSParamDefaults

pp::VisitResult LBModifierFarthestLOSParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = LBModifierFarthestLOSParam;
    namespace keys = LBModifierFarthestLOSParamKeys;
    namespace defaults = LBModifierFarthestLOSParamDefaults;

    if (visitor.field<Self>(this, keys::LOSCenterDir, mLOSCenterDir, &Self::mLOSCenterDirOverride,
                            0, defaults::LOSCenterDir))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::LOSDistance, mLOSDistance, &Self::mLOSDistanceOverride,
                            1, defaults::LOSDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::RangeDeg, mRangeDeg, &Self::mRangeDegOverride,
                            2, defaults::RangeDeg))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::NumSideLOS, mNumSideLOS, &Self::mNumSideLOSOverride,
                            3, defaults::NumSideLOS))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DirectionApproachRate, mDirectionApproachRate, &Self::mDirectionApproachRateOverride,
                            4, defaults::DirectionApproachRate))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::NoModifyRangeDeg, mNoModifyRangeDeg, &Self::mNoModifyRangeDegOverride,
                            5, defaults::NoModifyRangeDeg))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::LinVelResetModifyAngleDeg, mLinVelResetModifyAngleDeg, &Self::mLinVelResetModifyAngleDegOverride,
                            6, defaults::LinVelResetModifyAngleDeg))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsResetModifyAngleZero, mIsResetModifyAngleZero, &Self::mIsResetModifyAngleZeroOverride,
                            7, defaults::IsResetModifyAngleZero))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsModifyForwardDir, mIsModifyForwardDir, &Self::mIsModifyForwardDirOverride,
                            8, defaults::IsModifyForwardDir))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsModifyLinearVelocity, mIsModifyLinearVelocity, &Self::mIsModifyLinearVelocityOverride,
                            9, defaults::IsModifyLinearVelocity))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
