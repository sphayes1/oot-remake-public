#include "pp/ppLocalParameterCast.h"

namespace engine::actor {
class HostIONodeCategory;
}  // namespace engine::actor

namespace engine::component {
class BlackboardParamBool;
}  // namespace engine::component

namespace pp {

extern template struct LocalParameterDescriptor<engine::actor::HostIONodeCategory, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::actor::HostIONodeCategory, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<engine::component::BlackboardParamBool, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<engine::component::BlackboardParamBool, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
