#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

class TypedParamBase {
public:
    virtual TypedParamBase* asType(const TypeInfo* requested);
};

template <typename Owner>
TypedParamBase* castParameter(TypedParamBase* param, const TypeInfo* requested);

}  // namespace pp
