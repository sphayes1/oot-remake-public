#pragma once

#include "pp/ppLocalParameterCast.h"

namespace engine::component {
class ASInfoAutoPlayCommandConfig;
class ASInfoBoneVisibilityAnimationConfig;
class ASInfoMaterialAnimationConfig;
class ASInfoShapeAnimationConfig;
class ASOptimizeBone;
class AnimationResource;
class BlackboardParamClr4f;
class BlackboardParamF64;
class BlackboardParamMtx33f;
class BlackboardParamQuatf;
class BlackboardParamS16;
class BlackboardParamS64;
class BlackboardParamS8;
class BlackboardParamU16;
class BlackboardParamU8;
class BlackboardParamVec3i;
class SubModel;
}  // namespace engine::component

namespace engine::effect {
class EffectLimiterGroup;
}  // namespace engine::effect

namespace engine::event {
class GlobalResidentEvent;
class TraverseCutArea;
}  // namespace engine::event

namespace engine::lua {
class AllowStartScriptListElement;
}  // namespace engine::lua

namespace engine::reaction {
class OverwritePropertyParam;
class TablePropertyDefinitionParam;
}  // namespace engine::reaction

namespace gsys {
class EnvObjSetParam;
}  // namespace gsys

namespace pp {

extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASInfoAutoPlayCommandConfig, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASInfoBoneVisibilityAnimationConfig, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASInfoMaterialAnimationConfig, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASInfoShapeAnimationConfig, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::ASOptimizeBone, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::AnimationResource, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamClr4f, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamF64, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamMtx33f, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamQuatf, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamS16, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamS64, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamS8, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamU16, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamU8, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamVec3i, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::SubModel, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::effect::EffectLimiterGroup, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::event::GlobalResidentEvent, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::event::TraverseCutArea, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::lua::AllowStartScriptListElement, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::reaction::OverwritePropertyParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::reaction::TablePropertyDefinitionParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<gsys::EnvObjSetParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
}  // namespace pp
