#include "game/param/phive/RigidBodyEntitySelectParam.h"

namespace pp {
extern template class TypedParam<phive::RigidBodyEntitySelectParamRigidBodyEntitySelectTargetTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RigidBodyEntitySelectParamKeys {
inline constexpr char RigidBodyEntitySelectTargetType[] = "RigidBodyEntitySelectTargetType";
inline constexpr char RigidBodyControllerName[] = "RigidBodyControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char CharacterMatterRigidBodyName[] = "CharacterMatterRigidBodyName";
}  // namespace RigidBodyEntitySelectParamKeys

pp::VisitResult RigidBodyEntitySelectParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RigidBodyEntitySelectParamKeys::RigidBodyEntitySelectTargetType, getRigidBodyEntitySelectTargetType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntitySelectParamKeys::RigidBodyControllerName, getRigidBodyControllerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntitySelectParamKeys::RigidBodyName, getRigidBodyName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RigidBodyEntitySelectParamKeys::CharacterMatterRigidBodyName, getCharacterMatterRigidBodyName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
