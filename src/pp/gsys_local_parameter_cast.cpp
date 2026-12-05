#include "pp/ppLocalParameterCast.h"

namespace gsys {
class ProjectionShadowParam;
}  // namespace gsys

namespace pp {

extern template struct LocalParameterDescriptor<gsys::ProjectionShadowParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<gsys::ProjectionShadowParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
