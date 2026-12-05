#pragma once

#include <stddef.h>
#include <stdint.h>

namespace game {

struct FieldLink {
    FieldLink* next;
    FieldLink* prev;

    bool isLinked() const { return prev || next; }
};

struct FieldBindingList : FieldLink {
    int count;
};

struct FieldBinding : FieldLink {
    uint32_t flags;
    int index;
    const void* value;
    uintptr_t storage20[2];
    uintptr_t state[2];
    FieldBindingList* owner;
};

struct FieldBindingPool {
    int count;
    FieldBinding* entries;
};

struct FieldBindingContext {
    uint8_t storage00[0x98];
    FieldBindingPool* pool;
};

template <size_t Words>
struct BindingField {
    uint32_t flags;
    uint32_t value[Words];
};

template <size_t Words>
struct BindingFieldGroup {
    BindingField<1> scalar[2];
    BindingField<Words> payload;
};

struct BindingFieldSet {
    BindingFieldGroup<4> fourWord;
    BindingFieldGroup<3> threeWord;
    BindingFieldGroup<2> twoWord;
    BindingField<1> trailing[2];
};

struct FieldBinder {
    uint8_t storage00[0x18];
    BindingFieldSet* fields;

    void attach(FieldBindingList& list, const FieldBindingContext& context);
};

static_assert(sizeof(FieldBinding) == 0x48);
static_assert(offsetof(FieldBindingContext, pool) == 0x98);
static_assert(offsetof(BindingFieldSet, threeWord) == 0x24);
static_assert(offsetof(BindingFieldSet, twoWord) == 0x44);
static_assert(offsetof(BindingFieldSet, trailing) == 0x60);
static_assert(offsetof(FieldBinder, fields) == 0x18);

}  // namespace game
