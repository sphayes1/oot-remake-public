#pragma once

namespace game::reg {

// Intrusive doubly linked node embedded in each registered entry.
struct Link {
    Link* next;
    Link* prev;
};

// Process-wide registry list head; `offset` is the byte offset of the Link inside an entry.
struct Registry {
    Link* head;
    Link* tail;
    int count;
    int offset;
};

// Statically allocated registration record (hash key + callback) linked into a registry at startup.
struct Entry {
    unsigned int hash;
    unsigned int reserved04;
    void* callback;
    Link link;
};

static_assert(sizeof(Entry) == 0x20);

inline void insertFront(Registry* registry, Link* link) {
    Link* head = registry->head;
    registry->head = link;
    link->next = head;
    link->prev = reinterpret_cast<Link*>(registry);
    if (head)
        head->prev = link;
}

}  // namespace game::reg
