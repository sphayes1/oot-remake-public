#pragma once

#include "pp/ppLocalParameterCast.h"

namespace phive {
class AggregationModeSettingUnitEntityParam;
class AggregationModeSettingUnitSensorParam;
class BreakableGraphEdge;
class CollectionModeSettingUnitEntityParam;
class CollectionModeSettingUnitSensorParam;
class ConstraintBoneJointBallAndSocketParam;
class ConstraintBoneJointFixedParam;
class ConstraintBoneJointGeneralFixedParam;
class ConstraintBoneJointHingeParam;
class ConstraintBoneJointSliderParam;
class ConstraintBoneJointSpringDamperParam;
class ConstraintManualJointBallAndSocketParam;
class ConstraintManualJointFixedParam;
class ConstraintManualJointFreeSliderParam;
class ConstraintManualJointHingeParam;
class ConstraintManualJointRangeParam;
class ConstraintManualJointSliderParam;
class ConstraintManualJointSpringDamperParam;
class FootMultiBoneIKSolverParam;
class HandMultiBoneIKSolverParam;
class InstancingPrimitivesPlacementParam;
class RopeExtensionSensorUnitParam;
class ShapeUnitConeParam;
class ShapeUnitSDFSurfaceOfRevolutionParam;
class ShapeUnitTmbMeshParam;
class TailBoneControllerNamePathUnitParam;
}  // namespace phive

namespace pp {

extern template TypedParamBase* castParameterWithLocalDescriptor<phive::AggregationModeSettingUnitEntityParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::AggregationModeSettingUnitSensorParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::BreakableGraphEdge, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::CollectionModeSettingUnitEntityParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::CollectionModeSettingUnitSensorParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintBoneJointBallAndSocketParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintBoneJointFixedParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintBoneJointGeneralFixedParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintBoneJointHingeParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintBoneJointSliderParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintBoneJointSpringDamperParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintManualJointBallAndSocketParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintManualJointFixedParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintManualJointFreeSliderParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintManualJointHingeParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintManualJointRangeParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintManualJointSliderParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ConstraintManualJointSpringDamperParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::FootMultiBoneIKSolverParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::HandMultiBoneIKSolverParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::InstancingPrimitivesPlacementParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::RopeExtensionSensorUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitConeParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitSDFSurfaceOfRevolutionParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::ShapeUnitTmbMeshParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<phive::TailBoneControllerNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
}  // namespace pp
