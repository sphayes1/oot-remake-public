#include "phive/FishBoneControllerParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::FishBoneControllerParamChildBoneDirAxisValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FishBoneControllerParamKeys {
inline constexpr char ModelOffsetRootBoneName[] = "ModelOffsetRootBoneName";
inline constexpr char ChildBoneDirAxis[] = "ChildBoneDirAxis";
inline constexpr char SimToAnimTransFrame[] = "SimToAnimTransFrame";
inline constexpr char FullAnimAngle[] = "FullAnimAngle";
inline constexpr char FullSimAngle[] = "FullSimAngle";
inline constexpr char BaseSimPointHardness[] = "BaseSimPointHardness";
inline constexpr char BaseSimPointFriction[] = "BaseSimPointFriction";
inline constexpr char PositionBasedPointHardness[] = "PositionBasedPointHardness";
inline constexpr char PositionBasedPointFriction[] = "PositionBasedPointFriction";
}  // namespace FishBoneControllerParamKeys

pp::VisitResult FishBoneControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = FishBoneControllerParamKeys;

    if (visitor.field(keys::ModelOffsetRootBoneName, getModelOffsetRootBoneName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ChildBoneDirAxis, getChildBoneDirAxis())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SimToAnimTransFrame, getSimToAnimTransFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FullAnimAngle, getFullAnimAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FullSimAngle, getFullSimAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BaseSimPointHardness, getBaseSimPointHardness())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BaseSimPointFriction, getBaseSimPointFriction())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PositionBasedPointHardness, getPositionBasedPointHardness())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PositionBasedPointFriction, getPositionBasedPointFriction())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
