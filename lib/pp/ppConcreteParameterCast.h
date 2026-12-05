#pragma once

#include "pp/ppParameterCastChain.h"

namespace pp {

template <class Owner>
TypedParamBase* castConcreteParameter(TypedParamBase* value, const TypeInfo* requested) {
    if (requested == typeOf<Owner>()) [[likely]]
        return value;
    if (requested == typeOf<TypedParamBase>())
        return value;
    return requested == typeOf<ParameterBase>() ? value : nullptr;
}

}  // namespace pp
