#include "phive/LookIKResourceBoneUnitParamValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceBoneUnitParamKeys {
inline constexpr char MoveWeightBase[] = "MoveWeightBase";
inline constexpr char MoveWeightVertical[] = "MoveWeightVertical";
inline constexpr char EnableInertialMotion[] = "EnableInertialMotion";
inline constexpr char TargetFollowRate[] = "TargetFollowRate";
inline constexpr char RollAdjustFollowRate[] = "RollAdjustFollowRate";
inline constexpr char TargetFollowSpeedMax[] = "TargetFollowSpeedMax";
inline constexpr char TargetFollowSpeedMin[] = "TargetFollowSpeedMin";
inline constexpr char InertialMotionStiffness[] = "InertialMotionStiffness";
inline constexpr char RollAdjustStiffness[] = "RollAdjustStiffness";
inline constexpr char InertialMotionDampingCoeff[] = "InertialMotionDampingCoeff";
inline constexpr char InertialMotionStiffnessDiffMax[] = "InertialMotionStiffnessDiffMax";
inline constexpr char InertialMotionSpeedMax[] = "InertialMotionSpeedMax";
}  // namespace LookIKResourceBoneUnitParamKeys

pp::VisitResult LookIKResourceBoneUnitParamValues::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = LookIKResourceBoneUnitParamKeys;

    if (visitor.field(keys::MoveWeightBase, getMoveWeightBase())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MoveWeightVertical, getMoveWeightVertical()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableInertialMotion, getEnableInertialMotion()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetFollowRate, getTargetFollowRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RollAdjustFollowRate, getRollAdjustFollowRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetFollowSpeedMax, getTargetFollowSpeedMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TargetFollowSpeedMin, getTargetFollowSpeedMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InertialMotionStiffness, getInertialMotionStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RollAdjustStiffness, getRollAdjustStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InertialMotionDampingCoeff, getInertialMotionDampingCoeff()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InertialMotionStiffnessDiffMax, getInertialMotionStiffnessDiffMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InertialMotionSpeedMax, getInertialMotionSpeedMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
