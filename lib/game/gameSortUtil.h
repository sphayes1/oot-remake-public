#pragma once

#include <stdint.h>

namespace game {

struct SortKeyValue {
    int32_t mKey;
    uint32_t mValue;
};

static_assert(sizeof(SortKeyValue) == 8, "SortKeyValue size");

struct LessKey {
    bool operator()(const SortKeyValue& a, const SortKeyValue& b) const {
        return a.mKey < b.mKey;
    }
};

struct GreaterKey {
    bool operator()(const SortKeyValue& a, const SortKeyValue& b) const {
        return a.mKey > b.mKey;
    }
};

template <typename Compare>
void sort3(SortKeyValue* x, SortKeyValue* y, SortKeyValue* z, Compare comp);

template <typename Compare>
void sort4(SortKeyValue* x1, SortKeyValue* x2, SortKeyValue* x3, SortKeyValue* x4, Compare comp);

template <typename Compare>
void sort5(SortKeyValue* x1, SortKeyValue* x2, SortKeyValue* x3, SortKeyValue* x4, SortKeyValue* x5,
           Compare comp);

}  // namespace game
