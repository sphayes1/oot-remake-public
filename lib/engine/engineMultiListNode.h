#pragma once

#include <stdint.h>

namespace engine {

struct ListNode {
    ListNode* prev;
    ListNode* next;
};

struct OffsetList {
    ListNode start_end;
    int32_t count;
    int32_t offset;

    void eraseUnchecked(void* item) {
        auto* node = reinterpret_cast<ListNode*>(static_cast<intptr_t>(offset) + reinterpret_cast<uintptr_t>(item));
        if (node->prev) {
            node->prev->next = node->next;
        }
        if (node->next) {
            node->next->prev = node->prev;
        }
        node->prev = nullptr;
        node->next = nullptr;
        --count;
    }
};

struct MultiListItem {
    uint8_t pad00[0x88];
    uint32_t active_flags;
};

struct MultiListManager {
    uint8_t pad00[0x10];
    OffsetList list0;
    uint8_t pad28[0x80];
    OffsetList list1;
    OffsetList list2;
    OffsetList list3;
    OffsetList list4;
    OffsetList list5;
    OffsetList list6;

    void unlinkAll(MultiListItem* item);
};

}  // namespace engine
