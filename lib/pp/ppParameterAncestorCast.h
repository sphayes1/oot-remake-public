#pragma once

#include "pp/ppParamTypeCast.h"

namespace pp {

// Dispatch past the two descriptors already checked by the concrete type.
template <class Ancestor>
TypedParamBase* castFromAncestor(TypedParamBase* parameter, const TypeInfo* requested);

template <class Owner>
TypedParamBase* castParameterAncestors(TypedParamBase* parameter, const TypeInfo* requested) {
    using Parent = typename ParamParent<Owner>::Type;
    using Ancestor = typename ParamParent<Parent>::Type;
    if (requested == typeOf<Owner>()) [[likely]]
        return parameter;
    if (requested == typeOf<Parent>()) [[likely]]
        return parameter;
    return castFromAncestor<Ancestor>(parameter, requested);
}

}  // namespace pp
