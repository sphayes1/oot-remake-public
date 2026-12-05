#pragma once

#include <stddef.h>
#include <stdint.h>

namespace sead { class Heap; }

namespace agl {
namespace shape {

struct BufferPool {
    unsigned char state[0x100];
    unsigned char* mappedAddress;
};

struct BufferInit {
    uint64_t count;
    sead::Heap* heap;
    uint32_t alignment;
    uint32_t flags;
    BufferPool* pool;
    const char* name;
    uint32_t mode;
};

class BufferMemory;

struct BufferSlice {
    BufferSlice() = default;
    BufferSlice(BufferMemory& memory, uint64_t offset) { set(memory, offset); }
    void set(BufferMemory& memory, uint64_t offset);

    uint64_t offset;
    uint32_t poolIndex;
    BufferPool* pool;
    BufferMemory* memory;
};

struct BufferMethods {
    void (*destroy)(void*);
    void (*destroyAndDelete)(void*);
};

struct BufferMethodTable {
    ptrdiff_t offsetToTop;
    const void* typeInfo;
    BufferMethods methods;
};

// The allocation and teardown paths install different buffer method tables.
extern const BufferMethods vertexMethods;
extern const BufferMethods vertexBaseMethods;
extern const BufferMethodTable* const index8Table;
extern const BufferMethodTable* const index8BaseTable;
extern const BufferMethodTable* const index16Table;
extern const BufferMethodTable* const index16BaseTable;

class BufferMemory {
public:
    void allocate(const BufferInit& info, uint32_t stride);
    uint64_t offsetInPool() const;
    uintptr_t mappedBase() const { return reinterpret_cast<uintptr_t>(mMemoryPool->mappedAddress); }
    uint64_t size() const { return mSize; }

protected:
    BufferMemory();
    ~BufferMemory();
    const BufferMethods* mMethods;

private:
    uint64_t mOffset;
    BufferPool* mMemoryPool;
    unsigned char mAllocation[0x18];
    uint64_t mSize;
    unsigned char mFlags[8];
};

class VertexMemory : public BufferMemory {
public:
    VertexMemory() { mMethods = &vertexMethods; }
    ~VertexMemory() { mMethods = &vertexBaseMethods; }
};

template <const BufferMethodTable* const& Table, const BufferMethodTable* const& BaseTable>
class IndexMemory : public BufferMemory {
public:
    IndexMemory() { mMethods = &Table->methods; }
    ~IndexMemory() { mMethods = &BaseTable->methods; }
};

using Index8Memory = IndexMemory<index8Table, index8BaseTable>;
using Index16Memory = IndexMemory<index16Table, index16BaseTable>;

class VertexBuffer {
public:
    VertexBuffer();
    ~VertexBuffer();
    void setBuffer(const BufferSlice& slice, uint32_t stride, uint64_t size);
    void setName(const char* name);
    void setFormat(uint32_t stream, uint32_t format, uintptr_t offset, uint32_t flags);

private:
    alignas(8) unsigned char mState[0x128];
};

class IndexBuffer {
public:
    IndexBuffer();
    ~IndexBuffer();

private:
    alignas(8) unsigned char mState[0x68];
};

struct TriangleFace {
    float points[3][3];
};

static_assert(sizeof(BufferMemory) == 0x40);
static_assert(sizeof(BufferInit) == 0x30);
static_assert(sizeof(BufferSlice) == 0x20);
static_assert(sizeof(VertexBuffer) == 0x128);
static_assert(sizeof(IndexBuffer) == 0x68);
static_assert(sizeof(TriangleFace) == 0x24);

}  // namespace shape

class PrimitiveShape {
public:
    PrimitiveShape();
    virtual ~PrimitiveShape();

private:
    friend class VertexAttributeHolder;

    using VertexMemory = shape::VertexMemory;
    using Index8Memory = shape::Index8Memory;
    using Index16Memory = shape::Index16Memory;
    using VertexBuffer = shape::VertexBuffer;
    using IndexBuffer = shape::IndexBuffer;

    VertexMemory mQuadMemory;
    Index8Memory mQuadFaceMemory, mQuadEdgeMemory;
    VertexBuffer mQuadVertices;
    IndexBuffer mQuadIndices[2];

    VertexMemory mTriangleMemory;
    Index8Memory mTriangleIndexMemory[2];
    VertexBuffer mTriangleVertices;
    IndexBuffer mTriangleIndices[2];

    VertexMemory mBoxMemory;
    Index8Memory mBoxIndexMemory[2];
    VertexBuffer mBoxVertices;
    IndexBuffer mBoxIndices[2];

    VertexMemory mMesh16Memory;
    Index8Memory mMesh16IndexMemory[2];
    VertexBuffer mMesh16Vertices;
    IndexBuffer mMesh16Indices[2];

    VertexMemory mDiskMemory;
    Index16Memory mDiskHighFaces, mDiskHighSpokes, mDiskHighRim;
    Index16Memory mDiskMediumFaces, mDiskMediumSpokes, mDiskMediumRim;
    Index16Memory mDiskLowFaces, mDiskLowSpokes, mDiskLowRim;
    VertexBuffer mDiskVertices;
    IndexBuffer mDiskIndices[9];

    VertexMemory mMesh514Memory;
    Index16Memory mMesh514IndexMemory[9];
    VertexBuffer mMesh514Vertices;
    IndexBuffer mMesh514Indices[9];

    VertexMemory mMesh289Memory;
    Index16Memory mMesh289IndexMemory[9];
    VertexBuffer mMesh289Vertices;
    IndexBuffer mMesh289Indices[9];

    VertexMemory mMesh610Memory;
    Index16Memory mMesh610IndexMemory[6];
    VertexBuffer mMesh610Vertices;
    IndexBuffer mMesh610Indices[6];

    VertexMemory mMesh738Memory;
    Index16Memory mMesh738IndexMemory[6];
    VertexBuffer mMesh738Vertices;
    IndexBuffer mMesh738Indices[6];

    VertexMemory mMesh577Memory;
    Index16Memory mMesh577IndexMemory[6];
    VertexBuffer mMesh577Vertices;
    IndexBuffer mMesh577Indices[6];

    VertexMemory mMesh1056Memory;
    Index16Memory mMesh1056IndexMemory[6];
    VertexBuffer mMesh1056Vertices;
    IndexBuffer mMesh1056Indices[6];

    shape::TriangleFace mSphereFaces[20];
    VertexMemory mGeodesicMemory;
    Index16Memory mGeodesicHighFaces, mGeodesicHighLines, mGeodesicHighEdges;
    Index16Memory mGeodesicMediumFaces, mGeodesicMediumLines, mGeodesicMediumEdges;
    Index16Memory mGeodesicLowFaces, mGeodesicLowLines, mGeodesicLowEdges;
    VertexBuffer mGeodesicVertices;
    IndexBuffer mGeodesicIndices[9];
};

static_assert(sizeof(PrimitiveShape) == 0x4058);

}  // namespace agl
