#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

struct HalfEdge {
    uint8_t data[0xb0];
};

static_assert(sizeof(HalfEdge) == 0xb0);

extern "C" const HalfEdge* func_80229690(const HalfEdge* edge);
extern "C" const HalfEdge* func_80789ec0(const HalfEdge* edge);

struct TwinEntry {
    uint16_t mTwinIdx;
    uint16_t mPad[3];
};

static_assert(sizeof(TwinEntry) == 8);

struct HalfEdgeMesh {
    uint8_t pad000[0x100];
    HalfEdge* mEdges;
    uint8_t pad108[0x08];
    TwinEntry* mTwinTable;
    uint8_t pad118[0x24];
    uint16_t mCount;

    int32_t edgeIndex(const HalfEdge* e) const { return static_cast<int32_t>(e - mEdges); }

    HalfEdge* getNextA(const HalfEdge* e);
    HalfEdge* getNextB(const HalfEdge* e);
    HalfEdge* getTwinAB(const HalfEdge* e);
    HalfEdge* getTwinBB(const HalfEdge* e);
};

}  // namespace game
