#pragma once

#include "pp/ppParamTypeCast.h"

namespace pp {

class ParameterBase;
class ParameterRoot;

template <> struct ParamParent<TypedParamBase> { using Type = ParameterBase; };
template <> struct ParamParent<ParameterBase> { using Type = ParameterRoot; };

extern template class ParamClassInfo<TypedParamBase>;
extern template class ParamClassInfo<ParameterBase>;
extern template class ParamClassInfo<ParameterRoot>;

template <class Owner>
TypedParamBase* castTypedParameter(TypedParamBase* value, const TypeInfo* requested) {
    if (requested == typeOf<Owner>())
        return value;
    if (requested == typeOf<TypedParamBase>())
        return value;
    return requested == typeOf<ParameterBase>() ? value : nullptr;
}

}  // namespace pp

