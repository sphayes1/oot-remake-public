#pragma once

#include "pp/ppLocalParameterCast.h"

namespace engine::component {
class BlackboardParamCustomType;
class BlackboardParamF32;
class BlackboardParamMtx34f;
class BlackboardParamPtr;
class BlackboardParamS32;
class BlackboardParamString;
class BlackboardParamU32;
class BlackboardParamU64;
class BlackboardParamVec3f;
}  // namespace engine::component

namespace engine::reaction {
class PropertyParam;
}  // namespace engine::reaction

namespace pp {

extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamCustomType, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamF32, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamMtx34f, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamPtr, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamS32, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamString, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamU32, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamU64, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamVec3f, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template TypedParamBase* castParameterWithLocalDescriptor<engine::reaction::PropertyParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
