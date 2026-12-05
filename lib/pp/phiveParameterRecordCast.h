#pragma once

#include "pp/ppLocalParameterCast.h"

namespace phive {
class BulletBodyEntityUnitParam;
class LookingControllerNamePathUnitParam;
class MatterRigidBodyNamePathUnitParam;
class RagdollAnimationDriveNamePathUnitParam;
class RagdollOperationNamePathUnitParam;
class RagdollStructureNamePathUnitParam;
class RigidBodyControllerEntityUnitParam;
class RigidBodyControllerSensorUnitParam;
class RigidBodySensorNamePathUnitParam;
class RopeOptionParam;
class ShapeUnitBoxParam;
class ShapeUnitCapsuleParam;
class ShapeUnitCharacterPrismParam;
class ShapeUnitCylinderParam;
class ShapeUnitHeightFieldParam;
class ShapeUnitPhshMeshParam;
class ShapeUnitPolytopeParam;
class ShapeUnitSphereParam;
class ShapeUnitTeraMeshParam;
}  // namespace phive

namespace pp {

extern template TypedParamBase* castParameterWithLocalDescriptor<phive::BulletBodyEntityUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::LookingControllerNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::MatterRigidBodyNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::RagdollAnimationDriveNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::RagdollOperationNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::RagdollStructureNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::RigidBodyControllerEntityUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::RigidBodyControllerSensorUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::RigidBodySensorNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::RopeOptionParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitBoxParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitCapsuleParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitCharacterPrismParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitCylinderParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitHeightFieldParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitPhshMeshParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitPolytopeParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitSphereParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitTeraMeshParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
