#include "engine/physics/EntityInfo.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::physics::EntityInfoBoneTrackingModeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::physics {

namespace __attribute__((visibility("hidden"))) EntityInfoKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Mass[] = "Mass";
inline constexpr char ShapeDimensions[] = "ShapeDimensions";
inline constexpr char LayerName[] = "LayerName";
inline constexpr char SubLayerName[] = "SubLayerName";
inline constexpr char MaterialName[] = "MaterialName";
inline constexpr char ShapeMeshRef[] = "ShapeMeshRef";
inline constexpr char CharacterController[] = "CharacterController";
inline constexpr char CharacterControllerSphere[] = "CharacterControllerSphere";
inline constexpr char ShapeBox[] = "ShapeBox";
inline constexpr char ShapeCapsule[] = "ShapeCapsule";
inline constexpr char GravityEnabled[] = "GravityEnabled";
inline constexpr char StaticObject[] = "StaticObject";
inline constexpr char Offset[] = "Offset";
inline constexpr char InitialRotation[] = "InitialRotation";
inline constexpr char CenterA[] = "CenterA";
inline constexpr char CenterB[] = "CenterB";
inline constexpr char Radius[] = "Radius";
inline constexpr char TrackingBoneName[] = "TrackingBoneName";
inline constexpr char BoneTrackingMode[] = "BoneTrackingMode";
}  // namespace EntityInfoKeys

pp::VisitResult EntityInfo::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = EntityInfoKeys;

    if (visitor.field(keys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Mass, getMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShapeDimensions, getShapeDimensions()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LayerName, getLayerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SubLayerName, getSubLayerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaterialName, getMaterialName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShapeMeshRef, getShapeMeshRef()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CharacterController, getCharacterController()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CharacterControllerSphere, getCharacterControllerSphere()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShapeBox, getShapeBox()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ShapeCapsule, getShapeCapsule()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::GravityEnabled, getGravityEnabled()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::StaticObject, getStaticObject()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::InitialRotation, getInitialRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CenterA, getCenterA()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CenterB, getCenterB()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TrackingBoneName, getTrackingBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneTrackingMode, getBoneTrackingMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::physics
