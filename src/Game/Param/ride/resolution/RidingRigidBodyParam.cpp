#include "game/param/ride/RidingRigidBodyParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::ride::RidingRigidBodyParamRigidBodyReplaceModeValue>;
extern template class TypedParam<game::ride::RidingRigidBodyParamSGISettingTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ride {

namespace __attribute__((visibility("hidden"))) RidingRigidBodyParamKeys {
inline constexpr char RigidBodyReplaceMode[] = "RigidBodyReplaceMode";
inline constexpr char RigidBodyAlias[] = "RigidBodyAlias";
inline constexpr char SGISettingType[] = "SGISettingType";
inline constexpr char IsNoWarpOnRideAndGetoff[] = "IsNoWarpOnRideAndGetoff";
inline constexpr char DefaultOffsetPosition[] = "DefaultOffsetPosition";
inline constexpr char DefaultOffsetRotation[] = "DefaultOffsetRotation";
inline constexpr char IsConstraintsBreakable[] = "IsConstraintsBreakable";
inline constexpr char ConstraintsBreakThreshold[] = "ConstraintsBreakThreshold";
inline constexpr char NoConsiderRidableRotate[] = "NoConsiderRidableRotate";
}  // namespace RidingRigidBodyParamKeys

pp::VisitResult RidingRigidBodyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RidingRigidBodyParamKeys::RigidBodyReplaceMode, getRigidBodyReplaceMode())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidingRigidBodyParamKeys::RigidBodyAlias, getRigidBodyAlias())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidingRigidBodyParamKeys::SGISettingType, getSGISettingType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidingRigidBodyParamKeys::IsNoWarpOnRideAndGetoff, getIsNoWarpOnRideAndGetoff())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidingRigidBodyParamKeys::DefaultOffsetPosition, getDefaultOffsetPosition())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidingRigidBodyParamKeys::DefaultOffsetRotation, getDefaultOffsetRotation())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidingRigidBodyParamKeys::IsConstraintsBreakable, getIsConstraintsBreakable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidingRigidBodyParamKeys::ConstraintsBreakThreshold, getConstraintsBreakThreshold())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RidingRigidBodyParamKeys::NoConsiderRidableRotate, getNoConsiderRidableRotate())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ride
