#pragma once

#include "game/ai/gameAiNode.h"

namespace sead {
class Heap;
}

namespace game::ai {

struct VolvagiaBlackboardClass;

class OneShotVolvagiaSetCustomTypeToBlackboard {
public:
    static OneShotVolvagiaSetCustomTypeToBlackboard* create(sead::Heap* heap);
    const VolvagiaBlackboardClass* getClassDescriptor() const;
    void destroy();

private:
    struct NodeState {
        NodeContext08* context;
        uint8_t reserved08[8];
        uint32_t flags;
        uint16_t reserved14;
        uint16_t status;
    };

    static_assert(sizeof(NodeState) == 0x18);

    void* mVtable;
    NodeState mNode;
};

static_assert(sizeof(OneShotVolvagiaSetCustomTypeToBlackboard) == 0x20);

}  // namespace game::ai
