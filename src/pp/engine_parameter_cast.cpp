#include "pp/ppEngineParameterCast.h"

namespace pp {

template TypedParamBase* castTypedParameter<alto::AalConfig>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<alto::SLinkConfig>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<game::life::HammerShockwaveDamageParameters>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<gsys::DepthShadowParam>(
    TypedParamBase*, const TypeInfo*);
template TypedParamBase* castTypedParameter<gsys::StaticDepthShadowParam>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
