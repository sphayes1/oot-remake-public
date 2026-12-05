#include "phive/LookingControllerParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookingControllerParamKeys {
inline constexpr char EnableControllerArbiter[] = "EnableControllerArbiter";
inline constexpr char LookDirVerticalOffset[] = "LookDirVerticalOffset";
inline constexpr char LookDirHorizontalOffset[] = "LookDirHorizontalOffset";
inline constexpr char LookIKTargetPotureBasedEye[] = "LookIKTargetPotureBasedEye";
inline constexpr char LookIKTargetPotureBaseRate[] = "LookIKTargetPotureBaseRate";
inline constexpr char DisableLookingLimitMask[] = "DisableLookingLimitMask";
inline constexpr char EnableMovementStabilizer[] = "EnableMovementStabilizer";
inline constexpr char MovementStabilizerRatio[] = "MovementStabilizerRatio";
inline constexpr char AreaExpansionDefaultOn[] = "AreaExpansionDefaultOn";
inline constexpr char AreaExpansionDefaultParamName[] = "AreaExpansionDefaultParamName";
}  // namespace LookingControllerParamKeys

pp::VisitResult LookingControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = LookingControllerParamKeys;

    if (visitor.field(keys::EnableControllerArbiter, getEnableControllerArbiter())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookDirVerticalOffset, getLookDirVerticalOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookDirHorizontalOffset, getLookDirHorizontalOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookIKTargetPotureBasedEye, getLookIKTargetPotureBasedEye()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LookIKTargetPotureBaseRate, getLookIKTargetPotureBaseRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableLookingLimitMask, getDisableLookingLimitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableMovementStabilizer, getEnableMovementStabilizer()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MovementStabilizerRatio, getMovementStabilizerRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AreaExpansionDefaultOn, getAreaExpansionDefaultOn()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AreaExpansionDefaultParamName, getAreaExpansionDefaultParamName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
