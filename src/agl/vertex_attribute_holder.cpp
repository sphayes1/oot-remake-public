#include "agl/aglVertexAttributeHolder.h"

namespace agl {

void VertexAttributeHolder::initialize(sead::Heap* heap) {
    auto& primitives = **shape::primitiveShapeInstance;
    using VertexMember = shape::VertexBuffer PrimitiveShape::*;
    auto configure = [&](unsigned index, VertexMember vertices, int secondStream = -1) {
        auto& attribute = mAttributes[index];
        attribute.initialize(1, heap);
        attribute.bind(0, primitives.*vertices, 0);
        if (secondStream >= 0)
            attribute.bind(1, primitives.*vertices, secondStream);
        attribute.build();
    };

    configure(0, &PrimitiveShape::mBoxVertices);
    configure(1, &PrimitiveShape::mBoxVertices, 1);
    configure(2, &PrimitiveShape::mMesh577Vertices, 1);
    configure(3, &PrimitiveShape::mMesh610Vertices, 1);
    configure(4, &PrimitiveShape::mMesh738Vertices, 1);
    configure(5, &PrimitiveShape::mMesh514Vertices);
    configure(6, &PrimitiveShape::mMesh514Vertices, 1);
    configure(7, &PrimitiveShape::mQuadVertices);
    configure(8, &PrimitiveShape::mQuadVertices, 1);
    configure(9, &PrimitiveShape::mTriangleVertices);
    configure(10, &PrimitiveShape::mTriangleVertices, 2);
    configure(11, &PrimitiveShape::mDiskVertices, 2);
    configure(12, &PrimitiveShape::mMesh16Vertices);
    configure(13, &PrimitiveShape::mMesh16Vertices, 1);
    configure(14, &PrimitiveShape::mMesh289Vertices, 1);
    configure(15, &PrimitiveShape::mGeodesicVertices, 1);

    struct NullVertex { float components[4]; };
    auto& memory = mNullMemory;
    shape::BufferSlice writable;
    const shape::BufferInit info{4, heap, 4, 0, nullptr, shape::vertexAttributeHolderName, 0};
    memory.allocate(info, sizeof(NullVertex));
    writable.set(memory, 0);
    for (uint64_t i = 0; i < memory.size() / sizeof(NullVertex); ++i) {
        const auto mapped = memory.mappedBase();
        const auto offset = memory.offsetInPool();
        reinterpret_cast<NullVertex*>(mapped + offset)[i] = {};
    }

    mNullVertices.setBuffer(shape::BufferSlice(memory, 0), sizeof(NullVertex), memory.size());
    mNullVertices.setName(shape::vertexAttributeHolderName);
    mNullVertices.setFormat(0, 0x2e, 0, 0);

    auto& nullAttribute = mAttributes[16];
    nullAttribute.initialize(1, heap);
    for (unsigned slot = 0; slot < 16; ++slot)
        nullAttribute.bind(slot, mNullVertices, 0);
    nullAttribute.build();
}

}  // namespace agl
