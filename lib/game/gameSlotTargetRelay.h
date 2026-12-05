#pragma once

#include <stdint.h>

extern "C" {
void func_837d5e70(void* target, uint32_t slotVal) noexcept;
void func_837d57c0(void* target, uint32_t slotVal) noexcept;
}

namespace game {

struct RelayLeaf {
    uint8_t mPad00[0x18];
    void* mTarget;
};

struct RelayNodeC {
    uint8_t mPad00[0x18];
    RelayLeaf* mLeaf;
};

struct RelayNodeB {
    uint8_t mPad00[0x40];
    RelayNodeC* mNodeC;
};

struct RelayNodeA {
    uint8_t mPad00[0x270];
    RelayNodeB* mNodeB;
};

struct RelayHost {
    uint8_t mPad00[0x18];
    RelayNodeA* mNodeA;
};

template <void (*Fn)(void*, uint32_t)>
class SlotTargetRelay {
public:
    void dispatch(uint32_t index);

private:
    uint8_t mPad00[0x18];
    RelayNodeA* mNodeA;
    uint8_t mPad20[0xFDC - 0x20];
    uint32_t mSlots[7];
};

}  // namespace game
