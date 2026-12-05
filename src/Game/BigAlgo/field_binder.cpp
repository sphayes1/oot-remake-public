#include "game/gameFieldBinder.h"

namespace game {
namespace {

constexpr uint32_t RequiredFlags = 0x81000000u;

// The probabilities reproduce the observed ordering of the cold binding paths.
template <bool FinalField = false, size_t Words>
[[gnu::always_inline]] inline void attachField(BindingField<Words>& field, FieldBindingList& list,
                                                const FieldBindingContext& context) {
    const auto* value = field.value;
    const auto flags = field.flags;
    if (__builtin_expect_with_probability((flags & RequiredFlags) != RequiredFlags, true,
                                          FinalField ? 0.99 : 0.98))
        return;

    const FieldBindingPool& pool = *context.pool;
    if (pool.count < 1)
        return;

    FieldBinding* selected = nullptr;
    FieldBinding* entry = pool.entries;
    for (size_t remaining = static_cast<unsigned>(pool.count); remaining; --remaining, ++entry) {
        if (__builtin_expect(entry->value == value, true)) {
            selected = entry;
            break;
        }
        if (!entry->isLinked() && !selected)
            selected = entry;
    }
    if (!selected || selected->isLinked())
        return;

    selected->value = value;
    selected->flags = flags;
    selected->index = -1;
    selected->state[0] = selected->state[1] = 0;

    FieldBindingList* previous = selected->owner;
    if (__builtin_expect_with_probability(previous != nullptr, false, 0.9999)) {
        selected->owner = nullptr;
        selected->next = selected->prev = nullptr;
        --previous->count;
    }

    selected->owner = &list;
    FieldLink* first = list.next;
    list.next = selected;
    selected->next = first;
    selected->prev = &list;
    if (first)
        first->prev = selected;
    ++list.count;
}

}  // namespace

void FieldBinder::attach(FieldBindingList& list, const FieldBindingContext& context) {
    attachField(fields->fourWord.scalar[0], list, context);
    attachField(fields->fourWord.scalar[1], list, context);
    attachField(fields->fourWord.payload, list, context);
    attachField(fields->threeWord.scalar[0], list, context);
    attachField(fields->threeWord.scalar[1], list, context);
    attachField(fields->threeWord.payload, list, context);
    attachField(fields->twoWord.scalar[0], list, context);
    attachField(fields->twoWord.scalar[1], list, context);
    attachField(fields->twoWord.payload, list, context);
    attachField(fields->trailing[0], list, context);
    attachField<true>(fields->trailing[1], list, context);
}

}  // namespace game
