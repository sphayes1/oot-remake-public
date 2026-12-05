#pragma once

#include <stdint.h>

namespace game {

struct PtrSlotTable {
    void* base;
    void* slot08;
    void* slot10;
    void* slot18;
    void* slot20;
    void* slot28;
    void* slot30;
    void* slot38;
    void* slot40;
    void* slot48;
    void* slot50;
    void* slot58;
    void* slot60;
    void* slot68;
};

int32_t lookupPtrSlotIndex(const PtrSlotTable* table, const void* ptr);

}  // namespace game
