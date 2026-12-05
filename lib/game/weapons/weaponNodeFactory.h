#pragma once

#include "game/ai/playerScheduler.h"
#include "game/weapons/weaponActionClass.h"

namespace sead {
class Heap;
}

namespace game::ai {

extern "C" void* allocateWeaponNode(sead::size_t size, sead::Heap* heap, int alignment);

template <typename Node>
inline Node* createWeaponNode(sead::Heap* heap, sead::size_t payloadOffset) {
    void* storage = allocateWeaponNode(sizeof(Node), heap, alignof(Node));
    auto* node = new (storage) Node;
    auto* bytes = reinterpret_cast<uint8_t*>(node);
    __builtin_memset(bytes + payloadOffset, 0, sizeof(Node) - payloadOffset);

    constexpr uint16_t initialFlags = 0xff;
    constexpr auto flagsOffset = sizeof(PlayerSchedulerNode) - sizeof(initialFlags);
    __builtin_memset(bytes + sizeof(void*), 0, flagsOffset - sizeof(void*));
    __builtin_memcpy(bytes + flagsOffset, &initialFlags, sizeof(initialFlags));
    return node;
}

inline void setWeaponNodeMethods(void* node, const void* const* methods) {
    __builtin_memcpy(node, &methods, sizeof(methods));
}

template <typename Node, typename Bindings>
inline Node* createWeaponSelector(sead::Heap* heap, Bindings Node::* children,
                                  const void* const* methods) {
    auto* node = createWeaponNode<Node>(heap, sizeof(PlayerSchedulerNode));
    setWeaponNodeMethods(node, methods);
    // The selector initializes its bound child indices after the shared node header.
    __builtin_memset(&(node->*children), 0, sizeof(Bindings));
    return node;
}

}  // namespace game::ai
