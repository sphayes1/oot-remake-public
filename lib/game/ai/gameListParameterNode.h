#pragma once

#include "game/ai/gameObjectParameterNode.h"

namespace game::ai {

// List inputs occupy three machine words. Their element representation is unresolved.
struct alignas(void*) ParameterList {
    unsigned char storage[0x18];
};

class ListParameterNode : public ObjectParameterNode {
protected:
    void bindInputList(const sead::SafeString& name, ParameterList& destination,
                       bool required = true, bool optional = false);
};

static_assert(sizeof(ListParameterNode) == 0x20);

}  // namespace game::ai
