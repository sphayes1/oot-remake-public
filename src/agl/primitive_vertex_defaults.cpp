#include "agl/PrimitiveVertexDefaults.h"

namespace agl {

namespace shape {
extern const char primitiveVertexName[];
}  // namespace shape

void PrimitiveVertexDefaults::initialize(sead::Heap* heap) {
    struct Vertex {
        float components[4];
    };

    auto initializeBuffer = [this, heap](unsigned index, const Vertex& value) {
        auto& memory = mMemory[index];
        auto& buffer = mVertices[index];
        shape::BufferSlice writable;
        const shape::BufferInit info{1, heap, 4, 0, nullptr, shape::primitiveVertexName, 0};
        memory.allocate(info, sizeof(Vertex));
        writable.set(memory, 0);
        const auto base = memory.mappedBase();
        const auto offset = memory.offsetInPool();
        *reinterpret_cast<Vertex*>(base + offset) = value;
        buffer.setBuffer(shape::BufferSlice(memory, 0), sizeof(Vertex), sizeof(Vertex));
        buffer.setName(shape::primitiveVertexName);
        buffer.setFormat(0, 0x2e, 0, 0);
    };

    initializeBuffer(0, {{1, 1, 1, 1}});
    initializeBuffer(1, {{0, 0, 0, 1}});
    initializeBuffer(2, {{0, 0, 0, 0}});
}

}  // namespace agl
