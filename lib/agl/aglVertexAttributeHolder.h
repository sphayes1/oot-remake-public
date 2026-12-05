#pragma once

#include "agl/aglPrimitiveShape.h"

namespace agl {

class VertexAttribute {
public:
    void initialize(uint32_t bufferCount, sead::Heap* heap);
    void bind(uint32_t attribute, shape::VertexBuffer& buffer, uint32_t stream);
    void build();

private:
    alignas(8) unsigned char mState[0x1e0];
};

class VertexAttributeHolder {
public:
    void initialize(sead::Heap* heap);

private:
    void* mDispatch;
    VertexAttribute mAttributes[17];
    shape::VertexBuffer mNullVertices;
    shape::VertexMemory mNullMemory;
};

static_assert(sizeof(VertexAttribute) == 0x1e0);

namespace shape {
extern PrimitiveShape* const* const primitiveShapeInstance;
extern const char vertexAttributeHolderName[];
}  // namespace shape
}  // namespace agl
