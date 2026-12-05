#include "game/gameVolvagiaBlackboard.h"

#include <stddef.h>

inline void* operator new(size_t, void* address) noexcept { return address; }
void operator delete(void* address, size_t size) noexcept;

namespace game::ai {

extern "C" void* allocateVolvagiaNode(size_t size, sead::Heap* heap, int alignment);
extern "C" void* volvagiaAnchorVtable[];
extern "C" void destroyVolvagiaNodeBase(OneShotVolvagiaSetCustomTypeToBlackboard* node);

OneShotVolvagiaSetCustomTypeToBlackboard* OneShotVolvagiaSetCustomTypeToBlackboard::create(sead::Heap* heap) {
    void* storage = allocateVolvagiaNode(sizeof(OneShotVolvagiaSetCustomTypeToBlackboard), heap,
                                        alignof(OneShotVolvagiaSetCustomTypeToBlackboard));
    auto* node = new (storage) OneShotVolvagiaSetCustomTypeToBlackboard;
    node->mNode = {nullptr, {}, 0, 0, 0xff};
    node->mVtable = volvagiaAnchorVtable;
    return node;
}

struct VolvagiaBlackboardClass {
    const void* const* methods;
};

extern "C" {
extern VolvagiaBlackboardClass volvagiaBlackboardClass;
extern long long volvagiaBlackboardClassGuard;
extern const void* const* const volvagiaBlackboardClassVtable;
int __cxa_guard_acquire(long long*);
void __cxa_guard_release(long long*);
}

const VolvagiaBlackboardClass* OneShotVolvagiaSetCustomTypeToBlackboard::getClassDescriptor() const {
    auto* guard = reinterpret_cast<const unsigned char*>(&volvagiaBlackboardClassGuard);
    if ((__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0) [[unlikely]] {
        if (__cxa_guard_acquire(&volvagiaBlackboardClassGuard)) {
            volvagiaBlackboardClass.methods = volvagiaBlackboardClassVtable + 2;
            __cxa_guard_release(&volvagiaBlackboardClassGuard);
        }
    }
    return &volvagiaBlackboardClass;
}

void OneShotVolvagiaSetCustomTypeToBlackboard::destroy() {
    destroyVolvagiaNodeBase(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::ai
