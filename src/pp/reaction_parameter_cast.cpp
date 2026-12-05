#include "pp/ppEngineParameterCast.h"

namespace pp {

template TypedParamBase* castConcreteParameter<engine::component::ReactionParam>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
