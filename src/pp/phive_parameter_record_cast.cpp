#include "pp/phiveParameterRecordCast.h"

namespace pp {

extern template struct LocalParameterDescriptor<phive::BulletBodyEntityUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::BulletBodyEntityUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::LookingControllerNamePathUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::LookingControllerNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::MatterRigidBodyNamePathUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::MatterRigidBodyNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::RagdollAnimationDriveNamePathUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::RagdollAnimationDriveNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::RagdollOperationNamePathUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::RagdollOperationNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::RagdollStructureNamePathUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::RagdollStructureNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::RigidBodyControllerEntityUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::RigidBodyControllerEntityUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::RigidBodyControllerSensorUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::RigidBodyControllerSensorUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::RigidBodySensorNamePathUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::RigidBodySensorNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::RopeOptionParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::RopeOptionParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitBoxParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitBoxParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitCapsuleParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitCapsuleParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitCharacterPrismParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitCharacterPrismParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitCylinderParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitCylinderParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitHeightFieldParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitHeightFieldParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitPhshMeshParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitPhshMeshParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitPolytopeParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitPolytopeParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitSphereParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitSphereParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ShapeUnitTeraMeshParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitTeraMeshParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
