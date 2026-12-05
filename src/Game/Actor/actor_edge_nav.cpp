#include "game/gameHalfEdgeMesh.h"

namespace game {

HalfEdge* HalfEdgeMesh::getNextA(const HalfEdge* e) {
    int32_t idx = static_cast<int32_t>(e - mEdges);
    if (idx == static_cast<int32_t>(mCount) - 1) {
        return nullptr;
    }
    HalfEdge* next = mEdges + (idx + 1);
    return (func_80229690(next) == e) ? next : nullptr;
}

HalfEdge* HalfEdgeMesh::getNextB(const HalfEdge* e) {
    int32_t idx = static_cast<int32_t>(e - mEdges);
    if (idx == static_cast<int32_t>(mCount) - 1) {
        return nullptr;
    }
    HalfEdge* next = mEdges + (idx + 1);
    return (func_80789ec0(next) == e) ? next : nullptr;
}

HalfEdge* HalfEdgeMesh::getTwinAB(const HalfEdge* e) {
    int32_t edgeIdx = edgeIndex(e);
    uint16_t raw = mTwinTable[edgeIdx].mTwinIdx;
    int32_t idx = (raw == 0xffff) ? -1 : raw;
    if (idx >= static_cast<int32_t>(mCount)) {
        return nullptr;
    }
    HalfEdge* twin = &mEdges[idx];
    return (func_80229690(twin) == func_80789ec0(e)) ? twin : nullptr;
}

HalfEdge* HalfEdgeMesh::getTwinBB(const HalfEdge* e) {
    int32_t edgeIdx = edgeIndex(e);
    uint16_t raw = mTwinTable[edgeIdx].mTwinIdx;
    int32_t idx = (raw == 0xffff) ? -1 : raw;
    if (idx >= static_cast<int32_t>(mCount)) {
        return nullptr;
    }
    HalfEdge* twin = &mEdges[idx];
    return (func_80789ec0(twin) == func_80789ec0(e)) ? twin : nullptr;
}

}  // namespace game
