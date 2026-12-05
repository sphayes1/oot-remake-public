#include "game/param/engine/physics/EntityInfo.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::physics::EntityInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::physics::EntityInfoBoneTrackingModeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<engine::physics::EntityInfo>();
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

namespace __attribute__((visibility("hidden"))) EntityInfoDefaults {
extern const sead::SafeString Name;
extern const float Mass;  // retail default: 10.0f (@ 0x83f91470)
extern const sead::Vector3f ShapeDimensions;
extern const sead::SafeString LayerName;
extern const sead::SafeString SubLayerName;
extern const sead::SafeString MaterialName;
extern const sead::SafeString ShapeMeshRef;
extern const bool CharacterController;  // retail default: false (@ 0x83f91480)
extern const bool CharacterControllerSphere;  // retail default: false (@ 0x83f91481)
extern const bool ShapeBox;  // retail default: false (@ 0x83f91482)
extern const bool ShapeCapsule;  // retail default: false (@ 0x83f91483)
extern const bool GravityEnabled;  // retail default: true (@ 0x83f91484)
extern const bool StaticObject;  // retail default: false (@ 0x83f91485)
extern const sead::Vector3f Offset;
extern const sead::Vector3f InitialRotation;
extern const sead::Vector3f CenterA;
extern const sead::Vector3f CenterB;
extern const float Radius;  // retail default: 1.0f (@ 0x83f914b8)
extern const sead::SafeString TrackingBoneName;
extern const EntityInfoBoneTrackingModeValue BoneTrackingMode;
}  // namespace EntityInfoDefaults

pp::VisitResult EntityInfo::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EntityInfoKeys::Key, m##Key, &EntityInfo::m##Key##Override, \
                             Index, EntityInfoDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EntityInfo, Name, 0);
    VISIT_FIELD(EntityInfo, Mass, 1);
    VISIT_FIELD(EntityInfo, ShapeDimensions, 2);
    VISIT_FIELD(EntityInfo, LayerName, 3);
    VISIT_FIELD(EntityInfo, SubLayerName, 4);
    VISIT_FIELD(EntityInfo, MaterialName, 5);
    VISIT_FIELD(EntityInfo, ShapeMeshRef, 6);
    VISIT_FIELD(EntityInfo, CharacterController, 7);
    VISIT_FIELD(EntityInfo, CharacterControllerSphere, 8);
    VISIT_FIELD(EntityInfo, ShapeBox, 9);
    VISIT_FIELD(EntityInfo, ShapeCapsule, 10);
    VISIT_FIELD(EntityInfo, GravityEnabled, 11);
    VISIT_FIELD(EntityInfo, StaticObject, 12);
    VISIT_FIELD(EntityInfo, Offset, 13);
    VISIT_FIELD(EntityInfo, InitialRotation, 14);
    VISIT_FIELD(EntityInfo, CenterA, 15);
    VISIT_FIELD(EntityInfo, CenterB, 16);
    VISIT_FIELD(EntityInfo, Radius, 17);
    VISIT_FIELD(EntityInfo, TrackingBoneName, 18);
    VISIT_FIELD(EntityInfo, BoneTrackingMode, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::physics
