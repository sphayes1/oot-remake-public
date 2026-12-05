#include "phive/LBPlannerParabolicJumpParam.h"

namespace phive { class LocomotionBehaviorPlannerParamBase; }

namespace pp {
template <> struct ParamParent<phive::LBPlannerParabolicJumpParam> { using Type = phive::LocomotionBehaviorPlannerParamBase; };
extern template class ParamClassInfo<phive::LocomotionBehaviorPlannerParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBPlannerParabolicJumpParamKeys {
inline constexpr char MinJumpHeight[] = "MinJumpHeight";
inline constexpr char MaxJumpHeight[] = "MaxJumpHeight";
inline constexpr char IsUseUserEdgeJumpHeight[] = "IsUseUserEdgeJumpHeight";
inline constexpr char IsUseCharacterGravity[] = "IsUseCharacterGravity";
inline constexpr char Gravity[] = "Gravity";
inline constexpr char IsSetHorizontalSpeed[] = "IsSetHorizontalSpeed";
inline constexpr char HorizontalSpeed[] = "HorizontalSpeed";
}  // namespace LBPlannerParabolicJumpParamKeys

namespace __attribute__((visibility("hidden"))) LBPlannerParabolicJumpParamDefaults {
extern const float MinJumpHeight;
extern const float MaxJumpHeight;
extern const bool IsUseUserEdgeJumpHeight;
extern const bool IsUseCharacterGravity;
extern const float Gravity;
extern const bool IsSetHorizontalSpeed;
extern const float HorizontalSpeed;
}  // namespace LBPlannerParabolicJumpParamDefaults

pp::VisitResult LBPlannerParabolicJumpParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = LBPlannerParabolicJumpParam;
    namespace keys = LBPlannerParabolicJumpParamKeys;
    namespace defaults = LBPlannerParabolicJumpParamDefaults;

    if (visitor.field<Self>(this, keys::MinJumpHeight, mMinJumpHeight, &Self::mMinJumpHeightOverride,
                            0, defaults::MinJumpHeight))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::MaxJumpHeight, mMaxJumpHeight, &Self::mMaxJumpHeightOverride,
                            1, defaults::MaxJumpHeight))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsUseUserEdgeJumpHeight, mIsUseUserEdgeJumpHeight, &Self::mIsUseUserEdgeJumpHeightOverride,
                            2, defaults::IsUseUserEdgeJumpHeight))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsUseCharacterGravity, mIsUseCharacterGravity, &Self::mIsUseCharacterGravityOverride,
                            3, defaults::IsUseCharacterGravity))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Gravity, mGravity, &Self::mGravityOverride,
                            4, defaults::Gravity))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsSetHorizontalSpeed, mIsSetHorizontalSpeed, &Self::mIsSetHorizontalSpeedOverride,
                            5, defaults::IsSetHorizontalSpeed))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::HorizontalSpeed, mHorizontalSpeed, &Self::mHorizontalSpeedOverride,
                            6, defaults::HorizontalSpeed))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
