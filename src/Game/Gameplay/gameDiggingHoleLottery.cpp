#include "game/gameDiggingHoleLottery.h"

#include "sead/prim/seadSafeString.h"
#include <stddef.h>

void operator delete(void* address, size_t size) noexcept;

namespace game::ai {

struct DiggingSoilLink {
    DiggingSoilLink* left;
    DiggingSoilLink* right;
    uint8_t reserved10[8];
    uint32_t id;
};

struct DiggingSoilTree {
    DiggingSoilLink* root;
};

struct DiggingSoilSlot {
    DiggingSoilTree* tree;
};

struct DiggingComponentMap;
struct DiggingActor;
extern "C" DiggingActor* getDiggingActor(SelectorMiniGameDiggingHoleLotteryResult* node);
extern "C" DiggingComponentMap* getDiggingComponents(DiggingActor* actor);
extern "C" DiggingSoilSlot* findDugSoils(DiggingComponentMap* components, const sead::SafeString& key, int index);
extern "C" const char dugSoilsKey[];

bool SelectorMiniGameDiggingHoleLotteryResult::hasDugSoil() {
    auto* components = getDiggingComponents(getDiggingActor(this));
    if (!components) [[likely]]
        return false;
    auto* slot = findDugSoils(components, dugSoilsKey, 0);
    if (!slot)
        return false;

    if (slot->tree) {
        const auto* id = *mBaseProcId;
        if (id) {
            for (auto* node = slot->tree->root; node;) {
                if (*id < node->id)
                    node = node->left;
                else if (*id == node->id)
                    return true;
                else
                    node = node->right;
            }
        }
    }
    return false;
}

struct DiggingLotteryClass {
    const void* const* methods;
};

extern "C" {
extern DiggingLotteryClass diggingLotteryClass;
extern long long diggingLotteryGuard;
extern const void* const* const diggingLotteryClassVtable;
int __cxa_guard_acquire(long long*);
void __cxa_guard_release(long long*);
void destroyDiggingLotteryBase(SelectorMiniGameDiggingHoleLotteryResult* node);
}

const DiggingLotteryClass* SelectorMiniGameDiggingHoleLotteryResult::getClassDescriptor() const {
    auto* guard = reinterpret_cast<const unsigned char*>(&diggingLotteryGuard);
    if ((__atomic_load_n(guard, __ATOMIC_ACQUIRE) & 1) == 0) [[unlikely]] {
        if (__cxa_guard_acquire(&diggingLotteryGuard)) {
            diggingLotteryClass.methods = diggingLotteryClassVtable + 2;
            __cxa_guard_release(&diggingLotteryGuard);
        }
    }
    return &diggingLotteryClass;
}

void SelectorMiniGameDiggingHoleLotteryResult::destroy() {
    destroyDiggingLotteryBase(this);
    ::operator delete(this, sizeof(*this));
}

}  // namespace game::ai
