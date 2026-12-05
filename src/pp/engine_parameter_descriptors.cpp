#include "pp/ppEngineParameterDescriptors.h"

namespace pp {

extern template struct LocalParameterDescriptor<engine::component::ASInfoAutoPlayCommandConfig, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASInfoAutoPlayCommandConfig, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::ASInfoBoneVisibilityAnimationConfig, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASInfoBoneVisibilityAnimationConfig, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::ASInfoMaterialAnimationConfig, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASInfoMaterialAnimationConfig, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::ASInfoShapeAnimationConfig, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASInfoShapeAnimationConfig, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::ASOptimizeBone, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASOptimizeBone, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::AnimationResource, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::AnimationResource, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamClr4f, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamClr4f, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamF64, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamF64, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamMtx33f, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamMtx33f, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamQuatf, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamQuatf, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamS16, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamS16, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamS64, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamS64, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamS8, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamS8, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamU16, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamU16, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamU8, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamU8, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamVec3i, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamVec3i, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::component::SubModel, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::SubModel, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::effect::EffectLimiterGroup, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::effect::EffectLimiterGroup, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::event::GlobalResidentEvent, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::event::GlobalResidentEvent, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::event::TraverseCutArea, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::event::TraverseCutArea, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::lua::AllowStartScriptListElement, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::lua::AllowStartScriptListElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::reaction::OverwritePropertyParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::reaction::OverwritePropertyParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<engine::reaction::TablePropertyDefinitionParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::reaction::TablePropertyDefinitionParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

extern template struct LocalParameterDescriptor<gsys::EnvObjSetParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<gsys::EnvObjSetParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
