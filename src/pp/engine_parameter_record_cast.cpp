#include "pp/engineParameterRecordCast.h"

namespace pp {

extern template struct LocalParameterDescriptor<engine::component::BlackboardParamCustomType, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamCustomType, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamF32, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamF32, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamMtx34f, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamMtx34f, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamPtr, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamPtr, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamS32, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamS32, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamString, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamString, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamU32, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamU32, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamU64, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamU64, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamVec3f, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamVec3f, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::reaction::PropertyParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::reaction::PropertyParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
