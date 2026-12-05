#pragma once

#include "agl/aglPrimitiveShape.h"

namespace agl {

class PrimitiveVertexDefaults {
public:
    void initialize(sead::Heap* heap);

private:
    void* mDispatch;
    shape::VertexBuffer mVertices[3];
    shape::VertexMemory mMemory[3];
};

}  // namespace agl
