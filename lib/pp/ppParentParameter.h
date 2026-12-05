#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

struct ParentParameterEntry {
    ParamValue* parameter;
    unsigned char reserved[4];
    unsigned generation;
};

struct ParentParameterReference {
    const void* resource;
    const ParentParameterEntry* entry;
    unsigned generation;
};

static_assert(__builtin_offsetof(ParentParameterEntry, generation) == 0xc);
static_assert(__builtin_offsetof(ParentParameterReference, generation) == 0x10);

// Follow the parent chain until a parameter supplies its own value or the reference expires.
template <class Owner, class T>
[[gnu::always_inline]] inline T& resolveInheritedField(
        Owner* owner, ParentParameterReference Owner::*reference, T Owner::*value,
        unsigned char Owner::*overrideFlag) {
    while (((owner->*overrideFlag) & 1) == 0) {
        const auto& ref = owner->*reference;
        if (!__builtin_expect_with_probability(ref.resource && ref.entry &&
                ref.entry->generation == ref.generation, true, 0.1))
            break;
        auto* parent = ref.entry->parameter;
        if (!__builtin_expect_with_probability(parent != nullptr, true, 0.001))
            break;
        auto* next = parent->asType(typeOf<Owner>());
        if (!next)
            break;
        owner = static_cast<Owner*>(static_cast<void*>(next));
    }
    return owner->*value;
}

}  // namespace pp
